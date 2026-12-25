#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/StructureEditorData.h"

struct StructureBlockUpdatePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos            mBlockPos;
    ::StructureEditorData mData;
    bool                  mTrigger;
    bool                  mIsWaterlogged;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructureBlockUpdatePacketPayload(::BlockPos blockPos, ::StructureEditorData const& data, bool trigger);

    MCNAPI ~StructureBlockUpdatePacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureBlockUpdatePacketPayload() = default;

#if !defined(LL_PLAT_A)
    StructureBlockUpdatePacketPayload(::BlockPos blockPos, ::StructureEditorData const& data, bool trigger);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos blockPos, ::StructureEditorData const& data, bool trigger);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
