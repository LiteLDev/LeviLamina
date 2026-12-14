#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

enum class ManifestTaskActivity : uint64 {
    CountingBlocks  = 0,
    SortingManifest = 1,
    Count           = 2,
};

}
