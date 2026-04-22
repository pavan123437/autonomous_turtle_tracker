#include  "rclcpp/rclcpp.hpp"

class AddTwoIntsServerNode : public rclcpp ::Node
{
public :
    AddTwoIntsServerNode() : Node("node_name")
    {

    }
private:
};

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<AddTwoIntsServerNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}