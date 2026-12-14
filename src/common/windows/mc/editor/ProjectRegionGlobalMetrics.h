#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/ProjectRegionMetrics.h"

namespace Editor {

struct ProjectRegionGlobalMetrics : public ::Editor::ProjectRegionMetrics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk9798de;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ProjectRegionGlobalMetrics();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProjectRegionGlobalMetrics& operator=(ProjectRegionGlobalMetrics const&);
    ProjectRegionGlobalMetrics();
    ProjectRegionGlobalMetrics(ProjectRegionGlobalMetrics const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
