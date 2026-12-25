#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakTypedObjectHandle.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace ScriptModuleGameTest { class BaseScriptGameTestFunction; }
namespace ScriptModuleMinecraft { class ScriptDimensionType; }
namespace Scripting { class DependencyLocator; }
namespace Scripting { struct EngineError; }
namespace Scripting { struct InvalidArgumentError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleGameTest {

class ScriptGameTestRegistrationBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder> mScriptingHandle;
    ::std::shared_ptr<::ScriptModuleGameTest::BaseScriptGameTestFunction>                         mGameTestFunction;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptGameTestRegistrationBuilder(::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder&&);

    MCNAPI explicit ScriptGameTestRegistrationBuilder(
        ::std::shared_ptr<::ScriptModuleGameTest::BaseScriptGameTestFunction> gameTestFunction
    );

    MCNAPI ~ScriptGameTestRegistrationBuilder();
#endif

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>
    batch(::std::string batchName);

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>
    maxAttempts(int maxAttempts);

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>
    maxTicks(int maxTicks);

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder&
    operator=(::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder&&);
#endif

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>
    padding(int blockPadding);

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>
    required(bool required);

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>
    requiredSuccessfulAttempts(int requiredSuccessfulAttempts);

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>
    rotate(bool rotate);

#if defined(LL_PLAT_A)
    MCNAPI void setScriptObjectHandle(
        ::Scripting::WeakTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder> handle
    );
#endif

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>
    setupTicks(int setupTicks);

    MCNAPI ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>,
        ::Scripting::InvalidArgumentError,
        ::Scripting::EngineError>
    structureLocation(
        ::Scripting::DependencyLocator&                                                              dependencyLocator,
        ::Vec3                                                                                       structureLocation,
        ::std::optional<::std::variant<::ScriptModuleMinecraft::ScriptDimensionType, ::std::string>> dimensionTypeVar
    );

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>
    structureName(::std::string structureName);

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder>
    tag(::std::string tag);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptGameTestRegistrationBuilder(::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder&&) = default;

    explicit ScriptGameTestRegistrationBuilder(
        ::std::shared_ptr<::ScriptModuleGameTest::BaseScriptGameTestFunction> gameTestFunction
    );

    ~ScriptGameTestRegistrationBuilder() = default;

    ::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder&
    operator=(::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptGameTestRegistrationBuilder& operator=(ScriptGameTestRegistrationBuilder const&);
    ScriptGameTestRegistrationBuilder();
    ScriptGameTestRegistrationBuilder(ScriptGameTestRegistrationBuilder const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleGameTest::ScriptGameTestRegistrationBuilder&&);

    MCNAPI void* $constructor(::std::shared_ptr<::ScriptModuleGameTest::BaseScriptGameTestFunction> gameTestFunction);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleGameTest
