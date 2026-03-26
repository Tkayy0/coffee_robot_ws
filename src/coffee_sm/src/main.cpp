#include <rclcpp/rclcpp.hpp>
#include <smacc2/smacc.hpp>
#include "coffee_sm/sm_coffee.hpp"

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);

  smacc2::run<coffee_sm::SmCoffee>();

  rclcpp::shutdown();
  return 0;
}