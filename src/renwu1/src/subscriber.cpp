#include <memory>//导入的智能指针库，ROS2里面会用到
#include <functional>//提供std::bind和std::placeholders,可以绑定回调函数
#include "rclcpp/rclcpp.hpp"//ROS2c++的客户端库
#include "renwu1/msg/num.hpp"//自定义消息的头文件

using std::placeholders::_1;//使用占位符_1，表示回调函数的第一个消息

class NumSubscriber : public rclcpp::Node//定义订阅者节点类，继承Node类
{
public:

    NumSubscriber() : Node("subscriber")//初始化节点名称
    {
        //消息类型为renwu1::msg::Num

        subscription_ = this->create_subscription<renwu1::msg::Num>("calculator", 10, std::bind(&NumSubscriber::topic_callback, this, _1));
        /*创建订阅者，传入四个参数，<消息类型>，话题名称，
        队列大小(表示如果处理不过来，可以缓存多少条消息)，
        绑定回调函数（&NumSubscriber::topic_callback是成员函数，this是当前对象，_1表将来接收到的消息作为第一个参数传入）
        */
        }

private:
    //回调函数，每当接收消息时才被调用，参数是消息的智能指针（只读）

    void topic_callback(const renwu1::msg::Num::SharedPtr msg)
    {
        int64_t sum = msg->num1 + msg->num2;

        RCLCPP_INFO(this->get_logger(), "结果为: %ld", sum);//打印结果，%ld是64位整数的格式符
    }
    
    rclcpp::Subscription<renwu1::msg::Num>::SharedPtr subscription_;//自动管理内存无需手动删除
};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);//初始化ros2

    rclcpp::spin(std::make_shared<NumSubscriber>());//创建节点实例然后进入自旋循环

    rclcpp::shutdown();//spin结束时关闭ros2

    return 0;

}