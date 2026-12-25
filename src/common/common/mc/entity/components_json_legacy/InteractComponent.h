#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Interaction;
class InteractionDescription;
class Player;
// clang-format on

class InteractComponent {
public:
    // member variables
    // NOLINTBEGIN
    short                                   mCooldownCounter;
    ::std::vector<::InteractionDescription> mInteractions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _addInteraction(::InteractionDescription&& interaction);
#endif

    MCNAPI ::Interaction
    _runInteraction(::Actor& owner, ::InteractionDescription const& desc, ::Player& player, ::HandSlot handSlot);

#if defined(LL_PLAT_A)
    MCNAPI short getCooldownCounter() const;
#endif

    MCNAPI ::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot handSlot);

#if defined(LL_PLAT_A)
    MCNAPI void setCooldownCounter(short counter);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _trySendEquipmentSlot(::Actor& owner, ::SharedTypes::Legacy::EquipmentSlot equipmentSlot);
    // NOLINTEND
};
