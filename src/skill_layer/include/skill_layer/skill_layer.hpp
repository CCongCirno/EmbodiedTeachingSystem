#pragma once
#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/pose.hpp"

class SkillPlannerNode : public rclcpp::Node {
public:
    SkillPlannerNode();
private:
    rclcpp::Publisher<geometry_msgs::msg::Pose>::SharedPtr skill_pub_;
    void plan_skill();
};
