#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/device/CacheOpenFailed.h"
#include "mc/deps/application/device/DeviceIdContext.h"
#include "mc/deps/application/device/DeviceIdEnvironment.h"
#include "mc/deps/application/device/DeviceIdManager.h"
#include "mc/deps/application/device/DeviceIdManager_Common.h"
#include "mc/deps/application/device/FileWriteError.h"
#include "mc/deps/application/device/NoCacheFound.h"
#include "mc/deps/application/device/ValidationFail.h"
#include "mc/deps/core/file/PathView.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/basic_cstring_view.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { struct DeviceIDPlatformEnvironment; }
// clang-format on

namespace Bedrock {

class DeviceIdManager_Win32 : public ::Bedrock::DeviceIdManager_Common {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _initializePlatform(::Bedrock::DeviceIDPlatformEnvironment const& environment) /*override*/;

    virtual ~DeviceIdManager_Win32() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_initializePlatform(::Bedrock::DeviceIDPlatformEnvironment const& environment);
    // NOLINTEND
};

} // namespace Bedrock
