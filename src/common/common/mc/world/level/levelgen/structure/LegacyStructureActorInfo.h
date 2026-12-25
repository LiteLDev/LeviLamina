#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/world/level/BlockPos.h"

class LegacyStructureActorInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3        mPos;
    ::BlockPos    mBlockPos;
    ::CompoundTag mTag;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LegacyStructureActorInfo(::LegacyStructureActorInfo&&) = default;

    LegacyStructureActorInfo(::Vec3 const&, ::BlockPos const&, ::CompoundTag);

    ::LegacyStructureActorInfo& operator=(::LegacyStructureActorInfo&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LegacyStructureActorInfo& operator=(LegacyStructureActorInfo const&);
    LegacyStructureActorInfo();
    LegacyStructureActorInfo(LegacyStructureActorInfo const&);
#endif

#if defined(LL_PLAT_A)
    LegacyStructureActorInfo& operator=(LegacyStructureActorInfo const&);
    LegacyStructureActorInfo();
#endif
    // NOLINTEND
};
