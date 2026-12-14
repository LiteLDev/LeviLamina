#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/EduSharedUriResource.h"

struct EduUriResourcePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::EduSharedUriResource mEduSharedUriResource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EduUriResourcePacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EduUriResourcePacketPayload() = default;

    explicit EduUriResourcePacketPayload(::EduSharedUriResource const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
