#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerUseNameTagIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::ScriptModuleMinecraft::ScriptActorData mEntityNamed;
    ::std::optional<::std::string>           mPreviousName;
    ::std::string                            mNewName;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerUseNameTagIntermediateData(
        ::Player const&,
        ::Actor const&,
        ::std::string,
        ::std::optional<::std::string>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerUseNameTagIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
