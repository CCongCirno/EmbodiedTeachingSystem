#pragma once
#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"

class TeachingInterfaceNode : public rclcpp::Node {
public:
    TeachingInterfaceNode();
private:
    void receive_instruction(const std_msgs::msg::String::SharedPtr msg);
};
