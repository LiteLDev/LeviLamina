#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Prefabs { class PrefabDBTemplateStructureRef; }
namespace Editor::ScriptModule { struct ScriptPrefabErrorInvalidTemplateStructure; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPrefabTemplateStructure
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabTemplateStructure> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc6656f;
    ::ll::UntypedStorage<8, 8>  mUnk7143b9;
    ::ll::UntypedStorage<8, 16> mUnk32d535;
    ::ll::UntypedStorage<8, 16> mUnk128e56;
    ::ll::UntypedStorage<8, 16> mUnkc28187;
    ::ll::UntypedStorage<8, 16> mUnk1ed77d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptPrefabTemplateStructure();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result<::Vec3, ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplateStructure>
    _getInstanceOffset() const;

    MCNAPI ::Scripting::Result<::Vec3, ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplateStructure>
    _getStructureNormalizedOrigin() const;

    MCNAPI ::Scripting::Result<::Vec3, ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplateStructure>
    _getStructureOffset() const;

    MCNAPI ::Scripting::Result<::Vec3, ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplateStructure>
    _getStructureSize() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrefabTemplateStructure(::Editor::ScriptModule::ScriptPrefabTemplateStructure&&) = default;

    ScriptPrefabTemplateStructure(
        ::WeakRef<::Editor::Prefabs::PrefabDBTemplateStructureRef>,
        ::Editor::ServiceProviderCollection&,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabTemplateStructure& operator=(ScriptPrefabTemplateStructure const&);
    ScriptPrefabTemplateStructure();
    ScriptPrefabTemplateStructure(ScriptPrefabTemplateStructure const&);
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
