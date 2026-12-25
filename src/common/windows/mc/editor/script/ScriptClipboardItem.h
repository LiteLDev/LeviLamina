#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor { class EditorStructureTemplate; }
namespace Editor::ScriptModule { class ScriptRelativeVolumeListBlockVolume; }
namespace Editor::Services { class ClipboardServiceProvider; }
namespace ScriptModuleMinecraft { class ScriptBlockVolumeBase; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptClipboardItem : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptClipboardItem> {
public:
    // ScriptClipboardItem inner types define
    using ScriptReadSourceVariant = ::std::variant<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume> const,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase> const>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk653c74;
    ::ll::UntypedStorage<1, 1>  mUnk1f37d8;
    ::ll::UntypedStorage<8, 16> mUnk319a99;
    ::ll::UntypedStorage<8, 16> mUnk3fefae;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptClipboardItem();

    MCNAPI ::Vec3 getSize() const;

    MCNAPI ::Scripting::Result_deprecated<::Editor::EditorStructureTemplate> getStructure();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptClipboardItem(::Editor::ScriptModule::ScriptClipboardItem&&) = default;

    ScriptClipboardItem(
        ::mce::UUID const&,
        ::std::weak_ptr<::Editor::Services::ClipboardServiceProvider>,
        ::Scripting::WeakLifetimeScope const&
    );

    ScriptClipboardItem(
        ::std::weak_ptr<::Editor::Services::ClipboardServiceProvider>,
        ::Scripting::WeakLifetimeScope const&
    );

    ::Editor::ScriptModule::ScriptClipboardItem& operator=(::Editor::ScriptModule::ScriptClipboardItem&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptClipboardItem& operator=(ScriptClipboardItem const&);
    ScriptClipboardItem();
    ScriptClipboardItem(ScriptClipboardItem const&);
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
