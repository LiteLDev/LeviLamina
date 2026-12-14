#pragma once

#include "mc/_HeaderOutputPredefine.h"

class PersonaPieceFactory {
public:
    // PersonaPieceFactory inner types define
    enum class PieceIdSource : int {
        PackManifest = 0,
        PieceMeta    = 1,
    };
};
