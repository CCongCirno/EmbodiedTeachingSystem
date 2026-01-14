#include "skill_layer.hpp"
#include <chrono>
using namespace std::chrono_literals;

SkillPlannerNode::SkillPlannerNode() : Node("skill_planner_node") {
    skill_pub_ = this->create_publisher<geometry_msgs::msg::Pose>("skill/target_pose", 10);
    this->create_wall_timer(500ms, std::bind(&SkillPlannerNode::plan_skill, this));
}

void SkillPlannerNode::plan_skill() {
    geometry_msgs::msg::Pose pose;
    pose.position.x = 0.1;
    pose.position.y = 0.0;
    pose.position.z = 0.2;
    skill_pub_->publish(pose);
}

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);

    auto node = std::make_shared<SkillPlannerNode>();
    rclcpp::spin(node);

    rclcpp::shutdown();
    return 0;
}