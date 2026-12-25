#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Prefabs::PrefabDBInstanceLoader::v1 {

struct InstanceStructureRef {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk282a1e;
    ::ll::UntypedStorage<8, 16> mUnkff878d;
    ::ll::UntypedStorage<1, 1>  mUnk276fa5;
    ::ll::UntypedStorage<1, 1>  mUnk354e7e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InstanceStructureRef& operator=(InstanceStructureRef const&);
    InstanceStructureRef();
    // NOLINTEND
};

} // namespace Editor::Prefabs::PrefabDBInstanceLoader::v1
