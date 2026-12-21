#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/JigsawJsonType.h"

// auto generated forward declare list
// clang-format off
class JigsawStructureRegistry;
namespace Editor::Services { struct EditorRegistryFile; }
// clang-format on

namespace Editor::Services {

struct EditorJigsawRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkeeb951;
    ::ll::UntypedStorage<8, 16> mUnk1c71cc;
    ::ll::UntypedStorage<1, 1>  mUnkdad106;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorJigsawRegistry(
        ::std::unique_ptr<::JigsawStructureRegistry>                                                          registry,
        ::std::map<::Editor::Services::JigsawJsonType, ::std::vector<::Editor::Services::EditorRegistryFile>> jigsawJson
    );

    MCNAPI ~EditorJigsawRegistry();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorJigsawRegistry() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorJigsawRegistry& operator=(EditorJigsawRegistry const&);
    EditorJigsawRegistry(EditorJigsawRegistry const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::JigsawStructureRegistry>                                                          registry,
        ::std::map<::Editor::Services::JigsawJsonType, ::std::vector<::Editor::Services::EditorRegistryFile>> jigsawJson
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services
