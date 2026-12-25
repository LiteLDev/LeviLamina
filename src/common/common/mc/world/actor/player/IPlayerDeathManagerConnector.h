#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
// clang-format on

class IPlayerDeathManagerConnector {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IPlayerDeathManagerConnector() = default;

    virtual ::Bedrock::PubSub::Connector<void(::Player&)>& getOnPlayerDeathConnector() = 0;
    // NOLINTEND
};
