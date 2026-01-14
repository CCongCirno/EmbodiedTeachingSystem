#include "teaching_interface.hpp"

TeachingInterfaceNode::TeachingInterfaceNode() : Node("teaching_interface_node") {
    auto sub = this->create_subscription<std_msgs::msg::String>(
        "human_instruction", 10,
        std::bind(&TeachingInterfaceNode::receive_instruction, this, std::placeholders::_1)
    );
}

void TeachingInterfaceNode::receive_instruction(const std_msgs::msg::String::SharedPtr msg) {
    RCLCPP_INFO(this->get_logger(), "Received instruction: %s", msg->data.c_str());
}

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);

    auto node = std::make_shared<TeachingInterfaceNode>();
    rclcpp::spin(node);

    rclcpp::shutdown();
    return 0;
}