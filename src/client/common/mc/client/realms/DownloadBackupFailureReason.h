#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class DownloadBackupFailureReason : int {
    VanillaWorldNotAvailable = 0,
    LevelDatUnparsed         = 1,
    LevelDatInvalid          = 2,
    InvalidDestinationPath   = 3,
};

}
