#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
// clang-format on

struct GameEventContext {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 const         mOriginPos;
    ::Actor* const       mSource;
    ::Block const* const mAffectedBlock;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameEventContext(::Vec3 const&, ::Actor*, ::Block const*);

    GameEventContext(::Vec3 const&, ::Block const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameEventContext();
    // NOLINTEND
};
