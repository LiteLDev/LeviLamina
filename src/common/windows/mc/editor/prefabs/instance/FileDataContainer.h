#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Prefabs::PrefabDBInstanceLoader::CurrentVersion {

struct FileDataContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkde3aa4;
    ::ll::UntypedStorage<8, 80> mUnk1fadaf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FileDataContainer(::Editor::Prefabs::PrefabDBInstanceLoader::CurrentVersion::FileDataContainer const&);

    MCNAPI ~FileDataContainer();

    MCNAPI ::Editor::Prefabs::PrefabDBInstanceLoader::CurrentVersion::FileDataContainer&
    operator=(::Editor::Prefabs::PrefabDBInstanceLoader::CurrentVersion::FileDataContainer&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileDataContainer& operator=(FileDataContainer const&);
    FileDataContainer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Prefabs::PrefabDBInstanceLoader::CurrentVersion::FileDataContainer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Prefabs::PrefabDBInstanceLoader::CurrentVersion
