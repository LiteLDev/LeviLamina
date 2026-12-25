#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/dimension/DimensionType.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/storage/loot/ActorTarget.h"
#endif
#include "mc/world/level/storage/loot/LootTable.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class BlockActor;
class ILevel;
class ItemStack;
#if defined(LL_PLAT_A)
class Level;
#endif
class Player;
// clang-format on

class LootTableContext {
public:
    // LootTableContext inner types declare
    // clang-format off
    class Builder;
    // clang-format on

    // LootTableContext inner types define
    class Builder {
    public:
        // member variables
        // NOLINTBEGIN
        ::ILevel*                  mLevel;
        float                      mLuck;
        ::ActorUniqueID            mThisEntityID;
        ::Player*                  mKillerPlayer;
        ::Actor*                   mKilledActor;
        ::ActorDamageSource const* mDeathSource;
        float                      mExplosionRadius;
        ::std::string              mOriginalItemName;
        ::ItemStack const*         mTool;
        ::DimensionType            mDimensionId;
        ::BlockActor const*        mSourceBlockActor;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Builder(::ILevel* level, ::DimensionType dimensionId);
#endif

#if !defined(LL_PLAT_A)
        MCNAPI ~Builder();
#endif

#if defined(LL_PLAT_A)
        MCNAPI ::LootTableContext create() const;

        MCNAPI ::LootTableContext::Builder& withDeathSource(::ActorDamageSource const* deathSource);

        MCNAPI ::LootTableContext::Builder& withExplosionRadius(float explosionRadius);

        MCNAPI ::LootTableContext::Builder& withKilledActor(::Actor* actor);

        MCNAPI ::LootTableContext::Builder& withKillerPlayer(::Player* player);

        MCNAPI ::LootTableContext::Builder& withLuck(float luck);

        MCNAPI ::LootTableContext::Builder& withSourceBlockActor(::BlockActor const* blockActor);

        MCNAPI ::LootTableContext::Builder& withThisEntity(::Actor* actor);

        MCNAPI ::LootTableContext::Builder& withTool(::ItemStack const* tool);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Builder(::ILevel* level, ::DimensionType dimensionId);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Builder();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::ILevel* level, ::DimensionType dimensionId);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                    mLuck;
    ::ILevel*                                mLevel;
    ::ActorUniqueID                          mThisEntityID;
    ::Player*                                mKillerPlayer;
    ::Actor*                                 mKilledActor;
    ::ActorDamageSource const*               mDeathSource;
    ::std::unordered_set<::LootTable const*> mVisitedTables;
    float                                    mExplosionRadius;
    ::std::string                            mOriginalItemName;
    ::ItemStack const*                       mTool;
    ::DimensionType                          mDimensionId;
    ::BlockActor const*                      mSourceBlockActor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LootTableContext(
        float                      luck,
        ::ILevel*                  level,
        ::ActorUniqueID            thisEntityID,
        ::Player*                  player,
        ::Actor*                   killedActor,
        ::ActorDamageSource const* deathSource,
        float                      explosionRadius,
        ::DimensionType            dimensionId,
        ::ItemStack const*         tool,
        ::BlockActor const*        sourceBlockActor
    );
#endif

    MCNAPI ~LootTableContext();

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* getDamagingEntity() const;

    MCNAPI ::DimensionType getDimensionId() const;

    MCNAPI ::Actor* getEntity(::ActorTarget target, bool getRemoved) const;

    MCNAPI float getExplosionRadius() const;

    MCNAPI ::Actor* getKilledEntity() const;

    MCNAPI ::Actor* getKillerEntity() const;

    MCNAPI ::Actor* getKillerPet() const;

    MCNAPI ::Actor* getKillerPlayer() const;

    MCNAPI ::Level* getLevel() const;
#endif

    MCNAPI ::std::string getOriginalItemName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockActor const* getSourceBlockActor() const;

    MCNAPI ::Actor* getThisEntity(bool getRemoved) const;

    MCNAPI ::Actor* getThisVehicleEntity() const;

    MCNAPI ::ItemStack const* getTool() const;

    MCNAPI void setOriginalItemName(::std::string const& originalItemName);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LootTableContext(
        float                      luck,
        ::ILevel*                  level,
        ::ActorUniqueID            thisEntityID,
        ::Player*                  player,
        ::Actor*                   killedActor,
        ::ActorDamageSource const* deathSource,
        float                      explosionRadius,
        ::DimensionType            dimensionId,
        ::ItemStack const*         tool,
        ::BlockActor const*        sourceBlockActor
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LootTableContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        float                      luck,
        ::ILevel*                  level,
        ::ActorUniqueID            thisEntityID,
        ::Player*                  player,
        ::Actor*                   killedActor,
        ::ActorDamageSource const* deathSource,
        float                      explosionRadius,
        ::DimensionType            dimensionId,
        ::ItemStack const*         tool,
        ::BlockActor const*        sourceBlockActor
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
