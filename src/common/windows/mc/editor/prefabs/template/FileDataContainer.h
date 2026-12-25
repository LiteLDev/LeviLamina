#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Prefabs::PrefabDBTemplateLoader::CurrentVersion {

struct FileDataContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>  mUnk2cb679;
    ::ll::UntypedStorage<8, 192> mUnk1a98ff;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FileDataContainer();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileDataContainer& operator=(FileDataContainer const&);
    FileDataContainer();
    FileDataContainer(FileDataContainer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Prefabs::PrefabDBTemplateLoader::CurrentVersion
