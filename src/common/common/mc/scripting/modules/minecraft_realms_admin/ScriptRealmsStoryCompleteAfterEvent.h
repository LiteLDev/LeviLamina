#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraftRealmsAdmin { struct ScriptRealmsStoryCompleteIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace ScriptModuleMinecraftRealmsAdmin {

struct ScriptRealmsStoryCompleteAfterEvent {
public:
    // ScriptRealmsStoryCompleteAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsStoryCompleteIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka40870;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptRealmsStoryCompleteAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsStoryCompleteIntermediateData> const&,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptRealmsStoryCompleteAfterEvent& operator=(ScriptRealmsStoryCompleteAfterEvent const&);
    ScriptRealmsStoryCompleteAfterEvent();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftRealmsAdmin
