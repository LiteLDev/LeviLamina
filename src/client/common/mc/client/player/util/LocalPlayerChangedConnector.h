#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LocalPlayer;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
// clang-format on

struct LocalPlayerChangedConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Connector<void(::LocalPlayer const*)>& mConnector;
    ::LocalPlayer const*                                      mInitialValue;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LocalPlayerChangedConnector& operator=(LocalPlayerChangedConnector const&);
    LocalPlayerChangedConnector();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::function<void(::LocalPlayer const*)>
    createLocalPlayerChangedCallback(::std::function<void()> initCallback, ::std::function<void()> resetCallback);
    // NOLINTEND
};
