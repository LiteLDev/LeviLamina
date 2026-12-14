#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/social/EnableResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Social { class MultiplayerServiceManager; }
// clang-format on

namespace AdhocHelper {

// functions
// NOLINTBEGIN
MCNAPI void disableAdhoc(
    ::Bedrock::NonOwnerPointer<::Social::MultiplayerServiceManager> const& serviceManager,
    ::std::function<void(bool)>                                            onComplete
);

MCNAPI void enableAdhoc(
    ::Bedrock::NonOwnerPointer<::Social::MultiplayerServiceManager> const& serviceManager,
    ::std::function<void(::Social::EnableResult)>                          onComplete
);

#if defined(LL_PLAT_A)
MCNAPI bool isAdhocEnabled(::Bedrock::NonOwnerPointer<::Social::MultiplayerServiceManager> const& serviceManager);
#endif
// NOLINTEND

} // namespace AdhocHelper
