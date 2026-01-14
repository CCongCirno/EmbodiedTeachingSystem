#include "perception.hpp"
#include <chrono>
using namespace std::chrono_literals;

TactileNode::TactileNode() : Node("tactile_node") {
    contact_pub_ = this->create_publisher<std_msgs::msg::Bool>("tactile/contact", 10);

    // 每100ms发布一次触觉数据
    this->create_wall_timer(
        100ms,
        std::bind(&TactileNode::publish_contact, this)
    );
}

void TactileNode::publish_contact() {
    std_msgs::msg::Bool msg;
    msg.data = false; // 模拟触觉
    contact_pub_->publish(msg);
}

// main.cpp 可以保留
int main(int argc, char** argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<TactileNode>());
    rclcpp::shutdown();
    return 0;
}
