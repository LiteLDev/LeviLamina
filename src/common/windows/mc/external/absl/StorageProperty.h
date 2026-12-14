#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl::internal_any_invocable {

enum class StorageProperty : uint64 {
    kAlignment   = 8,
    kStorageSize = 16,
};

}
