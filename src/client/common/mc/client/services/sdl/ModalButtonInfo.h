#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SDL {

struct ModalButtonInfo {
public:
    // ModalButtonInfo inner types define
    enum class ActionType : int {
        Purchase = 0,
        Unknown  = 1,
    };

    enum class OfferType : int {
        PlatformOffer        = 0,
        VirtualCurrencyOffer = 1,
        Unknown              = 2,
    };
};

} // namespace SDL
