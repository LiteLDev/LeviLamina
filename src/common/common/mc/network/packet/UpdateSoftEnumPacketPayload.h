#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/SoftEnumUpdateType.h"

struct UpdateSoftEnumPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::SoftEnumUpdateType         mType;
    ::std::string                mEnumName;
    ::std::vector<::std::string> mValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI UpdateSoftEnumPacketPayload(::UpdateSoftEnumPacketPayload const&);
#endif

    MCNAPI ~UpdateSoftEnumPacketPayload();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UpdateSoftEnumPacketPayload& operator=(UpdateSoftEnumPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UpdateSoftEnumPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
