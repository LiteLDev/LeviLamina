#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/small_vector.h"

// auto generated forward declare list
// clang-format off
namespace Puv::internal { struct PathElement; }
// clang-format on

namespace Puv::internal {

struct ScopedPath {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkbcce46;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI
    ScopedPath(::Bedrock::small_vector<::Puv::internal::PathElement, 1>& path, ::Puv::internal::PathElement point);
#endif

    MCNAPI ~ScopedPath();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScopedPath(::Bedrock::small_vector<::Puv::internal::PathElement, 1>& path, ::Puv::internal::PathElement point);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScopedPath& operator=(ScopedPath const&);
    ScopedPath();
#endif

#if defined(LL_PLAT_A)
    ScopedPath& operator=(ScopedPath const&);
    ScopedPath();
    ScopedPath(ScopedPath const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::Bedrock::small_vector<::Puv::internal::PathElement, 1>& path, ::Puv::internal::PathElement point);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Puv::internal
