#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/identity/PermissionDenyReason.h"

namespace Social {

struct PermissionCheckResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnke8df1e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Social::PermissionDenyReason> makeDenyReasonList() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PermissionCheckResult() = default;

    explicit PermissionCheckResult(::Social::PermissionDenyReason);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PermissionCheckResult& operator=(PermissionCheckResult const&);
    // NOLINTEND
};

} // namespace Social
