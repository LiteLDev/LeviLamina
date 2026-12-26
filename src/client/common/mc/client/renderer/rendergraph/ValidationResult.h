#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace rendergraph {

enum class ValidationResult : int {
    Valid                         = 0,
    UnreachablePass               = 1,
    BeginFailure                  = 2,
    CriticalFailure               = 3,
    ExternalResourceNotFound      = 4,
    ExternalResourceMismatch      = 5,
    TransientResourceNotFound     = 6,
    InvalidResourceAccess         = 7,
    InvalidResourceTargetLink     = 8,
    InvalidResourceViewLink       = 9,
    DuplicateResourceBinding      = 10,
    DuplicateFramebufferBinding   = 11,
    InvalidFramebufferLink        = 12,
    InvalidFramebufferRequirement = 13,
    EndFailure                    = 14,
};

}
