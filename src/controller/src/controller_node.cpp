#include "controller.hpp"

ControllerNode::ControllerNode() : Node("controller_node") {
    auto sub = this->create_subscription<geometry_msgs::msg::Pose>(
        "skill/target_pose", 10,
        std::bind(&ControllerNode::execute_skill, this, std::placeholders::_1)
    );
}

void ControllerNode::execute_skill(const geometry_msgs::msg::Pose::SharedPtr msg) {
    RCLCPP_INFO(this->get_logger(), "Executing skill to position: [%.2f, %.2f, %.2f]",
                msg->position.x, msg->position.y, msg->position.z);
}

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);

    auto node = std::make_shared<ControllerNode>();
    rclcpp::spin(node);

    rclcpp::shutdown();
    return 0;
}