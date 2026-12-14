#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Annotations { class AnnotationManagerServiceProvider; }
namespace Editor::ScriptModule { class ScriptAnnotationInstance; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace mce { class UUID; }
struct ActorUniqueID;
// clang-format on

namespace Editor::ScriptModule {

class ScriptLeasedAnnotationInstance
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptLeasedAnnotationInstance> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc40791;
    ::ll::UntypedStorage<8, 16> mUnk356eb8;
    ::ll::UntypedStorage<8, 8>  mUnkddd487;
    ::ll::UntypedStorage<8, 32> mUnkb9f556;
    ::ll::UntypedStorage<1, 1>  mUnkc975f4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptLeasedAnnotationInstance();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptLeasedAnnotationInstance(
        ::std::weak_ptr<::Editor::Annotations::AnnotationManagerServiceProvider>,
        ::mce::UUID,
        ::ActorUniqueID,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptAnnotationInstance>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptLeasedAnnotationInstance& operator=(ScriptLeasedAnnotationInstance const&);
    ScriptLeasedAnnotationInstance();
    ScriptLeasedAnnotationInstance(ScriptLeasedAnnotationInstance const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
