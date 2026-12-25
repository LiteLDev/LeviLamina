#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/scripting/modules/minecraft/ScriptFacing.h"
#include "mc/scripting/modules/minecraft/events/ScriptPlayerInteractEvent.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptBlock; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerInteractWithBlockEvent : public ::ScriptModuleMinecraft::ScriptPlayerInteractEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlock> mBlock;
    ::ScriptModuleMinecraft::ScriptFacing                                      mBlockFace;
    ::Vec3                                                                     mFaceLocationAbsolute;
    ::Vec3                                                                     mFaceLocationRelative;
    bool                                                                       mIsFirstEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPlayerInteractWithBlockEvent(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> player,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlock>  block,
        ::ScriptModuleMinecraft::ScriptFacing                                       blockFace,
        ::Vec3                                                                      faceLocation,
        bool                                                                        isFirstEvent
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerInteractWithBlockEvent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> player,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlock>  block,
        ::ScriptModuleMinecraft::ScriptFacing                                       blockFace,
        ::Vec3                                                                      faceLocation,
        bool                                                                        isFirstEvent
    );
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
