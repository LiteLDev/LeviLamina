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
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~PathElement();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PathElement(::entt::meta_type, uint, ::std::string, ::cereal::BasicSerializerContext::ContextType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PathElement& operator=(PathElement const&);
    PathElement();
    PathElement(PathElement const&);
#endif

#if defined(LL_PLAT_A)
    PathElement& operator=(PathElement const&);
    PathElement();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Puv::internal
