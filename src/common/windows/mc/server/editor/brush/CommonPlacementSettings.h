#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Brush {

struct CommonPlacementSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk685fb0;
    ::ll::UntypedStorage<8, 8> mUnk8476b3;
    ::ll::UntypedStorage<8, 8> mUnk23f4df;
    ::ll::UntypedStorage<8, 8> mUnk56a08f;
    ::ll::UntypedStorage<8, 8> mUnk8b8e7b;
    ::ll::UntypedStorage<1, 1> mUnk7edc09;
    ::ll::UntypedStorage<8, 8> mUnk4503a8;
    ::ll::UntypedStorage<4, 4> mUnk5d872d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommonPlacementSettings& operator=(CommonPlacementSettings const&);
    CommonPlacementSettings();
    // NOLINTEND
};

} // namespace Editor::Brush
