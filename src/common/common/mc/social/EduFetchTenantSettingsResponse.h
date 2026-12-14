#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

struct EduFetchTenantSettingsResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)> mUnk87926a;
    ::ll::UntypedStorage<1, 2>                     mUnk86edcf;
    ::ll::UntypedStorage<8, 16>                    mUnk57f2d3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~EduFetchTenantSettingsResponse();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EduFetchTenantSettingsResponse& operator=(EduFetchTenantSettingsResponse const&);
    EduFetchTenantSettingsResponse();
#endif

#if !defined(LL_PLAT_S)
    EduFetchTenantSettingsResponse& operator=(EduFetchTenantSettingsResponse const&);
    EduFetchTenantSettingsResponse();
    EduFetchTenantSettingsResponse(EduFetchTenantSettingsResponse const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social
