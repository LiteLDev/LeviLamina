#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Http { class DispatcherProcess; }
#endif
// clang-format on

namespace Bedrock::Http {

class Factory {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::Bedrock::Http::DispatcherProcess> createDispatcher();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Http
