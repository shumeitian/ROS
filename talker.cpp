#include <ros/ros.h>
#include <std_msgs/String.h>
#include <sstream>

int main(int argc, char **argv)
{
    // 初始化ROS节点，节点名talker
    ros::init(argc, argv, "talker");
    ros::NodeHandle n;

    // 创建发布者，话题名chatter，消息类型std_msgs::String，队列大小10
    ros::Publisher chatter_pub = n.advertise<std_msgs::String>("chatter", 10);
    ros::Rate loop_rate(1); // 发布频率1Hz

    int count = 0;
    while (ros::ok())
    {
        std_msgs::String msg;
        std::stringstream ss;
        ss << "Hello World! Count: " << count;
        msg.data = ss.str();

        ROS_INFO("%s", msg.data.c_str()); // 终端打印日志
        chatter_pub.publish(msg); // 发布消息

        ros::spinOnce(); // 处理回调
        loop_rate.sleep(); // 按频率休眠
        count++;
    }
    return 0;
}