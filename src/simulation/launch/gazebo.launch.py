from launch import LaunchDescription
from launch.actions import ExecuteProcess
from launch_ros.actions import Node
from ament_index_python.packages import get_package_share_directory
import os


def generate_launch_description():

    # simulation 包路径
    sim_pkg_path = get_package_share_directory('simulation')

    # world 文件
    world_file = os.path.join(
        sim_pkg_path,
        'worlds',
        'empty_with_camera.world'
    )

    return LaunchDescription([

        # 1️⃣ 启动 Gazebo（server + client）
        ExecuteProcess(
            cmd=[
                'gazebo',
                '--verbose',
                world_file,
                '-s', 'libgazebo_ros_factory.so'
            ],
            output='screen'
        ),

        # 2️⃣ 启动 ROS2 clock（仿真时间）
        Node(
            package='gazebo_ros',
            executable='spawn_entity.py',
            arguments=[
                '-entity', 'dummy',
                '-topic', '/robot_description'
            ],
            output='screen'
        )
    ])
