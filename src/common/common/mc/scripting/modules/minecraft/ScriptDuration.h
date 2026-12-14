#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/effect/EffectDuration.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptDuration : public ::EffectDuration {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptDuration(::EffectDuration effectDuration);

    MCNAPI void setAsValue(int duration);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDuration() = default;

    explicit ScriptDuration(::std::optional<int>);

#if !defined(LL_PLAT_A)
    explicit ScriptDuration(::EffectDuration effectDuration);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EffectDuration effectDuration);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
