#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountedNonVirtual.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class OperationsChain : public ::webrtc::RefCountedNonVirtual<::webrtc::OperationsChain> {
public:
    // OperationsChain inner types declare
    // clang-format off
    class CallbackHandle;
    // clang-format on

    // OperationsChain inner types define
    class CallbackHandle : public ::ll::UntypedStorage<8, 8> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk83c700;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit CallbackHandle(::webrtc::scoped_refptr<::webrtc::OperationsChain> operations_chain);

        MCNAPI ~CallbackHandle();
#endif

        MCNAPI void OnOperationComplete();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CallbackHandle(::webrtc::OperationsChain::CallbackHandle const&) = default;

#if !defined(LL_PLAT_A)
        explicit CallbackHandle(::webrtc::scoped_refptr<::webrtc::OperationsChain> operations_chain);

        ~CallbackHandle() = default;
#endif

        ::webrtc::OperationsChain::CallbackHandle&
        operator=(::webrtc::OperationsChain::CallbackHandle const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CallbackHandle();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::scoped_refptr<::webrtc::OperationsChain> operations_chain);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnkfd103c;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnkfd103c;
#endif
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                    mUnk5f85fa;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 64)> mUnkdd16de;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OperationsChain();
#endif

    MCNAPI ~OperationsChain();

    MCNAPI ::std::function<void()> CreateOperationsChainCallback();

    MCNAPI bool IsEmpty() const;

#if defined(LL_PLAT_A)
    MCNAPI void OnOperationComplete();
#endif

    MCNAPI void SetOnChainEmptyCallback(::std::function<void()> on_chain_empty_callback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OperationsChain() = default;
#endif

    OperationsChain(::webrtc::OperationsChain const&) = default;

    ::webrtc::OperationsChain& operator=(::webrtc::OperationsChain const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::OperationsChain> Create();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
