#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/actor/DefinitionTrigger.h"
#include "mc/world/level/block/components/IBlockComponent.h"

// auto generated forward declare list
// clang-format off
namespace BlockEvents { class BlockPlayerDestroyEvent; }
// clang-format on

class OnPlayerDestroyedTrigger : public LL_PLATVAL_CA(::DefinitionTrigger, ::IBlockComponent),
                                 public LL_PLATVAL_CA(::IBlockComponent, ::DefinitionTrigger) {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription mEventSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OnPlayerDestroyedTrigger();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void onEvent(::BlockEvents::BlockPlayerDestroyEvent const& eventData) const;

#if defined(LL_PLAT_A)
    MCNAPI ::OnPlayerDestroyedTrigger& operator=(::OnPlayerDestroyedTrigger&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnPlayerDestroyedTrigger() = default;

    OnPlayerDestroyedTrigger(::OnPlayerDestroyedTrigger&&) = default;

#if !defined(LL_PLAT_A)
    ::OnPlayerDestroyedTrigger& operator=(::OnPlayerDestroyedTrigger&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnPlayerDestroyedTrigger& operator=(OnPlayerDestroyedTrigger const&);
    OnPlayerDestroyedTrigger(OnPlayerDestroyedTrigger const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
