#include "camera_subscriber.hpp"
#include <cv_bridge/cv_bridge.h>
#include <opencv2/opencv.hpp>

CameraSubscriber::CameraSubscriber() : Node("camera_subscriber") {
    sub_ = this->create_subscription<sensor_msgs::msg::Image>(
        "/camera/rgb/image_raw", 10,
        std::bind(&CameraSubscriber::callback, this, std::placeholders::_1)
    );
    RCLCPP_INFO(this->get_logger(), "CameraSubscriber node started");
}

void CameraSubscriber::callback(const sensor_msgs::msg::Image::SharedPtr msg) {
    try {
        cv::Mat frame = cv_bridge::toCvShare(msg, "bgr8")->image;
        //cv::imshow("Camera", frame);
        //cv::waitKey(1);
        // 这里可以把 frame 转 tensor 给模型
    } catch (cv_bridge::Exception &e) {
        RCLCPP_ERROR(this->get_logger(), "cv_bridge exception: %s", e.what());
    }
}

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<CameraSubscriber>());
    rclcpp::shutdown();
    return 0;
}
