from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    return LaunchDescription([
        Node(
            package='renwu1',#功能包的名字
            executable='publisher',#可执行文件的名字
        ),
        Node(
            package='renwu1',
            executable='subscriber',
        ),
    ])