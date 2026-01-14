#pragma once
#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/msg/image.hpp"
#include "std_msgs/msg/bool.hpp"

struct EntityObservation {
    int id;
    double x, y, z;
    bool in_contact;
};

class CameraNode : public rclcpp::Node {
public:
    CameraNode();
private:
    rclcpp::Publisher<sensor_msgs::msg::Image>::SharedPtr rgb_pub_;
    void publish_rgb();
};

class TactileNode : public rclcpp::Node {
public:
    TactileNode();
private:
    rclcpp::Publisher<std_msgs::msg::Bool>::SharedPtr contact_pub_;
    void publish_contact();
};
