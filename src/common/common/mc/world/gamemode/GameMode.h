#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/common/FacingID.h"
#include "mc/world/item/HandSlot.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/input/InputMode.h"
#include "mc/world/gamemode/IGameModeMessenger.h"
#include "mc/world/gamemode/IGameModeTimer.h"
#if defined(LL_PLAT_A)
#include "mc/world/gamemode/entity_attack/DispatchResult.h"
#endif
#include "mc/world/item/HandSlot.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class HitResult;
class InteractionResult;
class ItemStack;
class Player;
#if defined(LL_PLAT_A)
namespace EntityAttack { struct Input; }
#endif
struct IGameModeMessenger;
struct IGameModeTimer;
// clang-format on

class GameMode {
#ifndef LL_PLAT_A
public:
    [[nodiscard]] ::BlockPos const& getDestroyBlockPos() const { return mDestroyBlockPos; }
    [[nodiscard]] ::FacingID        getDestroyBlockFace() const { return static_cast<::FacingID>(mDestroyBlockFace); }
#endif

public:
    // GameMode inner types declare
    // clang-format off
    struct BuildContext;
    struct BuildDelay;
    struct BuildPlayerContext;
    struct ContinueBuildData;
    // clang-format on

    // GameMode inner types define
    enum class BuildActionMode : int {
        None             = 0,
        Interacting      = 1,
        AlignedPlacement = 2,
    };

    struct BuildContext {
    public:
        // member variables
        // NOLINTBEGIN
        bool                        mHasBuildDirection;
        bool                        mHasLastBuiltPosition;
        bool                        mLastBuildBlockWasInteractive;
        bool                        mLastBuildBlockAlignedPlacement;
        bool                        mLastBuildBlockHadSuccessfulUse;
        ::BlockPos                  mLastBuiltBlockPosition;
        ::BlockPos                  mBuildDirection;
        ::BlockPos                  mNextBuildPos;
        ::Vec3                      mInitialClickPos;
        uchar                       mContinueFacing;
        ::HandSlot                  mLastBuildHandSlot;
        ::GameMode::BuildActionMode mActionMode;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BuildContext() = default;
        // NOLINTEND
    };

    struct BuildDelay {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                    mHasDelayElapsed;
        ::std::chrono::steady_clock::time_point mNewLastBuildTimeIfBlockIsBuilt;
        // NOLINTEND
    };

    struct BuildPlayerContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 mPosDelta;
        bool   mIsSneaking;
        // NOLINTEND
    };

    struct ContinueBuildData {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos const mHit;
        uchar const      mFacing;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Player&                               mPlayer;
    ::BlockPos                              mDestroyBlockPos;
    uchar                                   mDestroyBlockFace;
    float                                   mOldDestroyProgress;
    float                                   mDestroyProgress;
    double                                  mLastDestroyTime;
    float                                   mDistanceTravelled;
    ::Vec3                                  mPlayerLastPosition;
    ::GameMode::BuildContext                mBuildContext;
    float                                   mMinPlayerSpeed;
    int                                     mContinueBreakBlockCount;
    ::std::chrono::steady_clock::time_point mLastBuildTime;
    ::std::chrono::steady_clock::time_point mNoDestroyUntil;
    ::std::chrono::steady_clock::time_point mNoDestroySoundUntil;
    ::std::chrono::milliseconds             creativeDestructionTickDelay;
    ::std::chrono::milliseconds             buildingTickDelay;
    ::std::chrono::milliseconds             destroySoundDelay;
    ::std::unique_ptr<::IGameModeTimer>     mTimer;
    ::std::unique_ptr<::IGameModeMessenger> mMessenger;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameMode();

    virtual bool startDestroyBlock(::BlockPos const& pos, uchar face, bool& hasDestroyedBlock);

    virtual bool destroyBlock(::BlockPos const& pos, uchar face);

    virtual bool
    continueDestroyBlock(::BlockPos const& pos, uchar face, ::Vec3 const& playerPos, bool& hasDestroyedBlock);

    virtual void stopDestroyBlock(::BlockPos const& pos);

    virtual void startBuildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot);

#if !defined(LL_PLAT_A)
    virtual bool buildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot, bool isSimTick);
#endif

#if defined(LL_PLAT_A)
    virtual bool buildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot, bool const isSimTick);
#endif

    virtual void continueBuildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot, float buildDelayScale);

    virtual void stopBuildBlock();

    virtual void tick();

    virtual float getPickRange(::InputMode const& currentInputMode);

    virtual bool useItem(::ItemStack& item, ::HandSlot handSlot);

    virtual bool useItemAsAttack(::ItemStack& item, ::Vec3 const& aimDirection, ::HandSlot handSlot);

    virtual ::InteractionResult useItemOn(
        ::ItemStack&      item,
        ::BlockPos const& at,
        uchar             face,
        ::Vec3 const&     hit,
        ::HandSlot        handSlot,
        ::Block const*    targetBlock,
        bool              isFirstEvent
    );

    virtual bool interact(::Actor& entity, ::Vec3 const& location, ::HandSlot handSlot);

    virtual bool attack(::Actor& entity, ::Vec3 const& hitPosition);

    virtual void releaseUsingItem();

    virtual void setTrialMode(bool isEnabled);

    virtual bool isInTrialMode();

    virtual void registerUpsellScreenCallback(::std::function<void(bool)> callback);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameMode(
        ::Player&                               player,
        ::std::unique_ptr<::IGameModeTimer>     timer,
        ::std::unique_ptr<::IGameModeMessenger> messenger
    );

    MCNAPI bool _attack(::Actor& entity, bool playPredictiveSound, ::Vec3 const& hitPosition);

#if defined(LL_PLAT_A)
    MCNAPI bool _canUseBlock(::Block const& block);

    MCNAPI bool _continueDestroyBlock(
        ::BlockPos const&              hitPos,
        ::Vec3 const&                  playerPos,
        uchar                          hitFace,
        bool&                          hasDestroyedBlock,
        ::std::function<void()> const& crackBlock
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _creativeDestroyBlock(::BlockPos const& pos, uchar face);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _enableBlockBreakDelay() const;

#if !defined(LL_PLAT_S)
    MCNAPI bool _startDestroyBlock(::BlockPos const& hitPos, ::Vec3 const&, uchar hitFace, bool& hasDestroyedBlock);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _tickContinueDestroyBlock(
        ::BlockPos const&              hitPos,
        ::Vec3 const&                  playerPos,
        uchar                          hitFace,
        bool&                          hasDestroyedBlock,
        ::std::function<void()> const& crackBlock
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool baseUseItem(::ItemStack const& item, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool baseUseItemAsAttack(::ItemStack const& item, ::Vec3 const& aimDirection, ::HandSlot handSlot);

    MCNAPI void
    continueBuildBlockAction(::Player const& player, ::HitResult const& hr, ::HandSlot handSlot, float buildDelayScale);

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::final_action<::std::function<void()>> createBlockBreakCaptureScope(
        ::std::function<void(::ItemStack const&, ::ItemStack const&, ::BlockPos const&)> callback
    );

    MCNAPI ::EntityAttack::DispatchResult dispatchAttackInput(::EntityAttack::Input const& input);

    MCNAPI ::GameMode::BuildContext const& getBuildContext() const;

    MCNAPI uchar getDestroyBlockFace() const;

    MCNAPI ::BlockPos const& getDestroyBlockPos() const;

    MCNAPI float getDestroyProgress();
#endif

    MCNAPI float getDestroyRate(::Block const& block);

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getMaxPickRange();

#if defined(LL_PLAT_A)
    MCNAPI float getMaxPickRangeSqr();

    MCNAPI float getOldDestroyProgress();

    MCNAPI bool isLastBuildBlockInteractive() const;

    MCNAPI void updateContinueBreakBlockCount();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameMode& operator=(GameMode const&);
    GameMode();
    GameMode(GameMode const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _sendPlayerInteractWithBlockAfterEvent(
        ::ItemStack const& beforeItem,
        ::ItemStack const& afterItem,
        ::Player&          player,
        ::BlockPos const&  at,
        uchar              face,
        ::Vec3 const&      hit,
        bool               isFirstEvent
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Player&                               player,
        ::std::unique_ptr<::IGameModeTimer>     timer,
        ::std::unique_ptr<::IGameModeMessenger> messenger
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $startDestroyBlock(::BlockPos const& pos, uchar face, bool& hasDestroyedBlock);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $destroyBlock(::BlockPos const& pos, uchar face);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $continueDestroyBlock(::BlockPos const& pos, uchar face, ::Vec3 const& playerPos, bool& hasDestroyedBlock);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $stopDestroyBlock(::BlockPos const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $startBuildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot);

#if !defined(LL_PLAT_A)
    MCAPI bool $buildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot, bool isSimTick);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $buildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot, bool const isSimTick);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $continueBuildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot, float buildDelayScale);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $stopBuildBlock();

    MCNAPI void $tick();

    MCNAPI float $getPickRange(::InputMode const& currentInputMode);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $useItem(::ItemStack& item, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $useItemAsAttack(::ItemStack& item, ::Vec3 const& aimDirection, ::HandSlot handSlot);

    MCAPI ::InteractionResult $useItemOn(
        ::ItemStack&      item,
        ::BlockPos const& at,
        uchar             face,
        ::Vec3 const&     hit,
        ::HandSlot        handSlot,
        ::Block const*    targetBlock,
        bool              isFirstEvent
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $interact(::Actor& entity, ::Vec3 const& location, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $attack(::Actor& entity, ::Vec3 const& hitPosition);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $releaseUsingItem();

    MCNAPI void $setTrialMode(bool isEnabled);

    MCNAPI bool $isInTrialMode();

    MCNAPI void $registerUpsellScreenCallback(::std::function<void(bool)> callback);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
