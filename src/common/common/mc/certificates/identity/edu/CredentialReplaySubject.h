#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class SingleThreadedLock; }
namespace edu::auth { struct CredentialsObserver; }
// clang-format on

namespace edu::auth {

template <typename T0, typename T1>
class CredentialReplaySubject {};

template <>
class CredentialReplaySubject<::edu::auth::CredentialsObserver, ::Core::SingleThreadedLock> {
public:
    // CredentialReplaySubject<edu::auth::CredentialsObserver, Core::SingleThreadedLock> inner types define
#if !defined(LL_PLAT_A)
    using Type = ::edu::auth::CredentialsObserver;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk17f151;
    ::ll::UntypedStorage<8, 32> mUnk9e79f5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~CredentialReplaySubject();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addObserver(::edu::auth::CredentialsObserver& observer);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CredentialReplaySubject() = default;

    CredentialReplaySubject(
        ::edu::auth::CredentialReplaySubject<::edu::auth::CredentialsObserver, ::Core::SingleThreadedLock> const&
    );

#if defined(LL_PLAT_S)
    ~CredentialReplaySubject() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CredentialReplaySubject& operator=(CredentialReplaySubject const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace edu::auth
