#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Prefabs { class PrefabDBTemplate; }
namespace Editor::ScriptModule { struct ScriptPrefabErrorInvalidTemplate; }
namespace Editor::ScriptModule { struct ScriptPrefabErrorServiceError; }
namespace Editor::ScriptModule { struct ScriptPrefabErrorStringInvalidLength; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPrefabTemplate : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabTemplate> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk975cd7;
    ::ll::UntypedStorage<8, 8>  mUnk9bd0d5;
    ::ll::UntypedStorage<8, 16> mUnk61cd58;
    ::ll::UntypedStorage<8, 16> mUnkba6b2b;
    ::ll::UntypedStorage<8, 16> mUnkaba7ff;
    ::ll::UntypedStorage<8, 16> mUnka45766;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptPrefabTemplate();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPrefabTemplate(
        ::WeakRef<::Editor::Prefabs::PrefabDBTemplate> templateRef,
        ::Editor::ServiceProviderCollection&           serviceProviders,
        ::Scripting::WeakLifetimeScope const&          scope
    );

    MCNAPI ::Scripting::Result<::std::string, ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplate>
    _getDescription() const;

    MCNAPI ::Scripting::Result<::std::string, ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplate>
    _getDisplayName() const;

    MCNAPI ::Scripting::Result<::std::string, ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplate>
    _getName() const;

    MCNAPI ::Scripting::Result<::std::string, ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplate>
    _getNotes() const;

    MCNAPI ::Scripting::Result<
        void,
        ::Editor::ScriptModule::ScriptPrefabErrorServiceError,
        ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplate,
        ::Editor::ScriptModule::ScriptPrefabErrorStringInvalidLength>
    _setDescription(::std::string const& newDescription);

    MCNAPI ::Scripting::Result<
        void,
        ::Editor::ScriptModule::ScriptPrefabErrorServiceError,
        ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplate,
        ::Editor::ScriptModule::ScriptPrefabErrorStringInvalidLength>
    _setDisplayName(::std::string const& newName);

    MCNAPI ::Scripting::Result<
        void,
        ::Editor::ScriptModule::ScriptPrefabErrorServiceError,
        ::Editor::ScriptModule::ScriptPrefabErrorInvalidTemplate,
        ::Editor::ScriptModule::ScriptPrefabErrorStringInvalidLength>
    _setNotes(::std::string const& newNotes);

    MCNAPI ::StackRefResult<::Editor::Prefabs::PrefabDBTemplate> getTemplate();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrefabTemplate(::Editor::ScriptModule::ScriptPrefabTemplate&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabTemplate& operator=(ScriptPrefabTemplate const&);
    ScriptPrefabTemplate();
    ScriptPrefabTemplate(ScriptPrefabTemplate const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::WeakRef<::Editor::Prefabs::PrefabDBTemplate> templateRef,
        ::Editor::ServiceProviderCollection&           serviceProviders,
        ::Scripting::WeakLifetimeScope const&          scope
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
