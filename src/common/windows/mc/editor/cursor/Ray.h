#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Cursor {

struct Ray {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>  mUnk97405d;
    ::ll::UntypedStorage<4, 12> mUnkc5b445;
    ::ll::UntypedStorage<4, 12> mUnk3b2853;
    ::ll::UntypedStorage<1, 1>  mUnk57ae4c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Ray& operator=(Ray const&);
    Ray();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Cursor
