cmake_minimum_required(VERSION 3.0.2)
project(mi_primer_paquete)

## Compile as C++11, supported in ROS Kinetic and newer
# add_compile_options(-std=c++11)

## Find catkin macros and libraries
## if COMPONENTS list like find_package(catkin REQUIRED COMPONENTS xyz)
## is used, also find other catkin packages
find_package(catkin REQUIRED COMPONENTS
  geometry_msgs
  roscpp
)

catkin_package(
#  INCLUDE_DIRS include
#  LIBRARIES mi_primer_paquete
#  CATKIN_DEPENDS geometry_msgs roscpp
#  DEPENDS system_lib
)


include_directories(
# include
  ${catkin_INCLUDE_DIRS}
)

add_executable(publicador_cpp src/publicador.cpp)
add_executable(publicador_loop src/publicador_loop.cpp)

target_link_libraries(publicador_cpp ${catkin_LIBRARIES}) #compilar librerías de ros definidas más arriba
target_link_libraries(publicador_loop ${catkin_LIBRARIES}) 