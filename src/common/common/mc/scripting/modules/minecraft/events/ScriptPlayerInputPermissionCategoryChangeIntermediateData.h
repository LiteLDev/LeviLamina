#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/enums/ClientInputLockCategory.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerInputPermissionCategoryChangeIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::ClientInputLockCategory                mCategory;
    bool                                     mEnabled;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerInputPermissionCategoryChangeIntermediateData(::Player const&, ::ClientInputLockCategory, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerInputPermissionCategoryChangeIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
