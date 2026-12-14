#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class AABB;
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptAABB {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mCenter;
    ::Vec3 mExtent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptAABB(::AABB const& aabb);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptAABB() = default;

#if !defined(LL_PLAT_A)
    explicit ScriptAABB(::AABB const& aabb);
#endif

    ScriptAABB(::Vec3 const&, ::Vec3 const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AABB const& aabb);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
