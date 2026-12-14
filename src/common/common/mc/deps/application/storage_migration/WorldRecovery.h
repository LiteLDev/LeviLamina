#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/DeferralType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class DeferredSubscription; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Bedrock {

class WorldRecovery : public ::Bedrock::EnableNonOwnerReferences, public ::Bedrock::ImplBase<::Bedrock::WorldRecovery> {
public:
    // WorldRecovery inner types declare
    // clang-format off
    struct RecoveryResult;
    struct RecoveryUpdate;
    // clang-format on

    // WorldRecovery inner types define
#if !defined(LL_PLAT_A)
    using RecoveryResultHandle = ::Bedrock::Threading::Async<::Bedrock::WorldRecovery::RecoveryResult>;
#endif

    using RecoveryUpdateFn = ::std::function<void(::Bedrock::WorldRecovery::RecoveryUpdate const&)>;

    struct RecoveryResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk20e3c7;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2c4a52;
        ::ll::UntypedStorage<8, 8>                     mUnk990243;
        ::ll::UntypedStorage<8, 8>                     mUnk3d5990;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI RecoveryResult(::Bedrock::WorldRecovery::RecoveryResult const&);
#endif

#if !defined(LL_PLAT_S)
        MCNAPI ~RecoveryResult();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RecoveryResult& operator=(RecoveryResult const&);
        RecoveryResult();
#endif

#if defined(LL_PLAT_A)
        RecoveryResult& operator=(RecoveryResult const&);
        RecoveryResult();
        RecoveryResult(RecoveryResult const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::Bedrock::WorldRecovery::RecoveryResult const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct RecoveryUpdate {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk156d00;
        ::ll::UntypedStorage<4, 4>                     mUnkbedef3;
        ::ll::UntypedStorage<4, 4>                     mUnke4004d;
        ::ll::UntypedStorage<8, 8>                     mUnkd29cbd;
        ::ll::UntypedStorage<8, 8>                     mUnkcd04b0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~RecoveryUpdate();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        RecoveryUpdate& operator=(RecoveryUpdate const&);
        RecoveryUpdate();
#endif

#if defined(LL_PLAT_C)
        RecoveryUpdate& operator=(RecoveryUpdate const&);
        RecoveryUpdate();
        RecoveryUpdate(RecoveryUpdate const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initialize() = 0;

    virtual ::std::tuple<
        ::Bedrock::Threading::Async<::Bedrock::WorldRecovery::RecoveryResult>,
        ::Bedrock::PubSub::DeferredSubscription>
        doRecovery(
            ::std::string_view,
            ::std::function<void(::Bedrock::WorldRecovery::RecoveryUpdate const&)>,
            ::Bedrock::PubSub::DeferralType
        ) = 0;

    virtual ::Core::PathBuffer<::std::string> const& getRecoveryDestinationPath() const = 0;

#if defined(LL_PLAT_A)
    virtual ~WorldRecovery() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace Bedrock
