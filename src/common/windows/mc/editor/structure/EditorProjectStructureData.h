#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/structure/StructureData.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class EditorStructureTemplate; }
// clang-format on

namespace Editor {

struct EditorProjectStructureData : public ::Editor::StructureData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 440> mUnk3cc5b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EditorProjectStructureData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorProjectStructureData(::std::string structureNamespace, ::std::string structureName);

    EditorProjectStructureData(::std::string, ::std::string, ::Editor::EditorStructureTemplate const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorProjectStructureData& operator=(EditorProjectStructureData const&);
    EditorProjectStructureData();
    EditorProjectStructureData(EditorProjectStructureData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
