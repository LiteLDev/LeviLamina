#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/item/MinecartType.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class Block;
class BlockPos;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
#if defined(LL_PLAT_A)
struct AABBShapeComponent;
#endif
struct ActorDefinitionIdentifier;
struct ActorUniqueID;
struct HurtParameters;
struct VariantParameterList;
// clang-format on

class Minecart : public ::Actor {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::CompoundTag> mDisplayBlockSerId;
    bool                             mFlipped;
    float                            mRailRenderRot;
    uint64                           mBaseLoop;
    uint64                           mRidingLoop;
    float                            mSmoothSpeed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Minecart() /*override*/;

    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void reloadHardcodedClient(::ActorInitializationMethod method) /*override*/;

    virtual void destroy(::ActorDamageSource const& source, bool dropMinecartComponents);

    virtual ::MinecartType getType() = 0;

    virtual ::Block const* getDefaultDisplayBlock() const;

    virtual int getDefaultDisplayOffset() const;

    virtual float getShadowRadius() const /*override*/;

    virtual ::ActorUniqueID getControllingPlayer() const /*override*/;

    virtual bool isInvulnerableTo(::ActorDamageSource const& source) const /*override*/;

    virtual float getInterpolatedBodyYaw(float) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& tag) const /*override*/;

    virtual void kill() /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual void applyNaturalSlowdown(::BlockSource& region);

    virtual void _lazyInitDisplayBlock();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Minecart(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _registerLoopingSounds();

    MCNAPI void dropMinecartWithContentsAndRemove(::std::string_view vanillaMinecartName, bool dropMinecartComponents);

#if !defined(LL_PLAT_S)
    MCNAPI ::Block const* getDisplayBlock() const;

    MCNAPI int getDisplayOffset() const;
#endif

    MCNAPI void postNormalTick(::BlockPos const& preNormalTickBlockPos);

    MCNAPI ::BlockPos preNormalTick();

    MCNAPI void setDisplayBlock(::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI void setRailRenderRot(float railRot);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Minecart();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float getHeightOffset(::AABBShapeComponent const& aabb);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $reloadHardcodedClient(::ActorInitializationMethod method);

    MCNAPI void $destroy(::ActorDamageSource const& source, bool dropMinecartComponents);

    MCNAPI ::Block const* $getDefaultDisplayBlock() const;

    MCNAPI int $getDefaultDisplayOffset() const;

    MCNAPI float $getShadowRadius() const;

    MCNAPI ::ActorUniqueID $getControllingPlayer() const;

    MCNAPI bool $isInvulnerableTo(::ActorDamageSource const& source) const;

    MCNAPI float $getInterpolatedBodyYaw(float) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void $addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void $kill();

    MCNAPI ::ActorHurtResult
    $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);

    MCNAPI void $applyNaturalSlowdown(::BlockSource& region);

    MCNAPI void $_lazyInitDisplayBlock();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
