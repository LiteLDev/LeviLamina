#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptServerMessageIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const                            mId;
    ::std::string const                            mValue;
    ::ScriptModuleMinecraft::ScriptActorData const mPlayer;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptServerMessageIntermediateData(::std::string const&, ::std::string const&, ::Player const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptServerMessageIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
