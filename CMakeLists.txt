cmake_minimum_required(VERSION 3.8)
project(embodied_teaching_system)

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)

add_subdirectory(src/perception)
add_subdirectory(src/world_model)
add_subdirectory(src/skill_layer)
add_subdirectory(src/controller)
add_subdirectory(src/teaching_interface)
add_subdirectory(src/simulation)

# 安装 launch 文件
install(DIRECTORY launch/
  DESTINATION share/${PROJECT_NAME}/launch
)

ament_package()
