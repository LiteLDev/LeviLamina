#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class EditorPlayerServiceProvider; }
namespace Editor::Services { class EditorRealmsServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptRealmsService : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptRealmsService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk4f5a99;
    ::ll::UntypedStorage<8, 24> mUnkfb6295;
    ::ll::UntypedStorage<8, 24> mUnkf48a5b;
    ::ll::UntypedStorage<8, 16> mUnk59bf6f;
    ::ll::UntypedStorage<8, 16> mUnk2f46fb;
    ::ll::UntypedStorage<8, 16> mUnk37a4bb;
    ::ll::UntypedStorage<8, 16> mUnka05499;
    ::ll::UntypedStorage<8, 8>  mUnk14d835;
    ::ll::UntypedStorage<8, 24> mUnk7f24c6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptRealmsService(
        ::Editor::Services::EditorRealmsServiceProvider* realmsService,
        ::Editor::EditorPlayerServiceProvider*           playerService,
        ::Scripting::WeakLifetimeScope const&            scope
    );

    MCNAPI ~ScriptRealmsService();

    MCNAPI ::Editor::ScriptModule::ScriptRealmsService& operator=(::Editor::ScriptModule::ScriptRealmsService&& other);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptRealmsService(::Editor::ScriptModule::ScriptRealmsService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptRealmsService& operator=(ScriptRealmsService const&);
    ScriptRealmsService();
    ScriptRealmsService(ScriptRealmsService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::EnumBinding bindEditorRealmsServiceAvailabilityEnum();

    MCNAPI static ::Scripting::InterfaceBinding bindEditorRealmsWorld();

    MCNAPI static ::Scripting::InterfaceBinding bindEditorRealmsWorldSlot();

    MCNAPI static ::Scripting::EnumBinding bindRealmsServiceStatusEnum();

    MCNAPI static ::Scripting::EnumBinding bindRealmsWorldUploadResultEnum();

    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Editor::Services::EditorRealmsServiceProvider* realmsService,
        ::Editor::EditorPlayerServiceProvider*           playerService,
        ::Scripting::WeakLifetimeScope const&            scope
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
