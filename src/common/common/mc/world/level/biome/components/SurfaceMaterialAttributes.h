#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/components/BiomeComponentBase.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct SurfaceMaterialAttributes : public ::BiomeComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const* mTop;
    ::Block const* mMid;
    ::Block const* mSeaFloor;
    ::Block const* mFoundation;
    ::Block const* mSea;
    int            mSeaFloorDepth;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SurfaceMaterialAttributes() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SurfaceMaterialAttributes() = default;

    SurfaceMaterialAttributes(::Block const*, ::Block const*, ::Block const*, ::Block const*, ::Block const*, int);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
