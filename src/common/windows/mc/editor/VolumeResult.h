#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct VolumeResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64>  mUnk221ebf;
    ::ll::UntypedStorage<8, 112> mUnk18db29;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VolumeResult& operator=(VolumeResult const&);
    VolumeResult();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
