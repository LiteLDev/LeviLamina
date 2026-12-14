#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class PacketSender;
class Player;
class UserEntityIdentifierComponent;
class WeakEntityRef;
struct ActorUniqueID;
// clang-format on

class PlayerLocationSender {
public:
    // PlayerLocationSender inner types declare
    // clang-format off
    struct ActorUniqueIDCompare;
    struct ActorUniqueIDPairCompare;
    struct PlayerLocationData;
    // clang-format on

    // PlayerLocationSender inner types define
    using OptionalPosition = ::std::optional<::Vec3>;

    struct ActorUniqueIDCompare {};

    struct ActorUniqueIDPairCompare {};

    struct PlayerLocationData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<::Vec3> mPosition;
        ::DimensionType         mDimension;
        bool                    mIsSpectator;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::brstd::flat_map<
        ::ActorUniqueID,
        ::PlayerLocationSender::PlayerLocationData,
        ::PlayerLocationSender::ActorUniqueIDCompare,
        ::std::vector<::ActorUniqueID>,
        ::std::vector<::PlayerLocationSender::PlayerLocationData>>
        mCurrentPlayerLocationData;
    ::brstd::flat_map<
        ::std::pair<::ActorUniqueID, ::ActorUniqueID>,
        ::std::optional<::Vec3>,
        ::PlayerLocationSender::ActorUniqueIDPairCompare,
        ::std::vector<::std::pair<::ActorUniqueID, ::ActorUniqueID>>,
        ::std::vector<::std::optional<::Vec3>>>
                                               mSentPlayerData;
    ::Bedrock::NonOwnerPointer<::PacketSender> mPacketSender;
    float                                      mSimulationDistance;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerLocationSender(
        ::PacketSender& packetSender,
        int             simulationDistanceChunks,
        float           simulationDistanceMultiplyFactor
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _forEachClientPlayerPair(
        ::std::vector<::WeakEntityRef> const&                                                           gameplayUsers,
        ::std::function<void(::UserEntityIdentifierComponent const&, ::Player const&, ::Player const&)> action
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _shouldSendPositionPacket(
        ::Vec3 const&                                     viewingPlayerPosition,
        ::DimensionType const&                            viewingPlayerDimension,
        bool                                              viewingPlayerIsSpectator,
        ::std::optional<::Vec3> const&                    observedPlayerPosPrev,
        ::PlayerLocationSender::PlayerLocationData const& observedPlayerPositionNew
    ) const;

    MCNAPI void _updatePlayerData(::Player const& player);

#if defined(LL_PLAT_A)
    MCNAPI void checkPlayerPairsAndMaybeSendPackets(::std::vector<::WeakEntityRef> const& gameplayUsers);

    MCNAPI void sendPacketsHidingAllPlayers(::std::vector<::WeakEntityRef> const& gameplayUsers);

    MCNAPI void updatePlayersData(::std::vector<::WeakEntityRef> const& gameplayUsers);

    MCNAPI ~PlayerLocationSender();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerLocationSender(
        ::PacketSender& packetSender,
        int             simulationDistanceChunks,
        float           simulationDistanceMultiplyFactor
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerLocationSender();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::PlayerLocationSender::PlayerLocationData const& NULL_PLAYER_LOCATION_DATA();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::PacketSender& packetSender, int simulationDistanceChunks, float simulationDistanceMultiplyFactor);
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
