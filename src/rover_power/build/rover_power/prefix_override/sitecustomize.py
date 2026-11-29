import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/arghyasinha/rover_ws/src/rover_power/install/rover_power'
