//Idle State
#pragma once

#include <smacc2/smacc.hpp>

namespace coffee_sm
{

using namespace smacc2;

struct StPrepare;

struct StIdle : public SmaccState<StIdle, SmCoffee>
{
  using SmaccState::SmaccState;

  typedef mpl::list<
    Transition<EvTimer<CbTimerCountdownOnce>, StPrepare>
  > reactions;

  void onEntry()
  {
    RCLCPP_INFO(getLogger(), "Entering Idle State");
  }

  void onExit()
  {
    RCLCPP_INFO(getLogger(), "Exiting Idle State");
  }
};

}  // namespace coffee_sm