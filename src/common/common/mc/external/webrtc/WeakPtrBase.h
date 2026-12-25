#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc::internal { class WeakReference; }
// clang-format on

namespace webrtc::internal {

class WeakPtrBase : public ::ll::IndirectReturn<WeakPtrBase> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkcb21f0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WeakPtrBase();
#endif

    MCNAPI explicit WeakPtrBase(::webrtc::internal::WeakReference const& ref);

    MCNAPI ~WeakPtrBase();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakPtrBase() = default;
#endif

    WeakPtrBase(::webrtc::internal::WeakPtrBase const&) = default;

    WeakPtrBase(::webrtc::internal::WeakPtrBase&&) = default;

    ::webrtc::internal::WeakPtrBase& operator=(::webrtc::internal::WeakPtrBase const&) = default;

    ::webrtc::internal::WeakPtrBase& operator=(::webrtc::internal::WeakPtrBase&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::internal::WeakReference const& ref);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc::internal
