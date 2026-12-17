#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptRGB {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::Color mColor;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptRGB();

    virtual bool isValid() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptRGB();

    MCNAPI explicit ScriptRGB(::mce::Color const& color);

    MCNAPI ::mce::Color const& getColor() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptRGB() = default;
#endif

    ScriptRGB(::ScriptModuleMinecraft::ScriptRGB const&) = default;

    ScriptRGB(::ScriptModuleMinecraft::ScriptRGB&&) = default;

#if !defined(LL_PLAT_A)
    explicit ScriptRGB(::mce::Color const& color);
#endif

    ::ScriptModuleMinecraft::ScriptRGB& operator=(::ScriptModuleMinecraft::ScriptRGB const&) = default;

    ::ScriptModuleMinecraft::ScriptRGB& operator=(::ScriptModuleMinecraft::ScriptRGB&&) = default;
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

    MCNAPI void* $constructor(::mce::Color const& color);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isValid() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
