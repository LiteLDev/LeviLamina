#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
// clang-format on

class PermissionsHandler {
public:
    // PermissionsHandler inner types define
#if !defined(LL_PLAT_A)
    using PermissionsPublisher =
        ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>;

    using PermissionsPublisherRefWrapper = ::std::reference_wrapper<
        ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::CommandPermissionLevel mCommandPermissions;
    ::PlayerPermissionLevel  mPlayerPermissions;
    ::std::shared_ptr<::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>
        mClientPlayerPermissionsPublisher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PermissionsHandler();

    MCNAPI PermissionsHandler(::PermissionsHandler const& rhs);
#endif

    MCNAPI ~PermissionsHandler();

    MCNAPI void addSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI ::CommandPermissionLevel getCommandPermissions() const;

    MCNAPI ::PlayerPermissionLevel getPlayerPermissions() const;

    MCNAPI ::std::optional<::std::reference_wrapper<
        ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>>
    getPlayerPermissionsChangedPublisher() const;
#endif

    MCNAPI bool loadSaveData(::CompoundTag const& tag);

#if defined(LL_PLAT_A)
    MCNAPI void setCommandPermissions(::CommandPermissionLevel permissions);

    MCNAPI void setPlayerPermissions(::PlayerPermissionLevel permissions);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PermissionsHandler() = default;

    PermissionsHandler(::PermissionsHandler const& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PermissionsHandler& operator=(PermissionsHandler const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::PlayerPermissionLevel playerPermissionLevelFromString(::std::string const& s);

    MCNAPI static ::std::string playerPermissionLevelToString(::PlayerPermissionLevel const& permission);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string const& DIFF_COMMAND_PERMISSION();

    MCNAPI static ::std::string const& DIFF_PLAYER_PERMISSION();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::PermissionsHandler const& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
