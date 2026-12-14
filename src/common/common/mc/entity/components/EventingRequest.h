#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/actor/ActorType.h"
#endif

// auto generated forward declare list
// clang-format off
class Block;
struct ActorUniqueID;
// clang-format on

struct EventingRequest {
public:
    // EventingRequest inner types declare
    // clang-format off
    struct ActorMovementCorrectionData;
    struct PersonaEmoteData;
    struct PlayerBounceData;
    struct PlayerUnexpectedFallDamageData;
    // clang-format on

    // EventingRequest inner types define
    struct ActorMovementCorrectionData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnkba808e;
        ::ll::UntypedStorage<8, 24> mUnkfc7554;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ActorMovementCorrectionData& operator=(ActorMovementCorrectionData const&);
        ActorMovementCorrectionData();
#endif
        // NOLINTEND
    };

    struct PersonaEmoteData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk410f30;
        ::ll::UntypedStorage<1, 1>                     mUnk73d3b0;
        ::ll::UntypedStorage<4, 4>                     mUnk5653c8;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PersonaEmoteData& operator=(PersonaEmoteData const&);
        PersonaEmoteData();
#endif
        // NOLINTEND
    };

    struct PlayerBounceData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkf742db;
        ::ll::UntypedStorage<8, 8> mUnkab4720;
        ::ll::UntypedStorage<4, 4> mUnke4a49f;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PlayerBounceData(::ActorUniqueID, ::Block const&, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PlayerBounceData& operator=(PlayerBounceData const&);
        PlayerBounceData();
        // NOLINTEND
    };

    struct PlayerUnexpectedFallDamageData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkd81611;
        ::ll::UntypedStorage<1, 1> mUnk8e3f6b;
        ::ll::UntypedStorage<4, 4> mUnkfad6a3;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PlayerUnexpectedFallDamageData& operator=(PlayerUnexpectedFallDamageData const&);
        PlayerUnexpectedFallDamageData();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::EventingRequest::PersonaEmoteData,
        ::EventingRequest::PlayerBounceData,
        ::EventingRequest::PlayerUnexpectedFallDamageData,
        ::EventingRequest::ActorMovementCorrectionData>
        mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventingRequest();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::EventingRequest
    addActorMovementCorrectionDivergence(::ActorType actorType, ::std::vector<float> const& divergences);
#endif

    MCNAPI static ::EventingRequest
    addPersonaEmotePlayed(::std::string const& emoteProductId, bool isEmoteEndedEarly, int emoteSlotId);

#if defined(LL_PLAT_A)
    MCNAPI static ::EventingRequest
    addPlayerBounced(::ActorUniqueID const& playerID, ::Block const& block, int bounceHeight);

    MCNAPI static ::EventingRequest
    addPlayerUnexpectedFallDamage(float const fallDistance, bool isVehicle, float const divergenceAmount);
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
