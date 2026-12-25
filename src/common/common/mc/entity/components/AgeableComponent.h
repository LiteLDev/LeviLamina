#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class AgeableDefinition;
class CompoundTag;
class DataLoadHelper;
class Interaction;
class ItemStack;
class Player;
// clang-format on

struct AgeableComponent : public ::ll::IndirectReturn<AgeableComponent> {
public:
    // member variables
    // NOLINTBEGIN
    int  mAge;
    bool mGrowthPaused;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Interaction _growthToggle(
        ::Actor&                   actor,
        ::Player&                  player,
        ::AgeableDefinition const& definition,
        ::ItemStack const&         item,
        bool                       growthPaused,
        ::HandSlot                 handSlot
    );

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI int getAge() const;
#endif

    MCNAPI ::Interaction getInteraction(::Actor& actor, ::Player& player, ::HandSlot handSlot);

#if defined(LL_PLAT_A)
    MCNAPI bool isGrowthPaused() const;
#endif

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

#if defined(LL_PLAT_A)
    MCNAPI void setAge(int age);
#endif
    // NOLINTEND
};
