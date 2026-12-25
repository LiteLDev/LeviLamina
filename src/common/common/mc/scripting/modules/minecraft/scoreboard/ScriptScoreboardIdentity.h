#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/world/scores/IdentityDefinition.h"

// auto generated forward declare list
// clang-format off
class Level;
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptScoreboardIdentity {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope  mScope;
    ::IdentityDefinition            mIdentity;
    ::gsl::not_null<::Level const*> mLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::string getName() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isValid() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptScoreboardIdentity(::IdentityDefinition const&, ::Level const&, ::Scripting::WeakLifetimeScope const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptScoreboardIdentity();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
