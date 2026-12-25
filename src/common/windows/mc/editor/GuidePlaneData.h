#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct GuidePlaneData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnka19b3d;
    ::ll::UntypedStorage<4, 12> mUnkf2078c;
    ::ll::UntypedStorage<4, 12> mUnk4dafa3;
    ::ll::UntypedStorage<1, 1>  mUnk149a49;
    ::ll::UntypedStorage<4, 16> mUnkb0db70;
    ::ll::UntypedStorage<4, 16> mUnkb83dd1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuidePlaneData& operator=(GuidePlaneData const&);
    GuidePlaneData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor
