#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IObjectFactory; }
namespace Scripting { class IObjectInspector; }
namespace Scripting { class IRuntime; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ContextId; }
// clang-format on

namespace Scripting {

class ScriptObjectFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk2627da;
    ::ll::UntypedStorage<8, 8>  mUnk78a7ef;
    ::ll::UntypedStorage<8, 8>  mUnkc7c9ce;
    ::ll::UntypedStorage<1, 1>  mUnkc69235;
    ::ll::UntypedStorage<8, 16> mUnk7ead52;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptObjectFactory(
        ::Scripting::IRuntime&,
        ::Scripting::IObjectInspector&,
        ::std::unique_ptr<::Scripting::IObjectFactory>&&,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope
    );

    ScriptObjectFactory(::Scripting::ScriptObjectFactory const&) = default;

    ~ScriptObjectFactory() = default;

    ::Scripting::ScriptObjectFactory& operator=(::Scripting::ScriptObjectFactory const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptObjectFactory();
    // NOLINTEND
};

} // namespace Scripting
