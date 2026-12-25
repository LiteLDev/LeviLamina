#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/camera/controlscheme/Scheme.h"

struct ClientboundControlSchemeSetPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ControlScheme::Scheme mControlScheme;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ClientboundControlSchemeSetPacketPayload(::ControlScheme::Scheme scheme);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientboundControlSchemeSetPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit ClientboundControlSchemeSetPacketPayload(::ControlScheme::Scheme scheme);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ControlScheme::Scheme scheme);
#endif
    // NOLINTEND
};
