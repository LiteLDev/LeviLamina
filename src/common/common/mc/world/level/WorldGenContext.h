#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Aquifer;
class Block;
class BlockPos;
class IPreliminarySurfaceProvider;
// clang-format on

struct WorldGenContext {
public:
    // member variables
    // NOLINTBEGIN
    ::Aquifer*                                                    mAquifer;
    ::std::function<void(::BlockPos const&, ::Block const&, int)> mTickUpdateFn;
    ::IPreliminarySurfaceProvider const*                          mPreliminarySurfaceProvider;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldGenContext() = default;

    WorldGenContext(::Aquifer*, ::std::function<void(::BlockPos const&, ::Block const&, int)> const&);
    // NOLINTEND
};
