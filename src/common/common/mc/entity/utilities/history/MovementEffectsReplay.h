#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/utilities/IMovementCorrection.h"

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
struct MovementEffectPacketPayload;
struct MovementEffectsComponent;
// clang-format on

namespace History {

struct MovementEffectsReplay : public ::IMovementCorrection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                    mUnkec56d4;
    ::ll::UntypedStorage<4, 4>                                     mUnk2c328d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk1e9c8f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void advanceFrame(::EntityContext& entity) const /*override*/;

    virtual void advanceLiveFrame(::Actor& actor, ::std::optional<uint64>) /*override*/;

    virtual ::std::bitset<2> getCorrectionTypeBitset() const /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~MovementEffectsReplay() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MovementEffectsReplay(::MovementEffectPacketPayload, ::MovementEffectsComponent const&, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MovementEffectsReplay& operator=(MovementEffectsReplay const&);
    MovementEffectsReplay();
    MovementEffectsReplay(MovementEffectsReplay const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $advanceFrame(::EntityContext& entity) const;

    MCNAPI void $advanceLiveFrame(::Actor& actor, ::std::optional<uint64>);

    MCNAPI ::std::bitset<2> $getCorrectionTypeBitset() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace History
