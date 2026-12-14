#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/app_platform_impl/Impl.h"
#include "mc/deps/application/IClientAppPlatformImpl.h"

namespace AppPlatformImpl {

class ClientImpl : public ::AppPlatformImpl::Impl,
                   public ::IClientAppPlatformImpl,
                   public ::ll::UntypedStorage<8, 8> {};

} // namespace AppPlatformImpl
