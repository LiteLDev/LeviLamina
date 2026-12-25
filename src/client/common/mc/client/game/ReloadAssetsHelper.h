#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/dev_tools/ReloadChoice.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
// clang-format on

namespace ReloadAssetsHelper {

// functions
// NOLINTBEGIN
MCNAPI void requestReloadAssets(
    ::IClientInstance&                clientInstance,
    ::std::string&                    playerId,
    ::Bedrock::DevTools::ReloadChoice reloadChoice
);
// NOLINTEND

} // namespace ReloadAssetsHelper
