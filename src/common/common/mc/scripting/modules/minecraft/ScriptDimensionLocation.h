#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace ScriptModuleMinecraft { class ScriptDimension; }
namespace Scripting { struct InterfaceBinding; }
#if defined(LL_PLAT_A)
struct WorldPosition;
#endif
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptDimensionLocation {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDimension> mDimension;
    float                                                                          mX;
    float                                                                          mY;
    float                                                                          mZ;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptDimensionLocation();

    MCNAPI ScriptDimensionLocation(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDimension> const& dimension,
        float                                                                                 x,
        float                                                                                 y,
        float                                                                                 z
    );

    MCNAPI ::Vec3 getLocation() const;

    MCNAPI ::WorldPosition getWorldPosition() const;

    MCNAPI bool operator==(::ScriptModuleMinecraft::ScriptDimensionLocation const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptDimensionLocation() = default;
#endif

    ScriptDimensionLocation(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDimension> const&,
        ::Vec3 const&
    );

#if !defined(LL_PLAT_A)
    ScriptDimensionLocation(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDimension> const& dimension,
        float                                                                                 x,
        float                                                                                 y,
        float                                                                                 z
    );
#endif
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
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDimension> const& dimension,
        float                                                                                 x,
        float                                                                                 y,
        float                                                                                 z
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
