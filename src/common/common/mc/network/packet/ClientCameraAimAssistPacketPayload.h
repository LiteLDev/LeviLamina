#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/ClientCameraAimAssistPacketAction.h"

struct ClientCameraAimAssistPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                       mCameraPresetId;
    ::ClientCameraAimAssistPacketAction mAction;
    bool                                mAllowAimAssist;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ClientCameraAimAssistPacketPayload(::std::string const& cameraPresetId, bool allowAimAssist);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ClientCameraAimAssistPacketPayload(::ClientCameraAimAssistPacketAction action, bool allowAimAssist);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientCameraAimAssistPacketPayload() = default;

#if defined(LL_PLAT_S)
    ClientCameraAimAssistPacketPayload(::std::string const& cameraPresetId, bool allowAimAssist);
#endif

#if !defined(LL_PLAT_A)
    ClientCameraAimAssistPacketPayload(::ClientCameraAimAssistPacketAction action, bool allowAimAssist);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string const& cameraPresetId, bool allowAimAssist);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ClientCameraAimAssistPacketAction action, bool allowAimAssist);
#endif
    // NOLINTEND
};
