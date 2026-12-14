#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/utilities/IMovementCorrection.h"
#if defined(LL_PLAT_C)
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/Packet.h"
#endif
#include "mc/network/packet/MobEffectPacket.h"
#if defined(LL_PLAT_C)
#include "mc/network/packet/MobEffectPacketPayload.h"
#include "mc/network/packet/PlayerInputTick.h"
#include "mc/network/packet/cerealize/core/SerializationMode.h"
#include "mc/world/effect/EffectDuration.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
class MobEffectInstance;
// clang-format on

namespace History {

struct MobEffectsReplay : public ::IMovementCorrection {
public:
    // member variables
    // NOLINTBEGIN
    ::MobEffectPacket      mPacket;
    ::std::bitset<2> const mCorrectionTypeBitset;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void advanceFrame(::EntityContext& entity) const /*override*/;

    virtual void advanceLiveFrame(::Actor& actor, ::std::optional<uint64>) /*override*/;

    virtual ::std::bitset<2> getCorrectionTypeBitset() const /*override*/;

    virtual ~MobEffectsReplay() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobEffectsReplay(::MobEffectPacket, ::std::vector<::MobEffectInstance> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MobEffectsReplay();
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
    MCNAPI void $advanceFrame(::EntityContext& entity) const;

    MCNAPI void $advanceLiveFrame(::Actor& actor, ::std::optional<uint64>);

    MCNAPI ::std::bitset<2> $getCorrectionTypeBitset() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace History
