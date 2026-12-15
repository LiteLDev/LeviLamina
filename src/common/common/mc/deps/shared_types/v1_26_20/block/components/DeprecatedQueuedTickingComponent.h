#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedBaseTrigger.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct DeprecatedQueuedTickingComponent {
public:
    // member variables
    // NOLINTBEGIN
    uint                                                            mDelayIntervalMinTicks;
    uint                                                            mDelayIntervalMaxTicks;
    bool                                                            mLooping;
    ::SharedTypes::v1_26_20::BlockDefinition::DeprecatedBaseTrigger mOnTimeDown;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_20::BlockDefinition::DeprecatedQueuedTickingComponent const&) const;

    MCNAPI ~DeprecatedQueuedTickingComponent();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
