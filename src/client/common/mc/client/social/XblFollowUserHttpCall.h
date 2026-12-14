#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/social/XblHttpRequestHandler.h"
#endif

namespace Social {

#if defined(LL_PLAT_C)
class XblFollowUserHttpCall : public ::Social::XblHttpRequestHandler<::Social::XblFollowUserHttpCall>
#else
class XblFollowUserHttpCall : public ::ll::UntypedStorage<1, 1>
#endif
{
};

} // namespace Social
