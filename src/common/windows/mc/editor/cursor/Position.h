#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class Vec3;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Cursor {

struct Position {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkadd04d;
    ::ll::UntypedStorage<1, 1>  mUnk64e489;
    ::ll::UntypedStorage<4, 12> mUnk598484;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Position() = default;

    Position(::BlockPos, uchar, ::Vec3);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Position& operator=(Position const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Cursor
