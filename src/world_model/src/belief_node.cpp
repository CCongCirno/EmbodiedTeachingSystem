#include "world_model.hpp"

BeliefNode::BeliefNode() : Node("belief_node") {
    auto sub = this->create_subscription<std_msgs::msg::Bool>(
        "tactile/contact", 10,
        std::bind(&BeliefNode::update_hypothesis, this, std::placeholders::_1)
    );
}

void BeliefNode::update_hypothesis(const std_msgs::msg::Bool::SharedPtr msg) {
    RCLCPP_INFO(this->get_logger(), "Contact: %d", msg->data);
}

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);

    auto node = std::make_shared<BeliefNode>();
    rclcpp::spin(node);

    rclcpp::shutdown();
    return 0;
}