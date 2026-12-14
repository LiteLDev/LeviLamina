#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/BasicSerializerContext.h"

namespace Puv::internal {

struct PathElement {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk33a4fa;
    ::ll::UntypedStorage<4, 4>                     mUnkfb3d2b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfee207;
    ::ll::UntypedStorage<4, 4>                     mUnk7ff9db;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PathElement(::entt::meta_type, uint, ::std::string, ::cereal::BasicSerializerContext::ContextType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PathElement& operator=(PathElement const&);
    PathElement();
    // NOLINTEND
};

} // namespace Puv::internal
