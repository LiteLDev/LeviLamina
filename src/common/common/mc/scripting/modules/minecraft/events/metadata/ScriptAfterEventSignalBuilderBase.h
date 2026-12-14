#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/script_core/binding_type/scripting/Comparison.h"
#endif
#include "mc/deps/script_core/binding_type/scripting/Release.h"
#if defined(LL_PLAT_A)
#include "mc/deps/script_core/binding_type/scripting/RemovedInMajorVersion.h"
#endif
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"
#if defined(LL_PLAT_A)
#include "mc/deps/script_core/scripting/Version.h"
#endif
#include "mc/scripting/modules/minecraft/events/metadata/IScriptAfterEventSignalBuilder.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptAfterEventBindingInfo; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptAfterEventSignalBuilderBase : public ::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mPropertyNameToBind;
    ::std::string mSignalTypeNameToBind;
    ::Scripting::ClassBinding (*mMaybeOverrideBindFunction)();
    ::gsl::not_null<::Scripting::ClassBinding (*)()> mRawBindFunction;
    ::std::optional<::Scripting::TaggedBinding>      mPropertyReleases;
    ::std::optional<::Scripting::TaggedBinding>      mSignalReleases;
    uint64                                           mHashCode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::Scripting::Release> getEventDataReleases() const /*override*/;

    virtual ::std::vector<::Scripting::Release> getSignalReleases() const /*override*/;

    virtual ::std::vector<::Scripting::Release> getPropertyReleases() const /*override*/;

    virtual ::std::string getEventDataName() const /*override*/;

    virtual ~ScriptAfterEventSignalBuilderBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptAfterEventSignalBuilderBase(::ScriptModuleMinecraft::ScriptAfterEventSignalBuilderBase const&);

    MCNAPI ScriptAfterEventSignalBuilderBase(
        ::ScriptModuleMinecraft::ScriptAfterEventBindingInfo&& bindingData,
        ::Scripting::ClassBinding (*maybeOverrideBindFunction)(),
        ::gsl::not_null<::Scripting::ClassBinding (*)()> rawBindFunction
    );

    MCNAPI uint64 calculateHash(uint64 typeHash) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAfterEventSignalBuilderBase& operator=(ScriptAfterEventSignalBuilderBase const&);
    ScriptAfterEventSignalBuilderBase();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptAfterEventSignalBuilderBase const&);

    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptAfterEventBindingInfo&& bindingData,
        ::Scripting::ClassBinding (*maybeOverrideBindFunction)(),
        ::gsl::not_null<::Scripting::ClassBinding (*)()> rawBindFunction
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::Scripting::Release> $getEventDataReleases() const;

    MCNAPI ::std::vector<::Scripting::Release> $getSignalReleases() const;

    MCNAPI ::std::vector<::Scripting::Release> $getPropertyReleases() const;

    MCNAPI ::std::string $getEventDataName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
