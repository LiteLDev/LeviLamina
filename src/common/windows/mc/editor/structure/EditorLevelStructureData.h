#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/structure/StructureData.h"

namespace Editor {

struct EditorLevelStructureData : public ::Editor::StructureData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnka9611d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorLevelStructureData(::std::string strucNamespace, ::std::string name, ::std::string levelId);

    MCNAPI ~EditorLevelStructureData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorLevelStructureData& operator=(EditorLevelStructureData const&);
    EditorLevelStructureData();
    EditorLevelStructureData(EditorLevelStructureData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string strucNamespace, ::std::string name, ::std::string levelId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
