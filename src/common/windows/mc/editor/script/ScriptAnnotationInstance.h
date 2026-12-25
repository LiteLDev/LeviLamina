#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Annotations { class AnnotationInstance; }
namespace Editor::ScriptModule { class ScriptAnnotationMetadata; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptAnnotationInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk7b6f41;
    ::ll::UntypedStorage<8, 32> mUnk784ff8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptAnnotationInstance(
        ::WeakRef<::Editor::Annotations::AnnotationInstance>,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptAnnotationMetadata>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAnnotationInstance& operator=(ScriptAnnotationInstance const&);
    ScriptAnnotationInstance();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
