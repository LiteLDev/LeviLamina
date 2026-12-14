#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class PendingTaskSafetyFlag; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class ScopedTaskSafety : public ::ll::IndirectReturn<ScopedTaskSafety> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5b067b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScopedTaskSafety();

#if !defined(LL_PLAT_A)
    MCNAPI void reset(::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag> new_flag);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScopedTaskSafety() = default;

    explicit ScopedTaskSafety(::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScopedTaskSafety& operator=(ScopedTaskSafety const&);
#endif

#if defined(LL_PLAT_A)
    ScopedTaskSafety& operator=(ScopedTaskSafety const&);
    ScopedTaskSafety(ScopedTaskSafety const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
