#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Core {

struct ExcludedPath {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkaeb452;
    ::ll::UntypedStorage<1, 1>                     mUnk40717f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ExcludedPath(::Core::PathBuffer<::std::string> path, bool copyLooseFile);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~ExcludedPath();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExcludedPath(::Core::PathBuffer<::std::string> path, bool copyLooseFile);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    ExcludedPath& operator=(ExcludedPath const&);
    ExcludedPath();
#endif

#if defined(LL_PLAT_C)
    ExcludedPath& operator=(ExcludedPath const&);
    ExcludedPath();
    ExcludedPath(ExcludedPath const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::PathBuffer<::std::string> path, bool copyLooseFile);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core
