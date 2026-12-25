#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { class OSThreadPriority; }
#endif
// clang-format on

namespace Bedrock::Threading {

class ThreadUtil {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void setCoreAffinity(void const* nativeHandle, int const idealCore, uint64 const desiredCoreMask);

    MCNAPI static void setCurrentThreadCoreAffinity(int const idealCore, uint64 const desiredCoreMask);

    MCNAPI static void setCurrentThreadPriority(::Bedrock::Threading::OSThreadPriority const& pri);

    MCNAPI static void setCoreAffinity(int64 const& nativeHandle, uint64 const desiredCoreMask);

    MCNAPI static void setThreadPriority(int64 const& nativeHandle, ::Bedrock::Threading::OSThreadPriority const& pri);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading
