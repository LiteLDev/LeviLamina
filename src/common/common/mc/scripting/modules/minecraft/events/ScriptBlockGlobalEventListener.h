#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/scripting/modules/minecraft/Listener.h"

// auto generated inclusion list
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockEventListener;
class BlockPos;
class Dimension;
class ItemStackBase;
class Player;
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class IScriptWorldAfterEvents; }
#endif
namespace ScriptModuleMinecraft { class ScriptBlockBreakingEventListener; }
namespace ScriptModuleMinecraft::ScriptGlobalEventListenerUtils { struct Listener; }
#if defined(LL_PLAT_A)
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
struct ButtonPushEvent;
struct ExplosionStartedEvent;
struct LeverActionEvent;
struct PistonActionEvent;
struct PressurePlatePopEvent;
struct PressurePlatePushEvent;
struct TargetBlockHitEvent;
struct TripWireTripEvent;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockGlobalEventListener : public ::EventListenerDispatcher<::BlockEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptGlobalEventListenerUtils::Listener> mListeners;
    ::gsl::not_null<::std::unique_ptr<::ScriptModuleMinecraft::ScriptBlockBreakingEventListener>>
        mBlockBreakingListener;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptBlockGlobalEventListener() /*override*/;

    virtual ::EventResult onEvent(::PistonActionEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::LeverActionEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ButtonPushEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::PressurePlatePushEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::PressurePlatePopEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::TripWireTripEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::TargetBlockHitEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ExplosionStartedEvent const& eventData) /*override*/;

    virtual ::EventResult onBlockExploded(
        ::Dimension&      dimension,
        ::BlockPos const& blockPos,
        ::Block const&    destroyedBlock,
        ::Actor*          source
    ) /*override*/;

    virtual ::EventResult onBlockPlacedByPlayer(
        ::Player&         player,
        ::Block const&    placedBlock,
        ::BlockPos const& pos,
        bool              isUnderwater
    ) /*override*/;

    virtual ::EventResult onBlockDestroyedByPlayer(
        ::Player&              player,
        ::Block const&         destroyedBlock,
        ::BlockPos const&      pos,
        ::ItemStackBase const& currentItem,
        ::ItemStackBase const& itemBeforeBlockBreak
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::EventResult onBlockDestructionStarted(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    hitBlock,
        uchar             face,
        int               previousProgress
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::EventResult onBlockDestructionStarted(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    hitBlock,
        uchar const       face,
        int const         previousProgress
    ) /*override*/;
#endif

    virtual ::EventResult
    onBlockDestructionStopped(::Player& player, ::BlockPos const& blockPos, int progress) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::EventResult onBlockDestructionContinued(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    block,
        uchar             face,
        int               previousProgress
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::EventResult onBlockDestructionContinued(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    block,
        uchar const       face,
        int const         previousProgress
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void registerListener(
        ::Scripting::WeakLifetimeScope const&                                            scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::IScriptWorldAfterEvents> handle
    );

    MCNAPI void
    unregisterListener(::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::IScriptWorldAfterEvents> handle);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBlockGlobalEventListener() = default;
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
    MCNAPI ::EventResult $onEvent(::PistonActionEvent const& eventData);

    MCNAPI ::EventResult $onEvent(::LeverActionEvent const& eventData);

    MCNAPI ::EventResult $onEvent(::ButtonPushEvent const& eventData);

    MCNAPI ::EventResult $onEvent(::PressurePlatePushEvent const& eventData);

    MCNAPI ::EventResult $onEvent(::PressurePlatePopEvent const& eventData);

    MCNAPI ::EventResult $onEvent(::TripWireTripEvent const& eventData);

    MCNAPI ::EventResult $onEvent(::TargetBlockHitEvent const& eventData);

    MCNAPI ::EventResult $onEvent(::ExplosionStartedEvent const& eventData);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onBlockExploded(
        ::Dimension&      dimension,
        ::BlockPos const& blockPos,
        ::Block const&    destroyedBlock,
        ::Actor*          source
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onBlockPlacedByPlayer(
        ::Player&         player,
        ::Block const&    placedBlock,
        ::BlockPos const& pos,
        bool              isUnderwater
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onBlockDestroyedByPlayer(
        ::Player&              player,
        ::Block const&         destroyedBlock,
        ::BlockPos const&      pos,
        ::ItemStackBase const& currentItem,
        ::ItemStackBase const& itemBeforeBlockBreak
    );

#if !defined(LL_PLAT_A)
    MCAPI ::EventResult $onBlockDestructionStarted(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    hitBlock,
        uchar             face,
        int               previousProgress
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::EventResult $onBlockDestructionStarted(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    hitBlock,
        uchar const       face,
        int const         previousProgress
    );
#endif

    MCNAPI ::EventResult $onBlockDestructionStopped(::Player& player, ::BlockPos const& blockPos, int progress);

#if !defined(LL_PLAT_A)
    MCNAPI ::EventResult $onBlockDestructionContinued(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    block,
        uchar             face,
        int               previousProgress
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::EventResult $onBlockDestructionContinued(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    block,
        uchar const       face,
        int const         previousProgress
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
