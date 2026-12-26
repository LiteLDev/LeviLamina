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
        Idle           = 0,
        FetchingPacks  = 1,
        Failed         = 2,
        PacksAvailable = 3,
    };

    class RealmsWorldPackContextImpl
    : public ::std::enable_shared_from_this<::Realms::RealmsWorldPackContext::RealmsWorldPackContextImpl> {};
};

} // namespace Realms
