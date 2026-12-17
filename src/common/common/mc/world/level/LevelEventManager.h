#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/shared_types/legacy/LevelEvent.h"
#include "mc/world/level/ILevelEventManagerCoordinator.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class IDimension;
class LevelEventCoordinator;
class PacketSender;
class UserEntityIdentifierComponent;
class Vec3;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
// clang-format on

class LevelEventManager : public ::ILevelEventManagerCoordinator {
public:
    // member variables
    // NOLINTBEGIN
    bool const                                                   mIsClientSide;
    ::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator> const mLevelEventCoordinator;
    ::Bedrock::NonOwnerPointer<::PacketSender>                   mPacketSender;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>              mLevelEventDataPublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>              mLevelEventCompoundTagPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelEventManager() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::SharedTypes::Legacy::LevelEvent, ::Vec3 const&, int)>&
    getLevelEventDataConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::SharedTypes::Legacy::LevelEvent, ::CompoundTag const&)>&
    getLevelEventCompoundTagConnector() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void broadcastLevelEvent(
        ::SharedTypes::Legacy::LevelEvent      type,
        ::CompoundTag const&                   tag,
        ::UserEntityIdentifierComponent const* userIdentifierToExclude
    );

    MCNAPI void broadcastLevelEvent(
        ::SharedTypes::Legacy::LevelEvent      type,
        ::Vec3 const&                          pos,
        int                                    data,
        ::UserEntityIdentifierComponent const* userIdentifierToExclude
    );

    MCNAPI void
    broadcastLocalEvent(::IDimension& dimension, ::SharedTypes::Legacy::LevelEvent type, ::Vec3 const& pos, int data);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelEventManager(bool, ::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelEventManager();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::PubSub::Connector<void(::SharedTypes::Legacy::LevelEvent, ::Vec3 const&, int)>&
    $getLevelEventDataConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::SharedTypes::Legacy::LevelEvent, ::CompoundTag const&)>&
    $getLevelEventCompoundTagConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
