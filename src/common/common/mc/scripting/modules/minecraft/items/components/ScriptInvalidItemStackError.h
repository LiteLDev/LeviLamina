#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/deps/script_core/runtime/scripting/BaseError.h"
#include "mc/scripting/modules/minecraft/ErrorMemberType.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptItemComponent; }
namespace ScriptModuleMinecraft { class ScriptItemType; }
namespace Scripting { struct ErrorBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptInvalidItemStackError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemType> mItemType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptInvalidItemStackError(
        ::ScriptModuleMinecraft::ErrorMemberType            memberType,
        ::ScriptModuleMinecraft::ScriptItemComponent const& invalidItemComponent,
        ::std::string_view                                  functionName
    );
#endif

    MCNAPI ScriptInvalidItemStackError(
        ::ScriptModuleMinecraft::ErrorMemberType                                      memberType,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemType> itemType,
        ::std::string_view                                                            functionName
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptInvalidItemStackError(
        ::ScriptModuleMinecraft::ErrorMemberType            memberType,
        ::ScriptModuleMinecraft::ScriptItemComponent const& invalidItemComponent,
        ::std::string_view                                  functionName
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptInvalidItemStackError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ErrorMemberType            memberType,
        ::ScriptModuleMinecraft::ScriptItemComponent const& invalidItemComponent,
        ::std::string_view                                  functionName
    );
#endif

    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ErrorMemberType                                      memberType,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemType> itemType,
        ::std::string_view                                                            functionName
    );
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
