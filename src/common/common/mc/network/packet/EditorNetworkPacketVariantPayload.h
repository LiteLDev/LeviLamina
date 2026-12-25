#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct EditorNetworkPacketVariantPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mRawVariantName;
    ::std::string mRawVariantData;
    bool          mRouteToManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI EditorNetworkPacketVariantPayload(::EditorNetworkPacketVariantPayload const&);

    MCNAPI ::EditorNetworkPacketVariantPayload& operator=(::EditorNetworkPacketVariantPayload&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EditorNetworkPacketVariantPayload& operator=(EditorNetworkPacketVariantPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EditorNetworkPacketVariantPayload const&);
#endif
    // NOLINTEND
};
