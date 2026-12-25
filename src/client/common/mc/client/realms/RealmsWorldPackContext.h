#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

class RealmsWorldPackContext {
public:
    // RealmsWorldPackContext inner types declare
    // clang-format off
    class RealmsWorldPackContextImpl;
    // clang-format on

    // RealmsWorldPackContext inner types define
    enum class RealmsWorldPackContextState : int {
        IDLE            = 0,
        FETCHING_PACKS  = 1,
        FAILED          = 2,
        PACKS_AVAILABLE = 3,
    };

    class RealmsWorldPackContextImpl
    : public ::std::enable_shared_from_this<::Realms::RealmsWorldPackContext::RealmsWorldPackContextImpl> {};
};

} // namespace Realms
