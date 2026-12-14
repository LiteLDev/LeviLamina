#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/core/math/Vec3.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/Direction.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/ActorTerrainInterlockData.h"
#include "mc/world/level/block/actor/BlockActor.h"
#include "mc/world/level/block/actor/BlockActorRendererId.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/actor/VanillaBlockActor.h"
#include "mc/world/level/block/actor/component/IVanillaMainBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaRenderBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaTickBlockActorComponent.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class ActorFactory;
#endif
class Block;
class BlockActorDataPacket;
class BlockPos;
class BlockSource;
class DataLoadHelper;
class ILevel;
class ItemStackBase;
class SaveContext;
#if defined(LL_PLAT_A)
class Vec2;
#endif
// clang-format on

class SerializedActorBlockActor : public ::VanillaBlockActor {
public:
    // SerializedActorBlockActor inner types declare
    // clang-format off
    struct SerializedActor;
    // clang-format on

    // SerializedActorBlockActor inner types define
    struct SerializedActor {
    public:
        // member variables
        // NOLINTBEGIN
        ::ActorDefinitionIdentifier mActorIdentifier;
        ::CompoundTag               mSaveData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~SerializedActor();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit SerializedActor(::ActorDefinitionIdentifier);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SerializedActor();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SerializedActorBlockActor::SerializedActor mSerializedActor;
    int                                          mPose;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual void onChanged(::BlockSource& region) /*override*/;

    virtual void getDebugText(
        ::std::vector<::std::string>& outputInfo,
        ::BlockPos const&             debugPos,
        ::BlockSource const*          region
    ) const /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource&) /*override*/;

    virtual void _onUpdatePacket(::CompoundTag const& data, ::BlockSource& region) /*override*/;

    virtual ~SerializedActorBlockActor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SerializedActorBlockActor(
        ::BlockPos const&           pos,
        ::BlockActorType            type,
        ::BlockActorRendererId      rendererId,
        ::ActorDefinitionIdentifier defaultActorIdentifier
    );

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* _createNewActor(
        ::BlockSource&  region,
        ::ActorFactory& actorFactory,
        ::Vec3 const&   pos,
        ::Vec2 const&   rotation
    ) const;

    MCNAPI ::Actor* _loadSerializedActor(
        ::BlockSource&  region,
        ::ActorFactory& actorFactory,
        ::Vec3 const&   pos,
        ::Vec2 const&   rotation
    ) const;
#endif

    MCNAPI void
    executeEvent(::BlockSource&, ::BlockPos const& pos, ::Block const&, ::std::string const& eventName, ::Actor& actor);

#if defined(LL_PLAT_A)
    MCNAPI int getPose() const;

    MCNAPI int getSignalStrength() const;
#endif

    MCNAPI void saveUserData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void setPose(int pose);
#endif

    MCNAPI ::Actor* spawnActor(::BlockSource& region, ::Direction::Type direction);

#if defined(LL_PLAT_A)
    MCNAPI bool trySerializeActor(::Actor const& actor);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SerializedActorBlockActor();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int getPoseFromTag(::CompoundTag const& tag);

    MCNAPI static bool isItemSerializedActorBlock(::ItemStackBase const& item);
#endif

    MCNAPI static void savePoseToItemForInventoryRendering(::ItemStackBase& item, int pose);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& ACTOR_IDENTIFIER_TAG_NAME();

    MCNAPI static ::std::string_view const& ACTOR_TAG_NAME();

    MCNAPI static ::std::string_view const& POSE_TAG_NAME();

    MCNAPI static ::std::string_view const& SAVE_DATA_TAG_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::BlockPos const&           pos,
        ::BlockActorType            type,
        ::BlockActorRendererId      rendererId,
        ::ActorDefinitionIdentifier defaultActorIdentifier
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
    MCNAPI bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    MCNAPI void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void $onChanged(::BlockSource& region);

    MCNAPI void $getDebugText(
        ::std::vector<::std::string>& outputInfo,
        ::BlockPos const&             debugPos,
        ::BlockSource const*          region
    ) const;

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource&);

    MCNAPI void $_onUpdatePacket(::CompoundTag const& data, ::BlockSource& region);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForBlockActor();
#endif

    MCNAPI static void** $vftableForIVanillaMainBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaRenderBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaTickBlockActorComponent();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
