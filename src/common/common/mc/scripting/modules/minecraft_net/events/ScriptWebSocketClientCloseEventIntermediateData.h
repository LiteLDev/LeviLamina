#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft_net/events/ScriptWebSocketClientCloseReasons.h"

namespace ScriptModuleMinecraftNet {

struct ScriptWebSocketClientCloseEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk377b29;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptWebSocketClientCloseEventIntermediateData(
        ::ScriptModuleMinecraftNet::ScriptWebSocketClientCloseReasons
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWebSocketClientCloseEventIntermediateData& operator=(ScriptWebSocketClientCloseEventIntermediateData const&);
    ScriptWebSocketClientCloseEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
