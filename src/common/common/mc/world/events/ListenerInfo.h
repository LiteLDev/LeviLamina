#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
// clang-format on

class ListenerInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::BlockPos const&, uint, ::Block const&, ::Actor*)> mCallback;
    ::Vec3                                                                   mPosition;
    float                                                                    mRadiusSqr;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ListenerInfo(::Vec3, float, ::std::function<void(::BlockPos const&, uint, ::Block const&, ::Actor*)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ListenerInfo();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static float const& SQRT_FLT_MAX();
    // NOLINTEND
};
