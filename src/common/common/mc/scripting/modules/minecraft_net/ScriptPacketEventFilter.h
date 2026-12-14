#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraftNet::EventFilters { struct ScriptPacketEventFilterData; }
#if !defined(LL_PLAT_A)
namespace Scripting { struct InterfaceBinding; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet::EventFilters {

struct ScriptPacketEventFilter {
public:
    // ScriptPacketEventFilter inner types define
    using Data = ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkec74be;
    ::ll::UntypedStorage<8, 32> mUnke7a9de;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptPacketEventFilter& operator=(ScriptPacketEventFilter const&);
    ScriptPacketEventFilter();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::InterfaceBinding bind();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet::EventFilters
