#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Prefabs {

struct PrefabDBTemplateChangeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkcc1c99;
    ::ll::UntypedStorage<8, 16> mUnkb5b85d;
    ::ll::UntypedStorage<8, 16> mUnk222b64;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBTemplateChangeEvent& operator=(PrefabDBTemplateChangeEvent const&);
    PrefabDBTemplateChangeEvent();
    // NOLINTEND
};

} // namespace Editor::Prefabs
