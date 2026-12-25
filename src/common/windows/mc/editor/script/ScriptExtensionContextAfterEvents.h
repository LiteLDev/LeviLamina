#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"
#include "mc/deps/script_core/lifetime_registry/scripting/TypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/runtime/scripting/ContextId.h"
#include "mc/editor/Mode.h"
#include "mc/editor/ThemeSettingsColorKey.h"
#include "mc/scripting/modules/minecraft/events/IScriptScriptDeferredEventListener.h"
#include "mc/world/events/ScriptDeferredEventListener.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredEventCoordinator;
class ScriptDeferredFlushTracker;
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct EditorBlockPaletteEventActivePaletteChanged; }
namespace Editor { struct EditorBlockPaletteEventItemUpdated; }
namespace Editor { struct EditorBlockPaletteEventPaletteRemoved; }
namespace Editor { struct EditorBlockPaletteEventPaletteUpdated; }
namespace Editor { struct EditorBlockPaletteEventSelectedItemIndexChanged; }
namespace Editor::Cursor { class ServerCursorServiceProvider; }
namespace Editor::Cursor { struct CursorState; }
namespace Editor::Cursor { struct Position; }
namespace Editor::Selection { struct SelectionVolumeEvent; }
namespace Editor::Services { class EditorBlockPaletteServiceProvider; }
namespace Editor::Services { class EditorSettingsServiceProvider; }
namespace Json { class Value; }
namespace ScriptModuleMinecraft { struct ScriptAfterEventMetadata; }
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { struct ModuleDescriptor; }
namespace mce { class Color; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptExtensionContextAfterEvents
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptExtensionContextAfterEvents> {
public:
    // ScriptExtensionContextAfterEvents inner types declare
    // clang-format off
    class ScriptExtensionContextAfterEventsDeferredEventListener;
    // clang-format on

    // ScriptExtensionContextAfterEvents inner types define
    class ScriptExtensionContextAfterEventsDeferredEventListener
    : public ::ScriptModuleMinecraft::IScriptScriptDeferredEventListener<
          ::Editor::ScriptModule::ScriptExtensionContextAfterEvents> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void
        onFlushEditorExtensionContextAfterEvents(::ScriptDeferredFlushTracker& deferredTracker) /*override*/;

        virtual ~ScriptExtensionContextAfterEventsDeferredEventListener() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScriptExtensionContextAfterEventsDeferredEventListener(
            ::Scripting::WeakLifetimeScope const&,
            ::Scripting::TypedObjectHandle<::Editor::ScriptModule::ScriptExtensionContextAfterEvents>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScriptExtensionContextAfterEventsDeferredEventListener();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $onFlushEditorExtensionContextAfterEvents(::ScriptDeferredFlushTracker& deferredTracker);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk293966;
    ::ll::UntypedStorage<8, 16> mUnkc3747f;
    ::ll::UntypedStorage<8, 8>  mUnkf4cb15;
    ::ll::UntypedStorage<8, 24> mUnk2b6198;
    ::ll::UntypedStorage<8, 8>  mUnk5fed6c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptExtensionContextAfterEvents();

    MCNAPI void _handleBlockPaletteChanged(
        ::Editor::Services::EditorBlockPaletteServiceProvider const* paletteService,
        ::std::variant<
            ::Editor::EditorBlockPaletteEventItemUpdated,
            ::Editor::EditorBlockPaletteEventSelectedItemIndexChanged,
            ::Editor::EditorBlockPaletteEventActivePaletteChanged,
            ::Editor::EditorBlockPaletteEventPaletteUpdated,
            ::Editor::EditorBlockPaletteEventPaletteRemoved> const& blockPaletteEvent
    );

    MCNAPI void _handleClipboardItemChangeEvent(::mce::UUID const& itemId, bool isPrimary);

    MCNAPI void _handleCurrentThemeChanged(
        ::Editor::Services::EditorSettingsServiceProvider* settingsServiceProvider,
        ::std::string const&                               themeId
    );

    MCNAPI void _handleCursorPositionChanged(
        ::Editor::Cursor::ServerCursorServiceProvider*     cursorService,
        ::std::optional<::Editor::Cursor::Position> const& newPosition,
        ::Editor::Cursor::CursorState const&               cursorState
    );

    MCNAPI void _handleCursorStateChanged(
        ::Editor::Cursor::ServerCursorServiceProvider* cursorService,
        ::Editor::Cursor::CursorState const&           from,
        ::Editor::Cursor::CursorState const&           to
    );

    MCNAPI void _handleModeChanged(::Editor::Mode from, ::Editor::Mode to);

    MCNAPI void _handleSelectionVolumeEvent(::Editor::Selection::SelectionVolumeEvent const& selectionEvent);

    MCNAPI void _handleThemeColorUpdated(
        ::Editor::Services::EditorSettingsServiceProvider* settingsServiceProvider,
        ::std::string const&                               themeId,
        ::Editor::Settings::ThemeSettingsColorKey          colorKey,
        ::mce::Color const&                                color
    );

    MCNAPI ::Editor::ScriptModule::ScriptExtensionContextAfterEvents&
    operator=(::Editor::ScriptModule::ScriptExtensionContextAfterEvents&& rhs);

    MCNAPI void registerListeners(::Editor::ServiceProviderCollection& serviceProviders);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptExtensionContextAfterEvents(::Editor::ScriptModule::ScriptExtensionContextAfterEvents&&) = default;

    ScriptExtensionContextAfterEvents(
        ::gsl::not_null<::ScriptDeferredEventCoordinator*>,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptExtensionContextAfterEvents& operator=(ScriptExtensionContextAfterEvents const&);
    ScriptExtensionContextAfterEvents();
    ScriptExtensionContextAfterEvents(ScriptExtensionContextAfterEvents const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder);

    MCNAPI static void generateOrderDocumentationForVersion(
        ::Scripting::ModuleDescriptor const& moduleToDocumentFor,
        ::Json::Value&                       eventOrderArray
    );

    MCNAPI static ::ScriptModuleMinecraft::ScriptAfterEventMetadata const& getMetadata();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
