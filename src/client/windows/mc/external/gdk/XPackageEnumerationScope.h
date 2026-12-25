#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XPackageEnumerationScope : uint {
    ThisOnly       = 0,
    ThisAndRelated = 1,
    ThisPublisher  = 2,
};
