#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/editor/script/ServerScriptPackType.h"

// auto generated forward declare list
// clang-format off
namespace Editor::API { class EditorExtensionContext; }
namespace Editor::API { struct EditorExtensionOptionalParameters; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace Editor::API {

class EditorExtension : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>  mUnk5e9fec;
    ::ll::UntypedStorage<8, 32>  mUnkb9e313;
    ::ll::UntypedStorage<8, 32>  mUnkb364a4;
    ::ll::UntypedStorage<8, 32>  mUnk4c5036;
    ::ll::UntypedStorage<4, 4>   mUnk5da43b;
    ::ll::UntypedStorage<8, 16>  mUnkdd133a;
    ::ll::UntypedStorage<8, 112> mUnk9c4de6;
    ::ll::UntypedStorage<8, 112> mUnkf07e32;
    ::ll::UntypedStorage<8, 112> mUnk3c5804;
    ::ll::UntypedStorage<8, 40>  mUnkf1163d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorExtension() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorExtension(::Editor::API::EditorExtension const&);

    MCNAPI ::Editor::API::EditorExtension& operator=(::Editor::API::EditorExtension const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorExtension(
        ::std::string const&,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::Closure<void(::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>)>,
        ::Scripting::Closure<void(::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>)>,
        ::Scripting::Closure<void(::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>)>,
        ::std::optional<::Editor::API::EditorExtensionOptionalParameters>,
        ::Editor::API::ServerScriptPackType
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorExtension();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::API::EditorExtension const&);
    // NOLINTEND
};

} // namespace Editor::API
