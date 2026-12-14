#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockBreakingEventListener {
public:
    // ScriptBlockBreakingEventListener inner types declare
    // clang-format off
    struct PlayerBreakingBlockInfo;
    // clang-format on

    // ScriptBlockBreakingEventListener inner types define
    using SendCancelBreakingFunction = ::std::function<void(::Player&, ::BlockPos const&, ::Block const&, uchar, int)>;

    using SendStartBreakingFunction = ::std::function<void(::Player&, ::BlockPos const&, ::Block const&, uchar)>;

    struct PlayerBreakingBlockInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos mBlockPos;
        uchar      mFace;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::ActorUniqueID,
        ::ScriptModuleMinecraft::ScriptBlockBreakingEventListener::PlayerBreakingBlockInfo>
                                                                                    mPlayerBreakingBlock;
    ::std::function<void(::Player&, ::BlockPos const&, ::Block const&, uchar)>      mSendStartBreakingFunction;
    ::std::function<void(::Player&, ::BlockPos const&, ::Block const&, uchar, int)> mSendCancelBreakingFunction;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptBlockBreakingEventListener(
        ::std::function<void(::Player&, ::BlockPos const&, ::Block const&, uchar)>      sendStartBreakingFunction,
        ::std::function<void(::Player&, ::BlockPos const&, ::Block const&, uchar, int)> sendCancelBreakingFunction
    );

    MCNAPI ~ScriptBlockBreakingEventListener();

#if !defined(LL_PLAT_A)
    MCNAPI void _flushPlayerBreaking(::Player& player, int previousProgress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _flushPlayerBreaking(::Player& player, int const previousProgress);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _startBreakingBlock(
        ::Player&         player,
        ::BlockPos const& blockPos,
        ::Block const&    hitBlock,
        uchar             face,
        int               previousProgress
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _startBreakingBlock(
        ::Player&         player,
        ::BlockPos const& blockPos,
        ::Block const&    hitBlock,
        uchar const       face,
        int const         previousProgress
    );

    MCNAPI void onBlockBreakingContinued(
        ::Player&         player,
        ::BlockPos const& blockPos,
        ::Block const&    hitBlock,
        uchar const       face,
        int const         previousProgress
    );

    MCNAPI void onBlockBreakingStarted(
        ::Player&         player,
        ::BlockPos const& blockPos,
        ::Block const&    hitBlock,
        uchar const       face,
        int const         previousProgress
    );

    MCNAPI void onBlockBreakingStopped(::Player& player, int const progress);
#endif

    MCNAPI void onBreakBlock(::Player& player);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBlockBreakingEventListener(::ScriptModuleMinecraft::ScriptBlockBreakingEventListener const&) = default;

    ScriptBlockBreakingEventListener(::ScriptModuleMinecraft::ScriptBlockBreakingEventListener&&) = default;

    ::ScriptModuleMinecraft::ScriptBlockBreakingEventListener&
    operator=(::ScriptModuleMinecraft::ScriptBlockBreakingEventListener const&) = default;

    ::ScriptModuleMinecraft::ScriptBlockBreakingEventListener&
    operator=(::ScriptModuleMinecraft::ScriptBlockBreakingEventListener&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockBreakingEventListener();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<void(::Player&, ::BlockPos const&, ::Block const&, uchar)>      sendStartBreakingFunction,
        ::std::function<void(::Player&, ::BlockPos const&, ::Block const&, uchar, int)> sendCancelBreakingFunction
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
