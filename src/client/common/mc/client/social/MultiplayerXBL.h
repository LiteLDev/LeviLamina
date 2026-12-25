#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

class MultiplayerXBL : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(1616, 1832)>,
                       public ::std::enable_shared_from_this<::Social::MultiplayerXBL> {
public:
    // MultiplayerXBL inner types declare
    // clang-format off
    struct MultiplayerXBLSharedObjects;
    // clang-format on

    // MultiplayerXBL inner types define
    struct MultiplayerXBLSharedObjects {};
};

} // namespace Social
