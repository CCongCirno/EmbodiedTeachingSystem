#pragma once
#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/pose.hpp"

class ControllerNode : public rclcpp::Node {
public:
    ControllerNode();
private:
    void execute_skill(const geometry_msgs::msg::Pose::SharedPtr msg);
};
