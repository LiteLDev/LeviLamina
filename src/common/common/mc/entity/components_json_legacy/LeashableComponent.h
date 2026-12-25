#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Interaction;
class Player;
struct LeashablePreset;
// clang-format on

class LeashableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::LeashablePreset> mPresets;
    bool                             mCanBeStolen;
    ::ActorDefinitionTrigger         mOnLeash;
    ::ActorDefinitionTrigger         mOnUnleash;
    bool                             mOnUnleashInteractOnly;
    float                            mAngularMomentum;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LeashableComponent(::LeashableComponent&&);

    MCNAPI ~LeashableComponent();

    MCNAPI ::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot handSlot);

    MCNAPI ::LeashableComponent& operator=(::LeashableComponent&&);

#if defined(LL_PLAT_A)
    MCNAPI LeashableComponent(::LeashableComponent const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LeashableComponent& operator=(LeashableComponent const&);
    LeashableComponent();
    LeashableComponent(LeashableComponent const&);
#endif

#if defined(LL_PLAT_A)
    LeashableComponent& operator=(LeashableComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::LeashableComponent&&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LeashableComponent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
