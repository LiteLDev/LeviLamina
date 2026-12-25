#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/structure/StructureData.h"

// auto generated forward declare list
// clang-format off
struct PackIdVersion;
// clang-format on

namespace Editor {

struct EditorBPStructureData : public ::Editor::StructureData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkf5c18f;
    ::ll::UntypedStorage<8, 32> mUnkbe8ba9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorBPStructureData(
        ::std::string   strucNamespace,
        ::std::string   name,
        ::PackIdVersion idVersion,
        ::std::string   path
    );

    MCNAPI EditorBPStructureData(::Editor::EditorBPStructureData const&);

    MCNAPI ~EditorBPStructureData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorBPStructureData& operator=(EditorBPStructureData const&);
    EditorBPStructureData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::string strucNamespace, ::std::string name, ::PackIdVersion idVersion, ::std::string path);

    MCNAPI void* $constructor(::Editor::EditorBPStructureData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
