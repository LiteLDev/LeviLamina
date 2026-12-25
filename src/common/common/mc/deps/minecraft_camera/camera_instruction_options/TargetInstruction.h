#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

namespace CameraInstructionOptions {

struct TargetInstruction {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Vec3> mTargetCenterOffset;
    int64                   mTargetActorId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::CameraInstructionOptions::TargetInstruction const& other) const;
#endif
    // NOLINTEND
};

} // namespace CameraInstructionOptions
