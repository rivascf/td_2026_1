#include "rclcpp/rclcpp.hpp"
#include <memory>

class NodeTest : public rclcpp::Node {
public:
  NodeTest() : Node("node_test") {
    RCLCPP_INFO(this->get_logger(), "Helo node test.");
  }

private:
};

int main(int argc, char **argv) {
  rclcpp::init(argc, argv);
  auto node_test = std::make_shared<NodeTest>();
  rclcpp::spin(node_test);
  rclcpp::shutdown();

  return 0;
}
