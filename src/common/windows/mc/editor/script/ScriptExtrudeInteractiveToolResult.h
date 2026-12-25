#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/block_utils/BlockUtilityExtrudeDirection.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptRelativeVolumeListBlockVolume; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptExtrudeInteractiveToolResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkf94acb;
    ::ll::UntypedStorage<8, 32> mUnkdfbd1a;
    ::ll::UntypedStorage<1, 1>  mUnk272d45;
    ::ll::UntypedStorage<4, 4>  mUnk844544;
    ::ll::UntypedStorage<1, 1>  mUnk25b94a;
    ::ll::UntypedStorage<8, 16> mUnk14822c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptExtrudeInteractiveToolResult(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>,
        ::Editor::BlockUtils::Task::BlockUtilityExtrudeDirection,
        int,
        bool,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptExtrudeInteractiveToolResult& operator=(ScriptExtrudeInteractiveToolResult const&);
    ScriptExtrudeInteractiveToolResult();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
