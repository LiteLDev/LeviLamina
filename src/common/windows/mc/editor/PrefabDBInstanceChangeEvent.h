#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Prefabs {

struct PrefabDBInstanceChangeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnke52242;
    ::ll::UntypedStorage<8, 16> mUnkced375;
    ::ll::UntypedStorage<4, 4>  mUnkb4738c;
    ::ll::UntypedStorage<8, 16> mUnkf8e557;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBInstanceChangeEvent& operator=(PrefabDBInstanceChangeEvent const&);
    PrefabDBInstanceChangeEvent();
    // NOLINTEND
};

} // namespace Editor::Prefabs
