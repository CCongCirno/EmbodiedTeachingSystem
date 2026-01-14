#include "perception.hpp"
#include <chrono>
using namespace std::chrono_literals;

CameraNode::CameraNode() : Node("camera_node") {
    rgb_pub_ = this->create_publisher<sensor_msgs::msg::Image>("camera/rgb", 10);

    // 创建定时器，每100ms调用 publish_rgb
    this->create_wall_timer(
        100ms, 
        std::bind(&CameraNode::publish_rgb, this)
    );
}

void CameraNode::publish_rgb() {
    sensor_msgs::msg::Image msg;
    // 填充模拟图像
    rgb_pub_->publish(msg);
}

// main.cpp 可以保留
int main(int argc, char** argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<CameraNode>());
    rclcpp::shutdown();
    return 0;
}
