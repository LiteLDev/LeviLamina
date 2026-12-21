#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/safety/RedactableString.h"
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/world/actor/ActorTerrainInterlockData.h"
#include "mc/world/level/block/CommandBlockMode.h"
#include "mc/world/level/block/actor/BaseCommandBlock.h"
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
class BlockPos;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class ILevel;
class Player;
class SaveContext;
// clang-format on

class CommandBlockActor : public ::VanillaBlockActor {
public:
    // member variables
    // NOLINTBEGIN
    ::BaseCommandBlock mBaseCB;
    bool               mPowered;
    bool               mConditionMet;
    bool               mRedstoneMode;
    bool               mLastPerformedConditionalMode;
    bool               mLastPerformedRedstoneMode;
    bool               mExecuteFirstTickOnPlace;
    ::CommandBlockMode mLastPerformedCBMode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual void saveBlockData(::CompoundTag& tag, ::BlockSource& region) const /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual void
    loadBlockData(::CompoundTag const& tag, ::BlockSource& region, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual void onCustomTagLoadDone(::BlockSource& region) /*override*/;

    virtual void onChanged(::BlockSource& region) /*override*/;

    virtual void onPlace(::BlockSource& region) /*override*/;

    virtual ::Bedrock::Safety::RedactableString const& getCustomName() const /*override*/;

    virtual void setCustomName(::Bedrock::Safety::RedactableString const& str) /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource& region) /*override*/;

    virtual void _onUpdatePacket(::CompoundTag const& tag, ::BlockSource& region) /*override*/;

    virtual bool _playerCanUpdate(::Player const& player) const /*override*/;

    virtual ~CommandBlockActor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandBlockActor(::BlockPos const& pos, ::CommandBlockMode mode);

    MCNAPI void _setAutomatic(::BlockSource& region, bool alwaysActive, ::CommandBlockMode currentMode);

    MCNAPI ::BaseCommandBlock& getBaseCommandBlock();

    MCNAPI ::std::string const& getCommand() const;
#endif

    MCNAPI bool getConditionalMode(::BlockSource& region) const;

#if defined(LL_PLAT_A)
    MCNAPI int getDelayOnActivation() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getLastOutput() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CommandBlockMode getLastPerformedCBMode() const;

    MCNAPI bool getLastPerformedConditionalMode() const;

    MCNAPI bool getLastPerformedRedstoneMode() const;

    MCNAPI ::CommandBlockMode getMode(::BlockSource& region) const;

    MCNAPI bool getPowered() const;

    MCNAPI int getSuccessCount() const;

    MCNAPI int getTickDelay() const;

    MCNAPI bool getTrackOutput() const;

    MCNAPI bool isAutomatic() const;

    MCNAPI bool isRedstoneMode() const;
#endif

    MCNAPI bool markConditionMet(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI void markForSaving(::BlockSource& region);

    MCNAPI void markForSaving(::BlockSource& region, int oldSuccessCount, bool oldConditionMet);
#endif

    MCNAPI bool performCommand(::BlockSource& region);

#if !defined(LL_PLAT_A)
    MCNAPI void setAutomatic(::BlockSource& region, bool automatic, ::CommandBlockMode oldMode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setPowered(bool powered);

    MCNAPI void setSuccessCount(int successCount);

    MCNAPI bool shouldExecuteOnFirstTick() const;
#endif

    MCNAPI void updateBlock(
        ::BlockSource&                             region,
        ::std::string const&                       cmd,
        ::Bedrock::Safety::RedactableString const& name,
        ::CommandBlockMode                         newMode,
        bool                                       isConditional,
        bool                                       redstoneMode,
        bool                                       trackOutput,
        int                                        tickDelay,
        bool                                       executeFirstTick
    );

#if defined(LL_PLAT_A)
    MCNAPI bool wasConditionMet();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandBlockActor(::BlockPos const& pos, ::CommandBlockMode mode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandBlockActor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& pos, ::CommandBlockMode mode);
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
    MCNAPI bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    MCNAPI void $saveBlockData(::CompoundTag& tag, ::BlockSource& region) const;

    MCNAPI void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void $loadBlockData(::CompoundTag const& tag, ::BlockSource& region, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void $onCustomTagLoadDone(::BlockSource& region);

    MCNAPI void $onChanged(::BlockSource& region);

    MCNAPI void $onPlace(::BlockSource& region);

    MCNAPI ::Bedrock::Safety::RedactableString const& $getCustomName() const;

    MCNAPI void $setCustomName(::Bedrock::Safety::RedactableString const& str);

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource& region);

    MCNAPI void $_onUpdatePacket(::CompoundTag const& tag, ::BlockSource& region);

    MCNAPI bool $_playerCanUpdate(::Player const& player) const;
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
