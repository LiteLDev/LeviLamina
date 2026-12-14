#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/pathfinder/IPathBlockSource.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class CachedChunkBlockSource;
struct ActorPathingData;
// clang-format on

class PathBlockSource : public ::IPathBlockSource {
public:
    // member variables
    // NOLINTBEGIN
    bool const                mIsInWater;
    bool const                mIsInLava;
    ::CachedChunkBlockSource& mBlockSource;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PathBlockSource() /*override*/;

    virtual bool isInWater() const /*override*/;

    virtual bool isInLava() const /*override*/;

    virtual bool isWaterBlock(::BlockPos const& blockPos) const /*override*/;

    virtual bool isLavaBlock(::BlockPos const& blockPos) const /*override*/;

    virtual bool isSolidBlock(::BlockPos const& blockPos) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PathBlockSource(::ActorPathingData const&, ::CachedChunkBlockSource&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PathBlockSource& operator=(PathBlockSource const&);
    PathBlockSource();
    PathBlockSource(PathBlockSource const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isInWater() const;

    MCNAPI bool $isInLava() const;

    MCNAPI bool $isWaterBlock(::BlockPos const& blockPos) const;

    MCNAPI bool $isLavaBlock(::BlockPos const& blockPos) const;

    MCNAPI bool $isSolidBlock(::BlockPos const& blockPos) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
