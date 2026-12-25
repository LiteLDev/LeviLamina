#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0> class FinalRefCountedObject; }
// clang-format on

namespace webrtc::internal {

class WeakReference : public ::ll::IndirectReturn<WeakReference> {
public:
    // WeakReference inner types declare
    // clang-format off
    class Flag;
    // clang-format on

    // WeakReference inner types define
    using RefCountedFlag = ::webrtc::FinalRefCountedObject<::webrtc::internal::WeakReference::Flag>;

    class Flag : public ::ll::IndirectReturn<Flag> {
    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ::ll::UntypedStorage<1, 1> mUnkbf9e15;
        ::ll::UntypedStorage<1, 1> mUnkae3099;
#else
        union {
            ::ll::UntypedStorage<1, 1> mUnkbf9e15;
            ::ll::UntypedStorage<1, 1> mUnkae3099;
        };
#endif
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void Invalidate();

        MCNAPI bool IsValid() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Flag() = default;

#if defined(LL_PLAT_A)
        ~Flag() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Flag& operator=(Flag const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4cde19;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WeakReference();

#if defined(LL_PLAT_A)
    MCNAPI explicit WeakReference(::webrtc::FinalRefCountedObject<::webrtc::internal::WeakReference::Flag> const* flag);
#endif

    MCNAPI WeakReference(::webrtc::internal::WeakReference const& other);

    MCNAPI WeakReference(::webrtc::internal::WeakReference&& other);

    MCNAPI ~WeakReference();

    MCNAPI bool is_valid() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit WeakReference(::webrtc::FinalRefCountedObject<::webrtc::internal::WeakReference::Flag> const* flag);
#endif

    ::webrtc::internal::WeakReference& operator=(::webrtc::internal::WeakReference const&) = default;

    ::webrtc::internal::WeakReference& operator=(::webrtc::internal::WeakReference&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::FinalRefCountedObject<::webrtc::internal::WeakReference::Flag> const* flag);
#endif

    MCNAPI void* $constructor(::webrtc::internal::WeakReference const& other);

    MCNAPI void* $constructor(::webrtc::internal::WeakReference&& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc::internal
