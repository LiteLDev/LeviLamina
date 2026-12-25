#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class CompoundTag;
// clang-format on

struct GainedRaidOmenAtPositionComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mPosition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void readAdditionalSaveData(::CompoundTag const& tag);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GainedRaidOmenAtPositionComponent() = default;

#if !defined(LL_PLAT_A)
    explicit GainedRaidOmenAtPositionComponent(::BlockPos);
#endif

#if defined(LL_PLAT_A)
    explicit GainedRaidOmenAtPositionComponent(::BlockPos const);
#endif
    // NOLINTEND
};
