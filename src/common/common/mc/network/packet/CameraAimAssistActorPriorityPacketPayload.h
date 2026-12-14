#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace CameraAimAssistActorPriority { struct PriorityData; }
struct CameraAimAssistActorPriorityServerComponent;
// clang-format on

struct CameraAimAssistActorPriorityPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::CameraAimAssistActorPriority::PriorityData> mPriorities;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CameraAimAssistActorPriorityPacketPayload(
        ::CameraAimAssistActorPriorityServerComponent const& aimAssistActorPriorityComponent
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraAimAssistActorPriorityPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::CameraAimAssistActorPriorityServerComponent const& aimAssistActorPriorityComponent);
    // NOLINTEND
};
