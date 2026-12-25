#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/safety/RedactableString.h"
#include "mc/world/actor/ActorTerrainInterlockData.h"
#include "mc/world/level/block/actor/BlockActor.h"
#include "mc/world/level/block/actor/BlockActorRendererId.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/actor/component/IVanillaMainBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaRenderBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaTickBlockActorComponent.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class CompoundTag;
class Container;
class DataLoadHelper;
class ILevel;
class LevelChunk;
class SaveContext;
class Vec3;
namespace Bedrock { template <typename T0, auto T1> class EnumSet; }
// clang-format on

class VanillaBlockActor : public ::BlockActor,
                          public ::IVanillaMainBlockActorComponent,
                          public ::IVanillaRenderBlockActorComponent,
                          public ::IVanillaTickBlockActorComponent {
public:
    // VanillaBlockActor inner types define
    enum class Property : uchar {
        Changed             = 0,
        Movable             = 1,
        ClientSideOnly      = 2,
        SaveCustomName      = 3,
        CanRenderCustomName = 4,
        _count              = 5,
    };

    using Properties = ::Bedrock::EnumSet<::VanillaBlockActor::Property, (::VanillaBlockActor::Property)5>;

public:
    // member variables
    // NOLINTBEGIN
    int                                 mTickCount;
    ::ll::UntypedStorage<1, 1>          mProperties;
    ::AABB                              mBB;
    ::BlockActorRendererId              mRendererId;
    ::ActorTerrainInterlockData         mTerrainInterlockData;
    ::Bedrock::Safety::RedactableString mCustomName;
    ::std::string                       mFilteredCustomName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void loadStatic() /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& helper) /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& context) const /*override*/;

    virtual ::BlockActor& getBlockActor() /*override*/;

    virtual ::BlockActor const& getBlockActor() const /*override*/;

    virtual ::BlockPos const& getBlockActorPosition() const /*override*/;

    virtual ::BlockActorType getBlockActorType() const /*override*/;

    virtual ::BlockActorRendererId getRendererId() const /*override*/;

    virtual bool isPermanentlyRendered() const /*override*/;

    virtual bool isWithinRenderDistance(::Vec3 const& cameraPosition) const /*override*/;

    virtual bool hasAlphaLayer() const /*override*/;

    virtual float getShadowRadius(::BlockSource& region) const /*override*/;

    virtual bool isInWorld() const /*override*/;

    virtual ::IVanillaRenderBlockActorComponent*
    getCrackEntity(::BlockSource& region, ::BlockPos const& pos) /*override*/;

    virtual ::AABB const& getAABB() const /*override*/;

    virtual void setAABB(::AABB const& value) /*override*/;

    virtual ::ActorTerrainInterlockData& getEntityTerrainInterlockData() /*override*/;

    virtual ::ActorTerrainInterlockData const& getEntityTerrainInterlockDataConst() const /*override*/;

    virtual void tick(::BlockSource& region) /*override*/;

    virtual int getTickCount() const /*override*/;

    virtual ::Container* getContainer() /*override*/;

    virtual ::Container const* getContainer() const /*override*/;

    virtual void eraseLootTable() /*override*/;

    virtual ::std::string getName() const /*override*/;

    virtual ::std::string getImmersiveReaderText(::BlockSource& region) /*override*/;

    virtual bool canRenderCustomName() const /*override*/;

    virtual bool hasCustomName() const /*override*/;

    virtual ::Bedrock::Safety::RedactableString const& getCustomName() const /*override*/;

    virtual void setCustomName(::Bedrock::Safety::RedactableString const& name) /*override*/;

    virtual bool isCustomNameSaved() const /*override*/;

    virtual ::Bedrock::Safety::RedactableString getDisplayName() const /*override*/;

    virtual bool hasFilteredNameTag() const /*override*/;

    virtual ::std::string getFilteredNameTag() const /*override*/;

    virtual void setFilteredNameTag(::std::string const& filteredName) /*override*/;

    virtual ::std::vector<::std::string> getUgcStrings(::CompoundTag const& tag) const /*override*/;

    virtual ::std::vector<::std::string> getFilteredUgcStrings(::CompoundTag const& tag) const /*override*/;

    virtual void setUgcStrings(::CompoundTag& tag, ::std::vector<::std::string> const& list) const /*override*/;

    virtual void setFilteredUgcStrings(::CompoundTag& tag, ::std::vector<::std::string> const& list) const /*override*/;

    virtual bool validateData(::CompoundTag const& tag) const /*override*/;

    virtual void fixupOnLoad(::LevelChunk& lc) /*override*/;

    virtual void setChanged() /*override*/;

    virtual bool isChanged() const /*override*/;

    virtual void onChanged(::BlockSource& region) /*override*/;

    virtual void _resetAABB() /*override*/;

    virtual void _setCanRenderCustomName(bool value) /*override*/;

    virtual void _setCustomNameSaved(bool saveCustomName) /*override*/;

    virtual ::IVanillaRenderBlockActorComponent const* _getRenderComponent() const /*override*/;

    virtual ::IVanillaRenderBlockActorComponent* _getRenderComponent() /*override*/;

    virtual ::IVanillaTickBlockActorComponent const* _getTickComponent() const /*override*/;

    virtual ::IVanillaTickBlockActorComponent* _getTickComponent() /*override*/;

    virtual ::IVanillaMainBlockActorComponent const* _getMainComponent() const /*override*/;

    virtual ::IVanillaMainBlockActorComponent* _getMainComponent() /*override*/;

    virtual ~VanillaBlockActor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) VanillaBlockActor(::BlockActorType type, ::BlockPos const& pos, ::BlockActorRendererId rendererId);

    MCNAPI void _loadCustomNameFromUpdatePacket(::CompoundTag const& data);

    MCNAPI void _saveCustomNameToUpdatePacket(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isClientSideOnly() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VanillaBlockActor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::BlockActorType type, ::BlockPos const& pos, ::BlockActorRendererId rendererId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI) void $loadStatic();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& helper);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $save(::CompoundTag& tag, ::SaveContext const& context) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockActor& $getBlockActor();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockActor const& $getBlockActor() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockPos const& $getBlockActorPosition() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockActorType $getBlockActorType() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockActorRendererId $getRendererId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isPermanentlyRendered() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isWithinRenderDistance(::Vec3 const& cameraPosition) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $hasAlphaLayer() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $getShadowRadius(::BlockSource& region) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isInWorld() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::IVanillaRenderBlockActorComponent* $getCrackEntity(
        ::BlockSource&    region,
        ::BlockPos const& pos
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::AABB const& $getAABB() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setAABB(::AABB const& value);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ActorTerrainInterlockData& $getEntityTerrainInterlockData();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ActorTerrainInterlockData const& $getEntityTerrainInterlockDataConst() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $tick(::BlockSource& region);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getTickCount() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Container* $getContainer();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Container const* $getContainer() const;

    MCNAPI void $eraseLootTable();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::string $getName() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::string $getImmersiveReaderText(::BlockSource& region);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canRenderCustomName() const;

    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI) bool $hasCustomName() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Bedrock::Safety::RedactableString const& $getCustomName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setCustomName(::Bedrock::Safety::RedactableString const& name);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isCustomNameSaved() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Safety::RedactableString $getDisplayName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasFilteredNameTag() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $getFilteredNameTag() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setFilteredNameTag(::std::string const& filteredName);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::vector<::std::string> $getUgcStrings(::CompoundTag const& tag) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::vector<::std::string> $getFilteredUgcStrings(::CompoundTag const& tag) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $setUgcStrings(::CompoundTag& tag, ::std::vector<::std::string> const& list) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $setFilteredUgcStrings(::CompoundTag& tag, ::std::vector<::std::string> const& list) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $validateData(::CompoundTag const& tag) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $fixupOnLoad(::LevelChunk& lc);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setChanged();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isChanged() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onChanged(::BlockSource& region);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $_resetAABB();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $_setCanRenderCustomName(bool value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $_setCustomNameSaved(bool saveCustomName);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::IVanillaRenderBlockActorComponent const* $_getRenderComponent() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::IVanillaRenderBlockActorComponent* $_getRenderComponent();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::IVanillaTickBlockActorComponent const* $_getTickComponent() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::IVanillaTickBlockActorComponent* $_getTickComponent();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::IVanillaMainBlockActorComponent const* $_getMainComponent() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::IVanillaMainBlockActorComponent* $_getMainComponent();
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

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getBlockActor, ::BlockActor&(), ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getBlockActor, ::BlockActor const&() const, ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getBlockActorPosition, ::BlockPos const&() const, ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getBlockActorType, ::BlockActorType() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getRendererId, ::BlockActorRendererId() const, ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $isPermanentlyRendered, bool() const, ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $isWithinRenderDistance, bool(::Vec3 const&) const, ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $hasAlphaLayer, bool() const, ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getShadowRadius, float(::BlockSource&) const, ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $isInWorld, bool() const, ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getCrackEntity, ::IVanillaRenderBlockActorComponent*(::BlockSource&, ::BlockPos const&), ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getAABB, ::AABB const&() const, ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $setAABB, void(::AABB const&), ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getEntityTerrainInterlockData, ::ActorTerrainInterlockData&(), ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getEntityTerrainInterlockDataConst, ::ActorTerrainInterlockData const&() const, ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $tick, void(::BlockSource&), ::IVanillaTickBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getTickCount, int() const, ::IVanillaTickBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getContainer, ::Container*(), ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getContainer, ::Container const*() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getName, ::std::string() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getImmersiveReaderText, ::std::string(::BlockSource&), ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $canRenderCustomName, bool() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $hasCustomName, bool() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getCustomName, ::Bedrock::Safety::RedactableString const&() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $setCustomName, void(::Bedrock::Safety::RedactableString const&), ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $isCustomNameSaved, bool() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getDisplayName, ::Bedrock::Safety::RedactableString() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $hasFilteredNameTag, bool() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getFilteredNameTag, ::std::string() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $setFilteredNameTag, void(::std::string const&), ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getUgcStrings, ::std::vector<::std::string>(::CompoundTag const&) const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $getFilteredUgcStrings, ::std::vector<::std::string>(::CompoundTag const&) const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $setUgcStrings, void(::CompoundTag&, ::std::vector<::std::string> const&) const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $setFilteredUgcStrings, void(::CompoundTag&, ::std::vector<::std::string> const&) const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $validateData, bool(::CompoundTag const&) const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $fixupOnLoad, void(::LevelChunk&), ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $setChanged, void(), ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $isChanged, bool() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $onChanged, void(::BlockSource&), ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $_resetAABB, void(), ::IVanillaRenderBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $_setCanRenderCustomName, void(bool), ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::VanillaBlockActor, $_setCustomNameSaved, void(bool), ::IVanillaMainBlockActorComponent);
#endif
// clang-format on
// NOLINTEND
