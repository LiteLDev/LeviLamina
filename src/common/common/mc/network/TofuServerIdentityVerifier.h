#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/network/IIdentityAssertionVerifier.h"
#endif
#include "mc/network/ServerIdentityAssertionVerifier.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class TrustStore;
class WorkerPool;
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

class TofuServerIdentityVerifier : public ::ServerIdentityAssertionVerifier {
public:
    // TofuServerIdentityVerifier inner types define
    using PromptCallback = ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnkdd0689;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk93bfb4;
    ::ll::UntypedStorage<8, 8>                     mUnka6bee3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~TofuServerIdentityVerifier() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~TofuServerIdentityVerifier() /*override*/;
#endif

    virtual ::Bedrock::Threading::Async<bool>
    verify(::std::string_view assertion, ::std::string_view fingerprintJson) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI TofuServerIdentityVerifier(
        ::gsl::not_null<::std::shared_ptr<::TrustStore>>                 trustStore,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()> prompt
    );

    MCNAPI TofuServerIdentityVerifier(
        ::gsl::not_null<::std::shared_ptr<::TrustStore>>                 trustStore,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()> prompt,
        ::WorkerPool&                                                    workerPool,
        ::Scheduler&                                                     scheduler
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    TofuServerIdentityVerifier(
        ::gsl::not_null<::std::shared_ptr<::TrustStore>>                 trustStore,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()> prompt
    );

    TofuServerIdentityVerifier(
        ::gsl::not_null<::std::shared_ptr<::TrustStore>>                 trustStore,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()> prompt,
        ::WorkerPool&                                                    workerPool,
        ::Scheduler&                                                     scheduler
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TofuServerIdentityVerifier& operator=(TofuServerIdentityVerifier const&);
    TofuServerIdentityVerifier();
    TofuServerIdentityVerifier(TofuServerIdentityVerifier const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::gsl::not_null<::std::shared_ptr<::TrustStore>>                 trustStore,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()> prompt
    );

    MCNAPI void* $constructor(
        ::gsl::not_null<::std::shared_ptr<::TrustStore>>                 trustStore,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()> prompt,
        ::WorkerPool&                                                    workerPool,
        ::Scheduler&                                                     scheduler
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<bool> $verify(::std::string_view assertion, ::std::string_view fingerprintJson);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
