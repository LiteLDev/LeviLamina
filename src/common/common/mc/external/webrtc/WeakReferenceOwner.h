#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc::internal { class WeakReference; }
// clang-format on

namespace webrtc::internal {

class WeakReferenceOwner : public ::ll::IndirectReturn<WeakReferenceOwner> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkaaf5b1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WeakReferenceOwner();

    MCNAPI ~WeakReferenceOwner();

    MCNAPI ::webrtc::internal::WeakReference GetRef() const;

    MCNAPI void Invalidate();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakReferenceOwner& operator=(WeakReferenceOwner const&);
#endif

#if defined(LL_PLAT_A)
    WeakReferenceOwner& operator=(WeakReferenceOwner const&);
    WeakReferenceOwner(WeakReferenceOwner const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc::internal
