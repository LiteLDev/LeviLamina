#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/structure/StructureData.h"

namespace Editor {

struct EditorFileStructureData : public ::Editor::StructureData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk66cbf8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorFileStructureData(::std::string strucNamespace, ::std::string name, ::std::string path);

    MCNAPI ~EditorFileStructureData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorFileStructureData& operator=(EditorFileStructureData const&);
    EditorFileStructureData();
    EditorFileStructureData(EditorFileStructureData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string strucNamespace, ::std::string name, ::std::string path);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
