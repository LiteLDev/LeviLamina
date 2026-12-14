#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct StructureData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk331129;
    ::ll::UntypedStorage<8, 32> mUnka24d8a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StructureData(::std::string structureNamespace, ::std::string structureName);

    MCNAPI StructureData(::Editor::StructureData const&);

    MCNAPI ~StructureData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureData& operator=(StructureData const&);
    StructureData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string structureNamespace, ::std::string structureName);

    MCNAPI void* $constructor(::Editor::StructureData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
