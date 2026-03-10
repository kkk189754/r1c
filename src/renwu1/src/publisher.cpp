#include <chrono>//导入c++里面的时间库，提供时间相关的功能
#include <memory>//导入的智能指针库，ROS2里面会用到
#include <random>//导入随机数库，使得发布者能随机发布数字
#include "rclcpp/rclcpp.hpp"//ROS2c++的客户端库
#include "renwu1/msg/num.hpp"//自定义消息的头文件
using namespace std::chrono_literals;

class NumPublisher : public rclcpp::Node//继承Node类，创建自定义节点类
{
public:

    NumPublisher() : Node("publisher")//构造函数，初始化节点名称同时创建发布者和定时器
    {

        //消息类型为renwu1::msg::Num

        publisher_ = this->create_publisher<renwu1::msg::Num>("calculator", 10);//传入三个参数，消息类型，话题名称，队列大小
        
        timer_ = this->create_wall_timer(3s, std::bind(&NumPublisher::timer_callback, this));//创建定时器，每三秒调用一次回调函数timer_callback
        
        random_engine_.seed(std::random_device{}());//初始化随机数生成器
        
    }

private:

    //定时器的回调函数，生成随机数字并发布

    void timer_callback()
    {
        //消息类型为renwu1::msg::Num

        auto msg = renwu1::msg::Num();
        
        std::uniform_int_distribution<> dist1(0, 999);//生成随机数

        std::uniform_int_distribution<> dist2(0, 999);

        msg.num1 = dist1(random_engine_);

        msg.num2 = dist2(random_engine_);
        
        publisher_->publish(msg);//发布消息
        
        RCLCPP_INFO(this->get_logger(), "发布了两个数字：%ld, %ld", msg.num1, msg.num2);//打印日志，%ld是64位整数的格式符
    }
    
    //声明成员变量

    rclcpp::Publisher<renwu1::msg::Num>::SharedPtr publisher_;

    rclcpp::TimerBase::SharedPtr timer_;

    std::mt19937 random_engine_;

};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);//初始化ros2

    rclcpp::spin(std::make_shared<NumPublisher>());//创建节点实例然后进入自旋循环

    rclcpp::shutdown();//spin结束时关闭ros2

    return 0;
}