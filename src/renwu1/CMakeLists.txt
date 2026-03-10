cmake_minimum_required(VERSION 3.8)
project(renwu1)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies查找依赖包
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rosidl_default_generators REQUIRED)

set(msg_files#设置消息文件
  "msg/Num.msg"#消息文件
)

rosidl_generate_interfaces(${PROJECT_NAME}#生成消息接口代码
  ${msg_files}
  DEPENDENCIES
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

#查找生成的依赖
find_package(renwu1 REQUIRED)#查找自身生成的消息

#创建可执行文件
add_executable(publisher src/publisher.cpp)
ament_target_dependencies(publisher rclcpp renwu1) 

add_executable(subscriber src/subscriber.cpp)
ament_target_dependencies(subscriber rclcpp renwu1)

#安装可执行文件
install(TARGETS
      publisher
      subscriber
      DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY launch
  DESTINATION share/${PROJECT_NAME}
)

ament_package()

