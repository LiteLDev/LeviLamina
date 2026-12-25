#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/DividedPos2d.h"
#include "mc/world/level/Pos2d.h"
#include "mc/world/level/levelgen/v1/IPreliminarySurfaceProvider.h"

class SurfaceLevelCache : public ::IPreliminarySurfaceProvider {
public:
    // member variables
    // NOLINTBEGIN
    uint64                               mBufferSizeXZ;
    ::DividedPos2d<4> const              mMinPos;
    ::IPreliminarySurfaceProvider const& mPreliminarySurfaceProvider;
    ::std::vector<short>                 mSurfaceLevelBuffer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<short> getPreliminarySurfaceLevel(::DividedPos2d<4> worldQuartPos) const /*override*/;

    virtual ~SurfaceLevelCache() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SurfaceLevelCache(
        ::DividedPos2d<4>                    startPos,
        ::IPreliminarySurfaceProvider const& preliminarySurfaceProvider,
        uint64                               bufferSizeXZ
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SurfaceLevelCache(::DividedPos2d<4>, ::IPreliminarySurfaceProvider const&, uint64, ::gsl::span<short>);
#endif

#if defined(LL_PLAT_A)
    SurfaceLevelCache(::DividedPos2d<4>, ::IPreliminarySurfaceProvider const&, uint64, ::gsl::span<short>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SurfaceLevelCache& operator=(SurfaceLevelCache const&);
    SurfaceLevelCache();
    SurfaceLevelCache(SurfaceLevelCache const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::DividedPos2d<4>                    startPos,
        ::IPreliminarySurfaceProvider const& preliminarySurfaceProvider,
        uint64                               bufferSizeXZ
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<short> $getPreliminarySurfaceLevel(::DividedPos2d<4> worldQuartPos) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
