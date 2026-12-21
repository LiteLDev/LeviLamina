#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/nbt/CompoundTag.h"
#endif
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/block/actor/BlockActorVersion.h"
#include "mc/world/level/block/actor/component/IBlockActorComponent.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockActor;
class BlockSource;
#if !defined(LL_PLAT_C)
class BlockType;
#endif
#if defined(LL_PLAT_A)
class CompoundTag;
#endif
class ILevel;
class SaveContext;
// clang-format on

class EntityStorageBlockActorComponent : public ::IBlockActorComponent {
public:
    // EntityStorageBlockActorComponent inner types declare
    // clang-format off
    struct Context;
    struct EntityStorageInfo;
    // clang-format on

    // EntityStorageBlockActorComponent inner types define
    enum class EntityStorageResult : uchar {
        Success             = 0,
        ClientSide          = 1,
        StorageFull         = 2,
        InvalidEntityId     = 3,
        EntityAlreadyStored = 4,
        ActorSaveFailed     = 5,
        EntityNotFound      = 6,
        ActorLoadFailed     = 7,
        ActorSpawnFailed    = 8,
        SameBucket          = 9,
        NoStorageFound      = 10,
        EntityNotAllowed    = 11,
        EntityMounted       = 12,
    };

    using EntityBucket = ::std::vector<::CompoundTag>;

    using EntityBuckets = ::std::unordered_map<::std::string, ::std::vector<::CompoundTag>>;

    struct Context {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockActor&  mBlockActor;
        ::BlockSource& mRegion;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Context& operator=(Context const&);
        Context();
#endif
        // NOLINTEND
    };

    struct EntityStorageInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ActorUniqueID mUniqueId;
        ::std::string   mDefinitionId;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~EntityStorageInfo();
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
    ::std::unordered_map<::std::string, ::std::vector<::CompoundTag>> mEntities;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void save(::CompoundTag& parentTag, ::SaveContext const&) const /*override*/;

    virtual void load(::CompoundTag const& parentTag, ::ILevel& level, ::BlockActorVersion version) /*override*/;

    virtual ~EntityStorageBlockActorComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::vector<::EntityStorageBlockActorComponent::EntityStorageInfo>
    getEntities(::std::string const& bucket) const;

    MCNAPI ::EntityStorageBlockActorComponent::EntityStorageResult release(
        ::std::string const&                               bucket,
        ::ActorUniqueID                                    entityId,
        ::Actor*&                                          outActor,
        ::EntityStorageBlockActorComponent::Context const& context
    );

    MCNAPI int size(::std::string const& bucket) const;

    MCNAPI ::EntityStorageBlockActorComponent::EntityStorageResult store(
        ::std::string const&                               bucket,
        ::Actor&                                           actor,
        ::ActorUniqueID&                                   outEntityId,
        ::EntityStorageBlockActorComponent::Context const& context
    );

    MCNAPI ::EntityStorageBlockActorComponent::EntityStorageResult transfer(
        ::std::string const&                               bucket,
        ::ActorUniqueID                                    entityId,
        ::BlockActor&                                      targetBlockActor,
        ::EntityStorageBlockActorComponent::Context const& context
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityStorageBlockActorComponent() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static ::std::unique_ptr<::EntityStorageBlockActorComponent> tryCreateFor(::BlockType const& blockType);
#endif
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
    MCNAPI void $save(::CompoundTag& parentTag, ::SaveContext const&) const;

    MCNAPI void $load(::CompoundTag const& parentTag, ::ILevel& level, ::BlockActorVersion version);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
