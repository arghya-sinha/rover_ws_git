import rclpy
from rclpy.node import Node

from std_msgs.msg import Float32MultiArray, String

class HealthSubscriber(Node):

    def __init__(self):
        super().__init__('Health_Subscriber')
        self.sub = self.create_subscription(
            Float32MultiArray,
            '/rover/power',
            self.on_power,
            10
        )
        self.pub = self.create_publisher(String, '/rover/health', 10)
        self.health = 'HEALTHY'

    def on_power(self, msg):
        battery, temperature = msg.data[0], msg.data[1]
        health_msg = String()
        if (temperature > 70.0):
            health_msg.data = "OVERHEAT"
        elif (battery > 40.0):
            health_msg.data = "HEALTHY"
        elif (battery > 15.0):
            health_msg.data = "WARNING"
        else: health_msg.data = "CRITICAL"
        
        self.pub.publish(health_msg)

        if (health_msg.data != self.health):
            self.get_logger().info('Health has changed to: "%s"' % health_msg.data)

        self.health = health_msg.data

def main():
    rclpy.init()
    health_node = HealthSubscriber()
    try:
        rclpy.spin(health_node)
    except KeyboardInterrupt:
        pass
    finally:
        health_node.destroy_node()
        rclpy.try_shutdown()