#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TaskQueueBase; }
namespace webrtc { struct TaskQueueDeleter; }
// clang-format on

namespace webrtc {

class TaskQueueFactory {
public:
    // TaskQueueFactory inner types define
    enum class Priority : int {
        NORMAL = 0,
        HIGH   = 1,
        LOW    = 2,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~TaskQueueFactory() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~TaskQueueFactory();
#endif

    virtual ::std::unique_ptr<::webrtc::TaskQueueBase, ::webrtc::TaskQueueDeleter>
    CreateTaskQueue(::std::string_view name, ::webrtc::TaskQueueFactory::Priority priority) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
