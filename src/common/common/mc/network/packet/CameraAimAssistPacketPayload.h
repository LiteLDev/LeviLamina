#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"

struct CameraAimAssistPacketPayload {
public:
    // CameraAimAssistPacketPayload inner types define
    enum class Action : uchar {
        Set    = 0,
        Clear  = 1,
        _count = 2,
    };

    enum class TargetMode : uchar {
        Angle    = 0,
        Distance = 1,
        _count   = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                              mPresetId;
    ::Vec2                                     mViewAngle;
    float                                      mDistance;
    ::CameraAimAssistPacketPayload::TargetMode mTargetMode;
    ::CameraAimAssistPacketPayload::Action     mAction;
    bool                                       mShowDebugRender;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CameraAimAssistPacketPayload(
        ::std::string                              presetId,
        ::Vec2 const&                              viewAngle,
        float                                      distance,
        ::CameraAimAssistPacketPayload::TargetMode targetMode
    );

    MCNAPI explicit CameraAimAssistPacketPayload(::CameraAimAssistPacketPayload::Action action);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraAimAssistPacketPayload() = default;

#if !defined(LL_PLAT_A)
    CameraAimAssistPacketPayload(
        ::std::string                              presetId,
        ::Vec2 const&                              viewAngle,
        float                                      distance,
        ::CameraAimAssistPacketPayload::TargetMode targetMode
    );

    explicit CameraAimAssistPacketPayload(::CameraAimAssistPacketPayload::Action action);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string                              presetId,
        ::Vec2 const&                              viewAngle,
        float                                      distance,
        ::CameraAimAssistPacketPayload::TargetMode targetMode
    );

    MCNAPI void* $constructor(::CameraAimAssistPacketPayload::Action action);
#endif
    // NOLINTEND
};
