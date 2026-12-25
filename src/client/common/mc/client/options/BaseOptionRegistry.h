#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/options/IOptionRegistry.h"

#if defined(LL_PLAT_C)
class BaseOptionRegistry : public ::IOptionRegistry,
                           public ::ll::UntypedStorage<8, 6608>,
                           public ::std::enable_shared_from_this<::IOptionRegistry>
#else
class BaseOptionRegistry : public ::IOptionRegistry,
                           public ::std::enable_shared_from_this<::IOptionRegistry>,
                           public ::ll::UntypedStorage<8, 6608>
#endif
{
};
