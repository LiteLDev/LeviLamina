#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountedNonVirtual.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TaskQueueBase; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class PendingTaskSafetyFlag : public ::webrtc::RefCountedNonVirtual<::webrtc::PendingTaskSafetyFlag> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk5ef7f3;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnkbf9097;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnkbf9097;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void SetAlive();

    MCNAPI void SetNotAlive();

    MCNAPI bool alive() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PendingTaskSafetyFlag(bool);

    PendingTaskSafetyFlag(bool, ::webrtc::TaskQueueBase*);

#if defined(LL_PLAT_A)
    ~PendingTaskSafetyFlag() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PendingTaskSafetyFlag& operator=(PendingTaskSafetyFlag const&);
    PendingTaskSafetyFlag();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag> Create();

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag>
    CreateAttachedToTaskQueue(bool alive, ::webrtc::TaskQueueBase* attached_queue);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag> CreateDetached();

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag> CreateDetachedInactive();

#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag> CreateInternal(bool alive);
#endif
    // NOLINTEND
};

} // namespace webrtc
