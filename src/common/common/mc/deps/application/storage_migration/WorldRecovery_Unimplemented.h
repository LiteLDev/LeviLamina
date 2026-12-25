#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/storage_migration/WorldRecovery.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif
#include "mc/deps/core/utility/pub_sub/DeferralType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class DeferredSubscription; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Bedrock {

class WorldRecovery_Unimplemented : public ::Bedrock::WorldRecovery {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initialize() /*override*/;

    virtual ::std::tuple<
        ::Bedrock::Threading::Async<::Bedrock::WorldRecovery::RecoveryResult>,
        ::Bedrock::PubSub::DeferredSubscription>
        doRecovery(
            ::std::string_view,
            ::std::function<void(::Bedrock::WorldRecovery::RecoveryUpdate const&)>,
            ::Bedrock::PubSub::DeferralType
        ) /*override*/;

    virtual ::Core::PathBuffer<::std::string> const& getRecoveryDestinationPath() const /*override*/;

#if defined(LL_PLAT_C)
    virtual ~WorldRecovery_Unimplemented() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $initialize();

    MCNAPI ::std::tuple<
        ::Bedrock::Threading::Async<::Bedrock::WorldRecovery::RecoveryResult>,
        ::Bedrock::PubSub::DeferredSubscription>
        $doRecovery(
            ::std::string_view,
            ::std::function<void(::Bedrock::WorldRecovery::RecoveryUpdate const&)>,
            ::Bedrock::PubSub::DeferralType
        );

    MCNAPI ::Core::PathBuffer<::std::string> const& $getRecoveryDestinationPath() const;
#endif
    // NOLINTEND
};

} // namespace Bedrock
