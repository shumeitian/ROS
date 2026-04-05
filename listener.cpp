#include <ros/ros.h>
#include <std_msgs/String.h>

// 回调函数：收到消息时触发
void chatterCallback(const std_msgs::String::ConstPtr& msg)
{
    ROS_INFO("I heard: [%s]", msg->data.c_str());
}

int main(int argc, char **argv)
{
    ros::init(argc, argv, "listener");
    ros::NodeHandle n;

    // 创建订阅者，订阅chatter话题
    ros::Subscriber sub = n.subscribe("chatter", 10, chatterCallback);

    ros::spin(); // 循环等待消息
    return 0;
}