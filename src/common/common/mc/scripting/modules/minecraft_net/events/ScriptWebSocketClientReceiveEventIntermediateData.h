#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftNet {

struct ScriptWebSocketClientReceiveEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb4b931;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptWebSocketClientReceiveEventIntermediateData(::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWebSocketClientReceiveEventIntermediateData&
    operator=(ScriptWebSocketClientReceiveEventIntermediateData const&);
    ScriptWebSocketClientReceiveEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
