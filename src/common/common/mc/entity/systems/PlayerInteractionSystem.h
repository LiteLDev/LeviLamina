#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Interaction;
class Player;
// clang-format on

class PlayerInteractionSystem {
public:
    // PlayerInteractionSystem inner types declare
    // clang-format off
    struct InteractionMappingBase;
    // clang-format on

    // PlayerInteractionSystem inner types define
    struct InteractionMappingBase {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~InteractionMappingBase() = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~InteractionMappingBase();
#endif

        virtual ::Interaction getInteraction(::Actor& actor, ::Player& player, ::HandSlot handSlot) const = 0;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    template <typename T0>
    struct InteractionMapping {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::PlayerInteractionSystem::InteractionMappingBase>> mInteractionMappings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Interaction getInteraction(::Actor& actor, ::Player& player, ::HandSlot handSlot) const;
#endif
    // NOLINTEND
};
