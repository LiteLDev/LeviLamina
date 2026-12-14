#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_50/actor/HomeComponentDefinition.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockSource;
class BlockType;
class CompoundTag;
class DataLoadHelper;
// clang-format on

class HomeComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_50::HomeComponentDefinition::RestrictionType mRestrictionType;
    int                                                               mRestrictionRadius;
    int                                                               mRestrictionRadiusSqr;
    int                                                               mCooldownTicksMax;
    int                                                               mCooldownTicks;
    ::std::vector<::BlockType const*>                                 mHomeBlocks;
    ::BlockPos                                                        mHomePos;
    ::DimensionType                                                   mDimensionId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HomeComponent();
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos getHomePos() const;

    MCNAPI int getRestrictionRadius() const;

    MCNAPI int getRestrictionRadiusSqr() const;

    MCNAPI bool hasAnyRestriction() const;

    MCNAPI bool
    hasSpecificRestriction(::SharedTypes::v1_26_50::HomeComponentDefinition::RestrictionType restrictionType) const;
#endif

    MCNAPI bool hasValidBlockAtHomePos(::BlockSource const& region) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasValidHomePos() const;

    MCNAPI bool isInHomeDimension(::Actor const& owner) const;

    MCNAPI bool isWithinRestriction(::BlockPos const& pos) const;
#endif

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

#if defined(LL_PLAT_A)
    MCNAPI void setHome(::BlockPos const& pos, ::DimensionType const& id);
#endif

    MCNAPI void tick(::Actor& owner);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HomeComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
