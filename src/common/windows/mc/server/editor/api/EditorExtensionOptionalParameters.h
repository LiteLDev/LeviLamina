#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::API {

struct EditorExtensionOptionalParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk86b938;
    ::ll::UntypedStorage<8, 40> mUnk5da283;
    ::ll::UntypedStorage<8, 40> mUnk394298;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EditorExtensionOptionalParameters();

    MCNAPI ::Editor::API::EditorExtensionOptionalParameters&
    operator=(::Editor::API::EditorExtensionOptionalParameters const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorExtensionOptionalParameters();
    EditorExtensionOptionalParameters(EditorExtensionOptionalParameters const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindInterface();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::API
