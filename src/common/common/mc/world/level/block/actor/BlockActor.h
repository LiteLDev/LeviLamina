#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/container/EnumSet.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/BlockActorType.h"

// auto generated forward declare list
// clang-format off
class BlockActorDataPacket;
class BlockSource;
class BlockType;
class CompoundTag;
class ContainerBlockActorComponent;
class DataLoadHelper;
class DynamicPropertiesBlockActorComponent;
class EntityStorageBlockActorComponent;
class ILevel;
class IVanillaMainBlockActorComponent;
class IVanillaRenderBlockActorComponent;
class IVanillaTickBlockActorComponent;
class LevelChunk;
class Player;
class RandomizableContainerBlockActorComponent;
class SaveContext;
// clang-format on

class BlockActor {
public:
    // BlockActor inner types define
    enum class Property : uchar {
        Changed             = 0,
        Movable             = 1,
        ClientSideOnly      = 2,
        SaveCustomName      = 3,
        CanRenderCustomName = 4,
        Count               = 5,
    };

    using MapIdType = ::std::unordered_map<::std::string, ::BlockActorType>;

    using MapTypeId = ::std::unordered_map<::BlockActorType, ::std::string>;

    using Properties = Bedrock::EnumSet<::BlockActor::Property, ::BlockActor::Property::Count>;

#ifndef LL_PLAT_A
public:
    LLAPI void refresh(optional_ref<class BlockSource> blockSource = std::nullopt);

    LLNDAPI static std::shared_ptr<BlockActor> create(class CompoundTag const& nbt);

    LLNDAPI static std::shared_ptr<BlockActor> create(class CompoundTag const& nbt, class BlockPos const& pos);

    [[nodiscard]] BlockPos const& getPosition() const { return mPosition; }

    [[nodiscard]] BlockActorType getType() const { return mType; }
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                                                    mPosition;
    ::BlockActorType const                                        mType;
    ::std::unique_ptr<::DynamicPropertiesBlockActorComponent>     mDynamicProperties;
    ::std::unique_ptr<::EntityStorageBlockActorComponent>         mEntityStorage;
    ::std::unique_ptr<::RandomizableContainerBlockActorComponent> mRandomizableContainer;
    ::std::unique_ptr<::ContainerBlockActorComponent>             mContainer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockActor();

    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& helper);

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    virtual bool saveItemInstanceData(::CompoundTag& tag) const;

    virtual void saveBlockData(::CompoundTag& tag, ::BlockSource& region) const;

    virtual void loadBlockData(::CompoundTag const& tag, ::BlockSource& region, ::DataLoadHelper& dataLoadHelper);

    virtual void onCustomTagLoadDone(::BlockSource& region);

    virtual void loadStatic();

    virtual void onPlace(::BlockSource& region);

    virtual void onMove();

    virtual void onRemoved(::BlockSource& region);

    virtual void onChunkLoaded(::LevelChunk& lc);

    virtual void onChunkUnloaded(::LevelChunk& lc);

    virtual void onSubChunkLoaded(::LevelChunk&, short, bool);

    virtual void onNeighborChanged(::BlockSource& region, ::BlockPos const& position);

    virtual void triggerEvent(int b0, int b1);

    virtual bool isTypeOrDerived(::BlockActorType type) const;

    virtual void getDebugText(
        ::std::vector<::std::string>& outputInfo,
        ::BlockPos const&             debugPos,
        ::BlockSource const*          region
    ) const;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource& region);

    virtual void _onUpdatePacket(::CompoundTag const& data, ::BlockSource& region);

    virtual bool _playerCanUpdate(::Player const& player) const;

    virtual ::IVanillaRenderBlockActorComponent const* _getRenderComponent() const;

    virtual ::IVanillaRenderBlockActorComponent* _getRenderComponent();

    virtual ::IVanillaTickBlockActorComponent const* _getTickComponent() const;

    virtual ::IVanillaTickBlockActorComponent* _getTickComponent();

    virtual ::IVanillaMainBlockActorComponent const* _getMainComponent() const;

    virtual ::IVanillaMainBlockActorComponent* _getMainComponent();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockActor(::BlockActorType type, ::BlockPos const& pos);

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> getClientUpdatePacket(::BlockSource& region);

    MCNAPI ::BlockPos const& getPosition() const;

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> getServerUpdatePacket(::BlockSource& region);

    MCNAPI ::BlockActorType getType() const;

    MCNAPI bool isType(::BlockActorType type) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool onUpdatePacket(::CompoundTag const& data, ::BlockSource& region, ::Player const* fromPlayer);

#if defined(LL_PLAT_A)
    MCNAPI bool playerCanUpdate(::Player const* fromPlayer) const;

    MCNAPI void setPosition(::BlockPos const& newPos);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockActor(::BlockActor const&) = default;

    BlockActor(::BlockActor&&) = default;

#if !defined(LL_PLAT_A)
    BlockActor(::BlockActorType type, ::BlockPos const& pos);
#endif

    ::BlockActor& operator=(::BlockActor const&) = default;

    ::BlockActor& operator=(::BlockActor&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockActor();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::BlockActor* _getBlockActor(::BlockSource& region, ::BlockPos const& pos);

    MCNAPI static ::BlockPos getPosition(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI static bool isType(::BlockActor& blockActor, ::BlockActorType type);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::shared_ptr<::BlockActor> loadStatic(
        ::BlockType const&   block,
        ::BlockPos const&    pos,
        ::ILevel&            level,
        ::CompoundTag const& tag,
        ::DataLoadHelper&    dataLoadHelper
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& KEY_VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockActorType type, ::BlockPos const& pos);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& helper);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $saveItemInstanceData(::CompoundTag& tag) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $saveBlockData(::CompoundTag& tag, ::BlockSource& region) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $loadBlockData(::CompoundTag const& tag, ::BlockSource& region, ::DataLoadHelper& dataLoadHelper);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onCustomTagLoadDone(::BlockSource& region);

    MCNAPI void $loadStatic();

    MCNAPI void $onPlace(::BlockSource& region);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onMove();

    MCNAPI void $onRemoved(::BlockSource& region);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onChunkLoaded(::LevelChunk& lc);

    MCNAPI void $onChunkUnloaded(::LevelChunk& lc);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onSubChunkLoaded(::LevelChunk&, short, bool);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onNeighborChanged(::BlockSource& region, ::BlockPos const& position);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $triggerEvent(int b0, int b1);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isTypeOrDerived(::BlockActorType type) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $getDebugText(
        ::std::vector<::std::string>& outputInfo,
        ::BlockPos const&             debugPos,
        ::BlockSource const*          region
    ) const;

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource& region);

    MCNAPI void $_onUpdatePacket(::CompoundTag const& data, ::BlockSource& region);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $_playerCanUpdate(::Player const& player) const;

    MCNAPI ::IVanillaRenderBlockActorComponent const* $_getRenderComponent() const;

    MCNAPI ::IVanillaRenderBlockActorComponent* $_getRenderComponent();

    MCNAPI ::IVanillaTickBlockActorComponent const* $_getTickComponent() const;

    MCNAPI ::IVanillaTickBlockActorComponent* $_getTickComponent();

    MCNAPI ::IVanillaMainBlockActorComponent const* $_getMainComponent() const;

    MCNAPI ::IVanillaMainBlockActorComponent* $_getMainComponent();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
