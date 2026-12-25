#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptBlockCustomComponentsRegistry; }
// clang-format on

template <typename T0>
class StackResultStorageSharePtr {};

template <>
class StackResultStorageSharePtr<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc8131b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~StackResultStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StackResultStorageSharePtr() = default;

    StackResultStorageSharePtr(
        ::StackResultStorageSharePtr<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry> const&
    );

    StackResultStorageSharePtr(
        ::StackResultStorageSharePtr<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry>&&
    );

    explicit StackResultStorageSharePtr(::std::nullptr_t);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
