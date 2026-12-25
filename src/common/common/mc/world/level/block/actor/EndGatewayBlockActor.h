#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/actor/ActorTerrainInterlockData.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/BlockActor.h"
#include "mc/world/level/block/actor/BlockActorRendererId.h"
#include "mc/world/level/block/actor/VanillaBlockActor.h"
#include "mc/world/level/block/actor/component/IVanillaMainBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaRenderBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaTickBlockActorComponent.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class BlockActorDataPacket;
class BlockSource;
class BlockVolume;
class CompoundTag;
class DataLoadHelper;
class ILevel;
class SaveContext;
class WorldGenerator;
// clang-format on

class EndGatewayBlockActor : public ::VanillaBlockActor {
public:
    // member variables
    // NOLINTBEGIN
    int        mAge;
    int        mTeleportCooldown;
    ::BlockPos mExitPortal;
    bool       mNeedsExitGeneration;
    bool       mTeleportTriggered;
    bool       mNeedsExitPositionVerification;
    bool       mExitPositionVerified;
    bool       mEndGatewayBadPosResetRequired;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual void tick(::BlockSource& region) /*override*/;

    virtual void onChanged(::BlockSource& region) /*override*/;

    virtual bool hasAlphaLayer() const /*override*/;

    virtual void triggerEvent(int b0, int b1) /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource& region) /*override*/;

    virtual ~EndGatewayBlockActor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float getCooldownPercentage() const;

    MCNAPI float getSpawnPercentage() const;

    MCNAPI bool isCoolingDown() const;

    MCNAPI bool isSpawning() const;

    MCNAPI void setExitPosition(::BlockPos const& exitPosition);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EndGatewayBlockActor(::BlockPos const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EndGatewayBlockActor();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static int _getHighestSection(::WorldGenerator& endGenerator, ::BlockVolume& box, ::BlockPos const& pos);

    MCNAPI static ::BlockPos findExitPortal(::WorldGenerator& endGenerator, ::BlockPos const& origin);

    MCNAPI static ::BlockPos findValidSpawnAround(
        ::BlockSource&    region,
        ::BlockPos const& around,
        bool              searchForEndStoneOnly,
        int               searchRadius,
        bool              searchAboveBlock
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tick(::BlockSource& region);

    MCNAPI void $onChanged(::BlockSource& region);

    MCNAPI bool $hasAlphaLayer() const;

    MCNAPI void $triggerEvent(int b0, int b1);

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource& region);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIVanillaMainBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaRenderBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaTickBlockActorComponent();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::EndGatewayBlockActor, $tick, void(::BlockSource&), ::IVanillaTickBlockActorComponent);
#endif
// clang-format on
// NOLINTEND
