#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class Vec3;
namespace Editor::Services { class ServerStructureServiceProvider; }
namespace ScriptModuleMinecraft { struct ScriptInvalidStructureError; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct InvalidArgumentError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptEditorStructure {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk24368f;
    ::ll::UntypedStorage<8, 16> mUnkf61471;
    ::ll::UntypedStorage<8, 16> mUnkbe8a3d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::InvalidArgumentError
    _createBoundsError(int index, ::BlockPos const& pos, ::BlockPos const& size) const;

    MCNAPI ::Scripting::Result<::std::string, ::ScriptModuleMinecraft::ScriptInvalidStructureError>
    getDescription() const;

    MCNAPI ::Scripting::Result<::std::string, ::ScriptModuleMinecraft::ScriptInvalidStructureError>
    getDisplayName() const;

    MCNAPI ::Scripting::Result<::Vec3, ::ScriptModuleMinecraft::ScriptInvalidStructureError>
    getNormalizedOrigin() const;

    MCNAPI ::Scripting::Result<::std::string, ::ScriptModuleMinecraft::ScriptInvalidStructureError> getNotes() const;

    MCNAPI ::Scripting::Result<::Vec3, ::ScriptModuleMinecraft::ScriptInvalidStructureError> getOffset() const;

    MCNAPI ::Scripting::Result<::Vec3, ::ScriptModuleMinecraft::ScriptInvalidStructureError>
    getOriginalWorldLocation() const;

    MCNAPI ::Scripting::Result<::Vec3, ::ScriptModuleMinecraft::ScriptInvalidStructureError> getSize() const;

    MCNAPI ::Scripting::Result<::std::string, ::ScriptModuleMinecraft::ScriptInvalidStructureError>
    getStructureFullName() const;

    MCNAPI ::Scripting::Result<::std::string, ::ScriptModuleMinecraft::ScriptInvalidStructureError>
    getStructureName() const;

    MCNAPI ::Scripting::Result<::std::string, ::ScriptModuleMinecraft::ScriptInvalidStructureError>
    getStructureNamespace() const;

    MCNAPI bool isValid() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptEditorStructure(
        ::mce::UUID const&,
        ::std::weak_ptr<::Editor::Services::ServerStructureServiceProvider>,
        ::Scripting::WeakLifetimeScope
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptEditorStructure& operator=(ScriptEditorStructure const&);
    ScriptEditorStructure();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
