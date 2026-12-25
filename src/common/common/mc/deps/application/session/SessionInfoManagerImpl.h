#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/session/SessionInfoManager.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class SessionInfo; }
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

namespace Bedrock {

class SessionInfoManagerImpl : public ::Bedrock::SessionInfoManager {
public:
    // SessionInfoManagerImpl inner types define
    using SessionPublisher = ::Bedrock::PubSub::Publisher<
        void(
            ::Bedrock::NonOwnerPointer<::Bedrock::SessionInfoManager> const&,
            ::std::shared_ptr<::Bedrock::SessionInfo const> const&
        ),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                      mUnkecf54d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                  mUnkf540b9;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk5746d6;
    ::ll::UntypedStorage<8, 16>                                      mUnked4627;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 112)>                 mUnkea5b10;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initialize() /*override*/;

    virtual void beginNewSession() /*override*/;

    virtual ::std::shared_ptr<::Bedrock::SessionInfo const> getCurrentSession() const /*override*/;

    virtual void __unk_vfn_3();

    virtual ::Bedrock::PubSub::Connector<void(
        ::Bedrock::NonOwnerPointer<::Bedrock::SessionInfoManager> const&,
        ::std::shared_ptr<::Bedrock::SessionInfo const> const&
    )>&
    onCurrentSessionChanged() /*override*/;

    virtual ::std::string serializeSession(::Bedrock::SessionInfo const& session) const /*override*/;

    virtual ::std::shared_ptr<::Bedrock::SessionInfo> deserializeSession(::std::string_view contents) const
        /*override*/;

    virtual ~SessionInfoManagerImpl() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI SessionInfoManagerImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    SessionInfoManagerImpl() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SessionInfoManagerImpl& operator=(SessionInfoManagerImpl const&);
    SessionInfoManagerImpl(SessionInfoManagerImpl const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initialize();

    MCNAPI void $beginNewSession();

    MCNAPI ::std::shared_ptr<::Bedrock::SessionInfo const> $getCurrentSession() const;

    MCNAPI ::Bedrock::PubSub::Connector<void(
        ::Bedrock::NonOwnerPointer<::Bedrock::SessionInfoManager> const&,
        ::std::shared_ptr<::Bedrock::SessionInfo const> const&
    )>&
    $onCurrentSessionChanged();

    MCNAPI ::std::string $serializeSession(::Bedrock::SessionInfo const& session) const;

    MCNAPI ::std::shared_ptr<::Bedrock::SessionInfo> $deserializeSession(::std::string_view contents) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForImplBase();
#endif
    // NOLINTEND
};

} // namespace Bedrock
