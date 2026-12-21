#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/ProjectRegionMetrics.h"

namespace Editor {

struct ProjectRegionPlayerMetrics : public ::Editor::ProjectRegionMetrics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2e4fdb;
    ::ll::UntypedStorage<8, 32> mUnk88aaf3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ProjectRegionPlayerMetrics(::Editor::ProjectRegionPlayerMetrics const&);

    MCNAPI ~ProjectRegionPlayerMetrics();

    MCNAPI ::Editor::ProjectRegionPlayerMetrics& operator=(::Editor::ProjectRegionPlayerMetrics&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProjectRegionPlayerMetrics& operator=(ProjectRegionPlayerMetrics const&);
    ProjectRegionPlayerMetrics();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ProjectRegionPlayerMetrics const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
