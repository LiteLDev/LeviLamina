#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/identity/PermissionDenyReason.h"

// auto generated forward declare list
// clang-format off
namespace Social { struct PermissionCheckResult; }
// clang-format on

namespace OreUI {

struct UserPermissionFEWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Social::PermissionDenyReason> denyReasons;
    bool                                          allowed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit UserPermissionFEWrapper(::Social::PermissionCheckResult userPermission);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UserPermissionFEWrapper() = default;

#if defined(LL_PLAT_A)
    explicit UserPermissionFEWrapper(::Social::PermissionCheckResult userPermission);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Social::PermissionCheckResult userPermission);
#endif
    // NOLINTEND
};

} // namespace OreUI
