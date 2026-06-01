#include "ros/ros.h"
#include "geometry_msgs/Twist.h"
#include "iostream"

int main(int argc, char **argv)
{
  //Inicializar el nodo
  ros::init(argc, argv, "publicador");
  std::cout<<"Nodo Inicializado"<< std::endl;
  ROS_INFO("Nodo Inicializado");

  //Manejador de nodos
  ros::NodeHandle n;

  //Crear objeto publicador y enlazar con el manejador de nodo
  ros::Publisher cmd_vel_pub = n.advertise<geometry_msgs::Twist>("/turtle1/cmd_vel", 10);
  //mensaje
  //tópico
  //tamaño de la cola

  //Creo el mensaje a publicar
  geometry_msgs::Twist cmd_vel_msg;
  //Edito el mensaje a publicar
  cmd_vel_msg.linear.x = 0.5;
  cmd_vel_msg.angular.z = 0.0;

  //Publico el mensaje en el topico /turtle/cmd_vel
  ros::Rate loop_rate(20);
  while(ros::ok){
    //Ejecutar los mensajes en bucle
      cmd_vel_pub.publish(cmd_vel_msg);
      loop_rate.sleep();
      ROS_WARN("Publicando velocidad velx: %.3f", cmd_vel_msg.linear.x );
  }

  return 0;
}