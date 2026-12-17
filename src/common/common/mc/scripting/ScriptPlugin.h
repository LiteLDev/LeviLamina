#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/ResourceInformation.h"
#include "mc/deps/script_core/runtime/scripting/IDependencyLoader.h"
#include "mc/deps/script_core/runtime/scripting/IPrinter.h"
#include "mc/deps/script_core/script_engine/scripting/Capabilities.h"
#include "mc/deps/script_core/script_engine/scripting/ModuleDescriptor.h"
#include "mc/deps/script_core/script_engine/scripting/ScriptContext.h"
#include "mc/resources/MinEngineVersion.h"
#include "mc/scripting/PluginExecutionGroup.h"
#include "mc/scripting/ScriptRuntimeType.h"

// auto generated forward declare list
// clang-format off
class IScriptPluginSource;
class ScriptPluginHandleCounter;
class ScriptSentryLogger;
namespace Scripting { struct BaseError; }
namespace Scripting { struct ContextId; }
namespace Scripting { struct ScriptData; }
// clang-format on

class ScriptPlugin : public ::Scripting::IDependencyLoader, public ::Scripting::IPrinter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::IScriptPluginSource>       mPluginSource;
    ::Scripting::ModuleDescriptor                  mModuleDescriptor;
    ::std::vector<::Scripting::ModuleDescriptor>   mModuleDependencies;
    ::Scripting::Capabilities                      mCapabilities;
    ::MinEngineVersion const                       mMinEngineVersion;
    ::PackIdVersion                                mPackId;
    ::std::string                                  mRuntimeName;
    ::ScriptRuntimeType                            mRuntimeType;
    ::std::string                                  mRuntimeFileExt;
    ::std::string                                  mMainScriptFilePath;
    ::std::vector<::std::string>                   mScriptPaths;
    ::Scripting::ScriptContext                     mContext;
    ::PackOrigin                                   mPackOrigin;
    ::PluginExecutionGroup const                   mExecutionGroup;
    ::std::shared_ptr<::ScriptPluginHandleCounter> mHandleCounter;
    ::std::unique_ptr<::Scripting::IPrinter>       mPrintLogger;
    ::std::unique_ptr<::ScriptSentryLogger>        mSentryLogger;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptPlugin() /*override*/;

    virtual ::std::optional<::Scripting::ScriptData> onLoadScript(::std::string const& name) /*override*/;

    virtual void onInfo(::Scripting::ContextId contextId, ::std::string_view message) const /*override*/;

    virtual void onWarn(::Scripting::ContextId contextId, ::std::string_view message) const /*override*/;

    virtual void onError(::Scripting::ContextId contextId, ::std::string_view message) const /*override*/;

    virtual void onException(
        ::Scripting::ContextId        contextId,
        ::Scripting::BaseError const& error,
        ::entt::meta_any const&       errorAny
    ) const /*override*/;

    virtual bool shouldPrintException(
        ::Scripting::ContextId        contextId,
        ::Scripting::BaseError const& error,
        ::entt::meta_any const&       errorAny
    ) const /*override*/;

    virtual void onPromiseRejection(
        ::Scripting::ContextId        contextId,
        ::Scripting::BaseError const& error,
        ::entt::meta_any const&       errorAny,
        bool                          isHandled
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptPlugin(
        ::std::shared_ptr<::IScriptPluginSource>       pluginSource,
        ::Scripting::ModuleDescriptor&&                moduleDesc,
        ::std::vector<::Scripting::ModuleDescriptor>&& moduleDependencies,
        ::Scripting::Capabilities&&                    capabilities,
        ::MinEngineVersion const&                      minEngineVersion,
        ::PackIdVersion const&                         packId,
        ::PackOrigin                                   packOrigin,
        ::std::string const&                           runtimeName,
        ::std::string const&                           mainScriptFilePath,
        ::ResourceInformation::ResourceType            pluginType,
        ::PluginExecutionGroup                         executionGroup,
        ::std::unique_ptr<::Scripting::IPrinter>       printLogger
    );
#endif

    MCNAPI ::std::optional<::Scripting::ScriptData> _loadScript(::std::string const& fileName);

    MCNAPI void enableHandleCounter(bool enabled);

#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::ModuleDescriptor const& getModuleDescriptor() const;

    MCNAPI ::PackIdVersion const& getPackId() const;

    MCNAPI ::Scripting::ScriptContext& getScriptContext();

    MCNAPI ::std::vector<::std::string> const& getScriptFilePaths() const;

    MCNAPI void setSentryLogger(::std::unique_ptr<::ScriptSentryLogger> sentryLogger);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlugin() = default;

    ScriptPlugin(::ScriptPlugin const&) = default;

    ScriptPlugin(::ScriptPlugin&&) = default;

#if defined(LL_PLAT_A)
    ScriptPlugin(
        ::std::shared_ptr<::IScriptPluginSource>       pluginSource,
        ::Scripting::ModuleDescriptor&&                moduleDesc,
        ::std::vector<::Scripting::ModuleDescriptor>&& moduleDependencies,
        ::Scripting::Capabilities&&                    capabilities,
        ::MinEngineVersion const&                      minEngineVersion,
        ::PackIdVersion const&                         packId,
        ::PackOrigin                                   packOrigin,
        ::std::string const&                           runtimeName,
        ::std::string const&                           mainScriptFilePath,
        ::ResourceInformation::ResourceType            pluginType,
        ::PluginExecutionGroup                         executionGroup,
        ::std::unique_ptr<::Scripting::IPrinter>       printLogger
    );
#endif

    ::ScriptPlugin& operator=(::ScriptPlugin const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::IScriptPluginSource>       pluginSource,
        ::Scripting::ModuleDescriptor&&                moduleDesc,
        ::std::vector<::Scripting::ModuleDescriptor>&& moduleDependencies,
        ::Scripting::Capabilities&&                    capabilities,
        ::MinEngineVersion const&                      minEngineVersion,
        ::PackIdVersion const&                         packId,
        ::PackOrigin                                   packOrigin,
        ::std::string const&                           runtimeName,
        ::std::string const&                           mainScriptFilePath,
        ::ResourceInformation::ResourceType            pluginType,
        ::PluginExecutionGroup                         executionGroup,
        ::std::unique_ptr<::Scripting::IPrinter>       printLogger
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<::Scripting::ScriptData> $onLoadScript(::std::string const& name);

    MCNAPI void $onInfo(::Scripting::ContextId contextId, ::std::string_view message) const;

    MCNAPI void $onWarn(::Scripting::ContextId contextId, ::std::string_view message) const;

    MCNAPI void $onError(::Scripting::ContextId contextId, ::std::string_view message) const;

    MCNAPI void $onException(
        ::Scripting::ContextId        contextId,
        ::Scripting::BaseError const& error,
        ::entt::meta_any const&       errorAny
    ) const;

    MCNAPI bool $shouldPrintException(
        ::Scripting::ContextId        contextId,
        ::Scripting::BaseError const& error,
        ::entt::meta_any const&       errorAny
    ) const;

    MCNAPI void $onPromiseRejection(
        ::Scripting::ContextId        contextId,
        ::Scripting::BaseError const& error,
        ::entt::meta_any const&       errorAny,
        bool                          isHandled
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIPrinter();
#endif
    // NOLINTEND
};
