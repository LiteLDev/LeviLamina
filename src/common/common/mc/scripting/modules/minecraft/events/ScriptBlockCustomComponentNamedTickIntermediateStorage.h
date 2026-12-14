#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/events/ScriptBlockCustomComponentAfterEventIntermediateStorage.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
namespace BlockEvents { class NamedTickEvent; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptBlockCustomComponentNamedTickIntermediateStorage
: public ::ScriptModuleMinecraft::ScriptBlockCustomComponentAfterEventIntermediateStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mNamespace;
    ::std::string mEventName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptBlockCustomComponentNamedTickIntermediateStorage(
        ::BlockEvents::NamedTickEvent const& eventData
    );

#if defined(LL_PLAT_A)
    MCNAPI ~ScriptBlockCustomComponentNamedTickIntermediateStorage();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBlockCustomComponentNamedTickIntermediateStorage(
        ::Block const&,
        ::BlockPos const&,
        ::BlockSource const&,
        ::std::string,
        ::std::string
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockCustomComponentNamedTickIntermediateStorage();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockEvents::NamedTickEvent const& eventData);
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
