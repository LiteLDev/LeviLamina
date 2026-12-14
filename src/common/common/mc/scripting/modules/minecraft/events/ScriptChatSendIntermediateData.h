#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Player;
struct ChatEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptChatSendIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const                                                      mChatMsg;
    ::ScriptModuleMinecraft::ScriptActorData const                           mPlayer;
    ::std::optional<::std::vector<::ScriptModuleMinecraft::ScriptActorData>> mTargets;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptChatSendIntermediateData(::ChatEvent const&, ::Player const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptChatSendIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
