import rclpy
from rclpy.node import Node
import random
import time

from std_msgs.msg import Float32MultiArray, String
from mars_msgs.msg import RoverOdometry

class Driver(Node):

    def __init__(self):
        super().__init__('drive_node')
        self.pub = self.create_publisher(RoverOdometry, '/cmd_vel', 10)
        self.health_sub = self.create_subscription(
            String, 
            '/rover/health', 
            self.decide_speed,
            10
        )

        self.timer = self.create_timer(0.1, self.tick) #10 Hz

        #self.update_timer = self.create_timer(3, self.update) #update values of linear.x and angular.z every 3 sec

        self.declare_parameter('max_speed', 3.0)

        self.linear_x = 0.0
        self.angular_z = 0.0




    #def linear_x(self):
    #    return random.uniform(0.0, 3.0)
    
    #def angular_z(self):
    #    return random.uniform(-0.5, 0.5)

    def publish(self, data):
        
        self.pub.publish(data)
        self.get_logger().info(f'Publishing: "{data.velocity.linear}" and {data.velocity.angular}')

    #def update(self):
    #    #maxSpeed = self.get_parameter('max_speed').get_parameter_value()
    #    self.linear_x = random.uniform(0.0, 3.0)
    #    self.angular_z = random.uniform(-0.5, 0.5)

    def tick(self):
        #time.sleep(3)
        #maxSpeed = self.get_parameter('max_speed').get_parameter_value()
        #self.linear_x = random.uniform(0.0, maxSpeed)
        #self.angular_z = random.uniform(-0.5, 0.5)

        data = RoverOdometry()
        data.velocity.linear.x = round(self.linear_x, 2)
        data.velocity.angular.z = round(self.angular_z, 2)
        print(data.velocity.linear.x, data.velocity.angular.z)
        self.publish(data)
        #self.pub.publish(data)
        #self.get_logger().info(f'Publishing: "{data.velocity.linear}" and {data.velocity.angular}')

    def decide_speed(self, health_msg):
        if ((health_msg.data == 'OVERHEAT') or (health_msg.data == 'CRITICAL')):
            self.linear_x = 0.0
            #return 
        elif (health_msg.data == 'HEALTHY'):
            self.linear_x = 3.0
            #return 
        elif (health_msg.data == 'WARNING'):
            self.linear_x = 1.5
            #return 
        #elif (health_msg.data == 'CRITCAL'):
        #    self.linear_x = 0.0
            #return



    

    


def main(args=None):
    rclpy.init(args=args)

    publisher_drive = Driver()

    rclpy.spin(publisher_drive)

    # Destroy the node explicitly
    # (optional - otherwise it will be done automatically
    # when the garbage collector destroys the node object)
    publisher_drive.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
