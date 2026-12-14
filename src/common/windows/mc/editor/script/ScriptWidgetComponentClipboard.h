#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/WidgetComponentType.h"
#include "mc/editor/script/ScriptWidgetComponentBase.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::ScriptModule { class ScriptClipboardItem; }
namespace Editor::ScriptModule { class ScriptEditorStructure; }
namespace Editor::ScriptModule { class ScriptWidget; }
namespace Editor::ScriptModule { class ScriptWidgetComponentClipboardOptions; }
namespace Editor::ScriptModule { class ScriptWidgetService; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentClipboard : public ::Editor::ScriptModule::ScriptWidgetComponentBase {
public:
    // ScriptWidgetComponentClipboard inner types define
    using ClipboardOrStructureVariant = ::std::variant<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptClipboardItem>,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptEditorStructure>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnke5e041;
    ::ll::UntypedStorage<1, 1>  mUnk32fabc;
    ::ll::UntypedStorage<1, 1>  mUnk837820;
    ::ll::UntypedStorage<4, 12> mUnka25e9f;
    ::ll::UntypedStorage<4, 12> mUnke84440;
    ::ll::UntypedStorage<1, 1>  mUnkba9362;
    ::ll::UntypedStorage<8, 24> mUnkc3dce8;
    ::ll::UntypedStorage<8, 24> mUnk2c55d0;
    ::ll::UntypedStorage<8, 24> mUnkcf32d7;
    ::ll::UntypedStorage<8, 24> mUnke181d9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentClipboard() /*override*/;

    virtual ::Editor::Widgets::WidgetComponentType const getComponentType() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetComponentClipboard(
        ::Editor::ServiceProviderCollection&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidget>,
        ::Editor::ScriptModule::ScriptWidgetService&,
        ::std::optional<::std::variant<
            ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptClipboardItem>,
            ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptEditorStructure>>> const&,
        ::std::optional<::Editor::ScriptModule::ScriptWidgetComponentClipboardOptions>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentClipboard& operator=(ScriptWidgetComponentClipboard const&);
    ScriptWidgetComponentClipboard();
    ScriptWidgetComponentClipboard(ScriptWidgetComponentClipboard const&);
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

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Editor::Widgets::WidgetComponentType const $getComponentType() const;
    // NOLINTEND
};

} // namespace Editor::ScriptModule
