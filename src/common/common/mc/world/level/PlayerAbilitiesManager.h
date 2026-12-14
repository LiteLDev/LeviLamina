#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#endif
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class GameplayUserManager;
class LayeredAbilities;
class PacketSender;
class Player;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
#endif
// clang-format on

class PlayerAbilitiesManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ActorUniqueID, ::LayeredAbilities>  mAbilitiesData;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> const mGameplayUserManager;
    ::Bedrock::NonOwnerPointer<::PacketSender>                 mPacketSender;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>             mPlayerAbilitiesChanged;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PlayerAbilitiesManager(::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager);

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

    MCNAPI ~PlayerAbilitiesManager();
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
