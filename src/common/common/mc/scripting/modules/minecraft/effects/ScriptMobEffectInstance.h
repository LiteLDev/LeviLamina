#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
#if defined(LL_PLAT_A)
namespace Scripting { class WeakLifetimeScope; }
#endif
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
#if defined(LL_PLAT_A)
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#endif
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptMobEffectInstance {
public:
    // member variables
    // NOLINTBEGIN
    uint            mEffectIdx;
    ::WeakEntityRef mEntityRef;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool _isValid() const;
#endif

    MCNAPI ::Scripting::Result_deprecated<int> getAmplifier() const;

#if defined(LL_PLAT_A)
    MCNAPI int getAmplifier_010() const;
#endif

    MCNAPI ::Scripting::Result_deprecated<::std::string> getDisplayName() const;

    MCNAPI ::Scripting::Result_deprecated<int> getDuration() const;

#if defined(LL_PLAT_A)
    MCNAPI int getDuration_010() const;
#endif

    MCNAPI ::Scripting::Result_deprecated<::std::string> getTypeId_V1() const;

    MCNAPI ::Scripting::Result_deprecated<::std::string> getTypeId_V2() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptMobEffectInstance(::Actor const&, uint);

    ScriptMobEffectInstance(::WeakRef<::EntityContext>, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMobEffectInstance();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

#if defined(LL_PLAT_A)
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptMobEffectInstance>
    getHandle(::Actor const& actor, uint effectIdx, ::Scripting::WeakLifetimeScope const& scope);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
