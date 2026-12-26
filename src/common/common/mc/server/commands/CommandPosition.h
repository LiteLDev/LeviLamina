#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/BlockPos.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class CommandOrigin;
class CompoundTag;
// clang-format on

class CommandPosition {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mOffset;
    bool   mRelativeX;
    bool   mRelativeY;
    bool   mRelativeZ;
    bool   mLocal;
    // NOLINTEND

#ifndef LL_PLAT_A
public:
    BlockPos getBlockPos(int version, CommandOrigin const& origin, Vec3 const& offset) const {
        return getPosition(version, origin, offset) + 0.001f;
    }
#endif

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI CommandPosition();

    MCNAPI explicit CommandPosition(::Vec3 const& absoluteOffset);

    MCNAPI ::BlockPos getBlockPos(::Vec3 const& ref, ::Vec3 const& offsetFromBase) const;

    MCNAPI ::BlockPos getBlockPos(int version, ::CommandOrigin const& origin, ::Vec3 const& offsetFromBase) const;
#endif

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::Vec3 getPosition(int version, ::CommandOrigin const& origin, ::Vec3 const& offsetFromBase) const;

    MCNAPI void load(::CompoundTag const& tag);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::CommandPosition const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandPosition() = default;

    explicit CommandPosition(::Vec3 const& absoluteOffset);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();

    MCNAPI void* $constructor(::Vec3 const& absoluteOffset);
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::CommandPosition>();
// clang-format on
#endif
