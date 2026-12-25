#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AABB;
#endif
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
#if !defined(LL_PLAT_S)
class BlockSource;
#endif
class CompoundTag;
class DataLoadHelper;
class EntityContext;
class ListTag;
class Packet;
class Player;
#if !defined(LL_PLAT_S)
class Vec3;
#endif
#if defined(LL_PLAT_A)
struct AABBShapeComponent;
#endif
struct ActorDefinitionIdentifier;
struct ActorUniqueID;
struct HurtParameters;
struct VariantParameterList;
// clang-format on

class ItemActor : public ::Actor {
protected:
    // ItemActor inner types declare
    // clang-format off
    struct ItemRenderAdjustments;
    // clang-format on

    // ItemActor inner types define
    struct ItemRenderAdjustments {
    public:
        // member variables
        // NOLINTBEGIN
        bool  mUseAdjustments;
        float mFirstRenderedYaw;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ItemStack                                         mItem;
    int                                                 mAge;
    int                                                 mPickupDelay;
    int                                                 mThrowTime;
    float                                               mBobOffs;
    int                                                 mHealth;
    int                                                 mLifeTime;
    bool                                                mIsInItemFrame;
    bool                                                mIsFromFishing;
    ::std::optional<::ItemActor::ItemRenderAdjustments> mRenderAdjustments;
    // NOLINTEND

public:
    LLNDAPI ItemStack&        item();
    LLNDAPI ItemStack const&  item() const;
    LLNDAPI int&              age();
    LLNDAPI int const&        age() const;
    LLNDAPI int&              pickupDelay();
    LLNDAPI int const&        pickupDelay() const;
    LLNDAPI int&              throwTime();
    LLNDAPI int const&        throwTime() const;
    LLNDAPI float&            bobOffs();
    LLNDAPI float const&      bobOffs() const;
    LLNDAPI int&              health();
    LLNDAPI int const&        health() const;
    LLNDAPI int&              lifeTime();
    LLNDAPI int const&        lifeTime() const;
    LLNDAPI bool&             isInItemFrame();
    LLNDAPI bool const&       isInItemFrame() const;
    LLNDAPI bool&             isFromFishing();
    LLNDAPI bool const&       isFromFishing() const;
    LLNDAPI static ItemActor* tryGetFromEntity(::EntityContext& entity, bool includeRemoved);

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reloadHardcoded(::ActorInitializationMethod, ::VariantParameterList const&) /*override*/;

    virtual ~ItemActor() /*override*/;

    virtual void playerTouch(::Player& player) /*override*/;

    virtual ::std::unique_ptr<::Packet> tryCreateAddActorPacket() /*override*/;

    virtual ::ActorUniqueID getSourceUniqueID() const /*override*/;

    virtual bool isInvulnerableTo(::ActorDamageSource const& source) const /*override*/;

    virtual bool canSynchronizeNewEntity() const /*override*/;

    virtual void handleEntityEvent(::ActorEvent eventId, int data) /*override*/;

    virtual bool isFireImmune() const /*override*/;

    virtual ::ActorHurtResult _hurt(::ActorDamageSource const&, float damage, ::HurtParameters const&) /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& entityTag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemActor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    MCNAPI void _addComponents();

    MCNAPI void _dropItemList(::ListTag* itemList);

    MCNAPI void _validateItem();

#if !defined(LL_PLAT_S)
    MCNAPI void clientInitialize(
        ::BlockSource&     region,
        ::Vec3 const&      pos,
        ::ItemStack const& item,
        int                throwTime,
        bool               isInItemFrame,
        bool               isFromFishing
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::ItemActor::ItemRenderAdjustments>& getRenderAdjustments();

    MCNAPI ::std::optional<::ItemActor::ItemRenderAdjustments> const& getRenderAdjustments() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void postNormalTick();

#if defined(LL_PLAT_A)
    MCNAPI void setSourceEntity(::Actor const* owner);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemActor();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::AABB getLiquidAABB(::AABBShapeComponent const& aabbShapeComponent);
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $reloadHardcoded(::ActorInitializationMethod, ::VariantParameterList const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $playerTouch(::Player& player);

    MCNAPI ::std::unique_ptr<::Packet> $tryCreateAddActorPacket();

    MCNAPI ::ActorUniqueID $getSourceUniqueID() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isInvulnerableTo(::ActorDamageSource const& source) const;

    MCNAPI bool $canSynchronizeNewEntity() const;

    MCNAPI void $handleEntityEvent(::ActorEvent eventId, int data);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isFireImmune() const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::ActorHurtResult $_hurt(::ActorDamageSource const&, float damage, ::HurtParameters const&);

    MCNAPI void $addAdditionalSaveData(::CompoundTag& entityTag) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
