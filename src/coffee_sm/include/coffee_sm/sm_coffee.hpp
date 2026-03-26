// State Machine
#pragma once

#include <smacc2/smacc.hpp>
#include <rclcpp/rclcpp.hpp>

namespace coffee_sm
{

using namespace smacc2;

// Forward declare states
struct StIdle;
struct StPrepare;

struct SmCoffee : public SmaccStateMachineBase<SmCoffee, StIdle>
{
};

}  // namespace coffee_sm