#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/threading/AsyncErrc.h"
#endif

// auto generated forward declare list
// clang-format off
class Scheduler;
#if defined(LL_PLAT_A)
class WorkerPool;
#endif
#if !defined(LL_PLAT_S)
namespace Bedrock::Threading { class AssignedThread; }
#endif
// clang-format on

namespace Bedrock::Threading {

// functions
// NOLINTBEGIN
MCNAPI ::gsl::not_null<::Scheduler*> getMainThreadScheduler();

#if !defined(LL_PLAT_S)
MCNAPI ::Bedrock::Threading::AssignedThread& getMainThread();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::gsl::not_null<::WorkerPool*> getDefaultWorkerPool();

MCNAPI ::gsl::not_null<::WorkerPool*> getNetworkWorkerPool();

MCNAPI ::std::error_code MakeErrorCode(::Bedrock::Threading::AsyncErrc id);

MCNAPI ::Bedrock::Threading::AssignedThread& getServerThread();

MCNAPI bool IS_RUNNING_STATICS();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::function<void()>& gBlockingCallback();
#endif

MCNAPI uint64& sMainProcToken();
// NOLINTEND

} // namespace Bedrock::Threading
