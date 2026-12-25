#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace persona::multiplayer {

class AppearanceProcessor : public ::std::enable_shared_from_this<::persona::multiplayer::AppearanceProcessor> {
public:
    // AppearanceProcessor inner types declare
    // clang-format off
    struct PrivateTag;
    // clang-format on

    // AppearanceProcessor inner types define
    enum class ProcessingPath : uchar {
        Legacy             = 0,
        PersonaFromLocal   = 1,
        PersonaFromService = 2,
    };

    struct PrivateTag {};
};

} // namespace persona::multiplayer
