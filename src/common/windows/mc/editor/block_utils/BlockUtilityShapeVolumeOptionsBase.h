#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

struct BlockUtilityShapeVolumeOptionsBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk793a0f;
    ::ll::UntypedStorage<4, 4> mUnkc385de;
    ::ll::UntypedStorage<4, 4> mUnka63c42;
    ::ll::UntypedStorage<4, 4> mUnk701625;
    ::ll::UntypedStorage<4, 4> mUnkecd515;
    ::ll::UntypedStorage<4, 4> mUnkb1fdcf;
    ::ll::UntypedStorage<1, 1> mUnk4cb530;
    ::ll::UntypedStorage<4, 4> mUnk641de7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockUtilityShapeVolumeOptionsBase& operator=(BlockUtilityShapeVolumeOptionsBase const&);
    BlockUtilityShapeVolumeOptionsBase();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
