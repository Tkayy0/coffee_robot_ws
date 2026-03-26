//Prepare State
#pragma once

#include <smacc2/smacc.hpp>

namespace coffee_sm
{

using namespace smacc2;

struct StIdle;

struct StPrepare : public SmaccState<StPrepare, SmCoffee>
{
  using SmaccState::SmaccState;

  typedef mpl::list<
    Transition<EvTimer<CbTimerCountdownOnce>, StIdle>
  > reactions;

  void onEntry()
  {
    RCLCPP_INFO(getLogger(), "Preparing Coffee...");
  }

  void onExit()
  {
    RCLCPP_INFO(getLogger(), "Finished Preparing");
  }
};

}  // namespace coffee_sm