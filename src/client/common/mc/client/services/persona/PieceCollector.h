#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace persona {

class PieceCollector : public ::std::enable_shared_from_this<::persona::PieceCollector> {
public:
    // PieceCollector inner types define
    enum class State : char {
        None               = 0,
        Downloading        = 1,
        ImportingSucceeded = 2,
        Applying           = 3,
    };
};

} // namespace persona
