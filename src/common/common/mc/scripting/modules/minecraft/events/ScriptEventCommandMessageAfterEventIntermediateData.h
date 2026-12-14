#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/events/BlockObject.h"

// auto generated forward declare list
// clang-format off
class Level;
struct ScriptCommandMessageEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptEventCommandMessageAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                    mMessageId;
    ::std::string                    mMessageValue;
    ::Level const&                   mLevel;
    ::std::optional<::ActorUniqueID> mSourceActor;
    ::std::optional<::BlockObject>   mBlockObject;
    ::std::optional<::ActorUniqueID> mInitiator;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptEventCommandMessageAfterEventIntermediateData(::ScriptCommandMessageEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptEventCommandMessageAfterEventIntermediateData&
    operator=(ScriptEventCommandMessageAfterEventIntermediateData const&);
    ScriptEventCommandMessageAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
