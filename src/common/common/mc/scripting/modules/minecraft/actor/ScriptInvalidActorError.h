#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"
#include "mc/scripting/modules/minecraft/ErrorMemberType.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { struct ScriptActorData; }
namespace Scripting { struct ErrorBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptInvalidActorError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mId;
    ::std::string mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptInvalidActorError(
        ::ScriptModuleMinecraft::ErrorMemberType    memberType,
        ::ScriptModuleMinecraft::ScriptActor const& invalidActor,
        ::std::string_view                          functionName,
        ::std::string_view                          entityName
    );

    MCNAPI ScriptInvalidActorError(
        ::ScriptModuleMinecraft::ErrorMemberType memberType,
        ::std::string_view                       typeId,
        ::std::string_view                       id,
        ::std::string_view                       functionName,
        ::std::string_view                       entityName
    );

    MCNAPI ScriptInvalidActorError(
        ::ScriptModuleMinecraft::ErrorMemberType        memberType,
        ::ScriptModuleMinecraft::ScriptActorData const& invalidActorData,
        ::std::string_view                              functionName,
        ::std::string_view                              entityName
    );

#if !defined(LL_PLAT_A)
    MCNAPI ScriptInvalidActorError(::ScriptModuleMinecraft::ScriptInvalidActorError const&);
#endif

    MCNAPI ~ScriptInvalidActorError();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptInvalidActorError&
    operator=(::ScriptModuleMinecraft::ScriptInvalidActorError&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptInvalidActorError& operator=(ScriptInvalidActorError const&);
    ScriptInvalidActorError();
#endif

#if defined(LL_PLAT_A)
    ScriptInvalidActorError();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ErrorMemberType    memberType,
        ::ScriptModuleMinecraft::ScriptActor const& invalidActor,
        ::std::string_view                          functionName,
        ::std::string_view                          entityName
    );

    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ErrorMemberType memberType,
        ::std::string_view                       typeId,
        ::std::string_view                       id,
        ::std::string_view                       functionName,
        ::std::string_view                       entityName
    );

    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ErrorMemberType        memberType,
        ::ScriptModuleMinecraft::ScriptActorData const& invalidActorData,
        ::std::string_view                              functionName,
        ::std::string_view                              entityName
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptInvalidActorError const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
