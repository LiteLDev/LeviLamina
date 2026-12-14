#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/script/ScriptAnnotationInstance.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Annotations { class AnnotationInstance; }
namespace Editor::ScriptModule { class ScriptAnnotationMetadata; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptTextAnnotationInstance : public ::Editor::ScriptModule::ScriptAnnotationInstance {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptTextAnnotationInstance(
        ::WeakRef<::Editor::Annotations::AnnotationInstance>,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptAnnotationMetadata>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTextAnnotationInstance();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
