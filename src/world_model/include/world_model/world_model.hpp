#pragma once
#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/bool.hpp"
#include "perception/perception.hpp"

struct ObjectHypothesis {
    int id;
    bool graspable; // unknown / yes / no
};

class BeliefNode : public rclcpp::Node {
public:
    BeliefNode();
private:
    void update_hypothesis(const std_msgs::msg::Bool::SharedPtr msg);
};
