#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/xal/foundation/AsyncQueue.h"

// auto generated forward declare list
// clang-format off
namespace Xal { class Exception; }
namespace Xal { template <typename T0, typename T1> class IntrusivePtr; }
namespace Xal { template <typename T0> struct IntrusivePtrIIntrusivePolicy; }
namespace Xal::Detail { struct IRunnable; }
// clang-format on

namespace Xal::Detail {

// functions
// NOLINTBEGIN
MCNAPI void* InternalAlloc(uint64 size);

MCNAPI void InternalFree(void* ptr);

MCNAPI int StdBadAllocToResult(::std::bad_alloc const& e, char const* function, char const* file, uint line);

MCNAPI int StdExceptionToResult(::std::exception const& e, char const* function, char const* file, uint line);

MCNAPI int UnknownExceptionToResult(char const* function, char const* file, uint line);

MCNAPI int XalExceptionToResult(::Xal::Exception const& e, char const* function, char const* file, uint line);

MCNAPI void InvokeCallbackOnStream(
    ::Xal::IntrusivePtr<::Xal::Detail::IRunnable, ::Xal::IntrusivePtrIIntrusivePolicy<::Xal::Detail::IRunnable>>&&
                              wrappedCallback,
    ::Xal::AsyncQueue::Stream stream
);

MCNAPI void RunTaskOnStream(
    ::Xal::IntrusivePtr<::Xal::Detail::IRunnable, ::Xal::IntrusivePtrIIntrusivePolicy<::Xal::Detail::IRunnable>>&&
                              wrappedTask,
    ::Xal::AsyncQueue::Stream stream
);

MCNAPI void RunTaskOnStream(
    ::Xal::IntrusivePtr<::Xal::Detail::IRunnable, ::Xal::IntrusivePtrIIntrusivePolicy<::Xal::Detail::IRunnable>>&&
                                wrappedTask,
    ::Xal::AsyncQueue::Stream   stream,
    ::std::chrono::milliseconds delay
);

MCNAPI uint64 FormatHelperMeasure(char const* format, __builtin_va_list args);

MCNAPI uint64 FormatHelperWrite(uint64 bufferSize, char* buffer, char const* format, __builtin_va_list args);
// NOLINTEND

} // namespace Xal::Detail
