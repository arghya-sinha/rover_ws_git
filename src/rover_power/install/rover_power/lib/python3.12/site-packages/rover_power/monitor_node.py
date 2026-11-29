import rclpy
from rclpy.node import Node

from std_msgs.msg import Float32MultiArray, String

class MonitorSubscriber(Node):

    def __init__(self):
        super().__init__('monitor_node')
        self.health_sub_ = self.create_subscription(
            String,
            '/rover/health',
            self.listener_callback,
            10
        )
        #self.power_sub_ = self.create_subscription(
        #    Float32MultiArray,
        #    '/rover/power',
        #    self.listener_callback,
        #    10
        #)
        self.monitor_publisher = self.create_publisher(String, '/rover/monitor', 10)

    def listener_callback(self, health_msg):
        #self.get_logger().info('callback fired')
        health = health_msg
        #battery, temperature = power_msg.data[0], power_msg.data[1]
        self.monitor_publisher.publish(health)
        self.get_logger().info(health.data)
        #self.get_logger().info(f"[ROVER] battery {battery} | temperature {temperature} | health {health}")

def main(args=None):
    rclpy.init(args=args)
    monitor_node = MonitorSubscriber()
    try:
        rclpy.spin(monitor_node)
    except KeyboardInterrupt:
        pass
    finally:
        monitor_node.destroy_node()
        rclpy.try_shutdown()