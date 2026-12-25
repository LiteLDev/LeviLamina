#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
struct PackIdVersion;
// clang-format on

struct ServicePack {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                    mUnk5e666f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk691ee6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ServicePack(::PackIdVersion packId, ::Core::PathBuffer<::std::string> downloadUrl);

    MCNAPI ServicePack(::ServicePack const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    ServicePack(::PackIdVersion packId, ::Core::PathBuffer<::std::string> downloadUrl);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServicePack& operator=(ServicePack const&);
    ServicePack();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::PackIdVersion packId, ::Core::PathBuffer<::std::string> downloadUrl);

    MCNAPI void* $constructor(::ServicePack const&);
#endif
    // NOLINTEND
};
