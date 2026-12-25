#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::internal {

class TypeCache {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnke3d3b1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TypeCache();

    MCNAPI ::entt::meta_type const& cacheType(::entt::meta_type&& type);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TypeCache& operator=(TypeCache const&);
    TypeCache();
    TypeCache(TypeCache const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting::internal
