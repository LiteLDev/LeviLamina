#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

struct EditorRegistryFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk8d8bfc;
    ::ll::UntypedStorage<8, 32> mUnkf85e7c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorRegistryFile(::std::string const& fileName, ::std::string const& fileJson);

    MCNAPI EditorRegistryFile(::Editor::Services::EditorRegistryFile const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorRegistryFile() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorRegistryFile& operator=(EditorRegistryFile const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& fileName, ::std::string const& fileJson);

    MCNAPI void* $constructor(::Editor::Services::EditorRegistryFile const&);
    // NOLINTEND
};

} // namespace Editor::Services
