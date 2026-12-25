#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/WeakPtrBase.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class PortInterface; }
namespace webrtc::internal { class WeakReference; }
// clang-format on

namespace webrtc {

template <typename T0>
class WeakPtr : public ::webrtc::internal::WeakPtrBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk96e878;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~WeakPtr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakPtr() = default;

    WeakPtr(::webrtc::internal::WeakReference const&, T0*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakPtr& operator=(WeakPtr const&);

#if !defined(LL_PLAT_A)
    WeakPtr(WeakPtr const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class WeakPtr<::webrtc::PortInterface> : public ::webrtc::internal::WeakPtrBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk96e878;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~WeakPtr();

    MCNAPI ::webrtc::PortInterface* operator->() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakPtr() = default;

    WeakPtr(::webrtc::internal::WeakReference const&, ::webrtc::PortInterface*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakPtr& operator=(WeakPtr const&);
    WeakPtr(WeakPtr const&);
#endif

#if defined(LL_PLAT_A)
    WeakPtr& operator=(WeakPtr const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
