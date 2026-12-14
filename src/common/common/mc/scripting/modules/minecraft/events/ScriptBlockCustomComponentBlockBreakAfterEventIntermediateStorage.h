#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/scripting/modules/minecraft/events/ScriptBlockCustomComponentAfterEventIntermediateStorage.h"
#include "mc/world/level/BlockPos.h"

namespace ScriptModuleMinecraft {

struct ScriptBlockCustomComponentBlockBreakAfterEventIntermediateStorage
: public ::ScriptModuleMinecraft::ScriptBlockCustomComponentAfterEventIntermediateStorage {
public:
    // ScriptBlockCustomComponentBlockBreakAfterEventIntermediateStorage inner types declare
    // clang-format off
    struct BlockCause;
    // clang-format on

    // ScriptBlockCustomComponentBlockBreakAfterEventIntermediateStorage inner types define
    struct BlockCause {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos const mPos;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BlockCause() = default;

        explicit BlockCause(::BlockPos);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> const mEntity;
    ::std::optional<
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentBlockBreakAfterEventIntermediateStorage::BlockCause> const
        mDestructionCauseBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptBlockCustomComponentBlockBreakAfterEventIntermediateStorage();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
