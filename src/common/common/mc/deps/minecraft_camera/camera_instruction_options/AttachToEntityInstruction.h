#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"

namespace CameraInstructionOptions {

struct AttachToEntityInstruction {
public:
    // member variables
    // NOLINTBEGIN
    int64                                mAttachToEntityId;
    ::SharedTypes::Legacy::ActorLocation mActorLocator;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::CameraInstructionOptions::AttachToEntityInstruction const& other) const;
#endif
    // NOLINTEND
};

} // namespace CameraInstructionOptions
