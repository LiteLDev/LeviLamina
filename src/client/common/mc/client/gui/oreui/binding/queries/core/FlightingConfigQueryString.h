#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/minecraft/threading/EnableFIFOQueueForMainThread.h"
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#include "mc/deps/core/threading/EnableQueueForThread.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class FlightingConfigQueryString : public ::OreUI::QueryBase<::OreUI::FlightingConfigQueryString>,
                                   public ::Bedrock::Threading::EnableFIFOQueueForMainThread {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription                 mToken;
    ::OreUI::Property<::std::string, ::std::string> mValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FlightingConfigQueryString() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FlightingConfigQueryString(::OreUI::GameDependencies const& game, ::std::string const& tag);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlightingConfigQueryString();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string const& tag);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableFIFOQueueForMainThread();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
