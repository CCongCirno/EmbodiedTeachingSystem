from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch_ros.actions import Node
from ament_index_python.packages import get_package_share_directory
import os

def generate_launch_description():

    sim_pkg = get_package_share_directory('simulation')
    sim_launch = os.path.join(sim_pkg, 'launch', 'gazebo.launch.py')

    return LaunchDescription([

        # 1. 启动仿真
        IncludeLaunchDescription(
            PythonLaunchDescriptionSource(sim_launch)
        ),

        # 2. 启动系统模块
        Node(package='perception', executable='camera_node'),
        Node(package='perception', executable='tactile_node'),
        Node(package='world_model', executable='belief_node'),
        Node(package='skill_layer', executable='skill_planner_node'),
        Node(package='controller', executable='controller_node'),
        Node(package='teaching_interface', executable='teaching_interface_node'),
    ])
