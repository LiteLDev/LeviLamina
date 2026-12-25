#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class GameplayUserManager;
class LayeredAbilities;
class PacketSender;
class Player;
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
// clang-format on

class PlayerAbilitiesManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ActorUniqueID, ::LayeredAbilities>  mAbilitiesData;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> const mGameplayUserManager;
    ::Bedrock::NonOwnerPointer<::PacketSender>                 mPacketSender;
    ::Bedrock::PubSub::Publisher<void(::ActorUniqueID const&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
        mPlayerAbilitiesChanged;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PlayerAbilitiesManager(::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager);

    MCNAPI ~PlayerAbilitiesManager();

    MCNAPI ::LayeredAbilities* getPlayerAbilities(::ActorUniqueID const& playerId);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::
        Publisher<void(::ActorUniqueID const&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>&
        getPlayerAbilitiesChangedPublisher();
#endif

    MCNAPI void sendAllPlayerAbilities(::Player const& playerReference);

#if defined(LL_PLAT_A)
    MCNAPI void setPacketSender(::PacketSender& packetSender);

    MCNAPI void setPlayerAbilities(::ActorUniqueID const& playerId, ::LayeredAbilities const& abilities);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerAbilitiesManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
