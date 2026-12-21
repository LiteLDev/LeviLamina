#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptCustomTexture {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mTexturePath;
    ::Vec2        mIconSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptCustomTexture();
#endif

#if defined(LL_PLAT_A)
    MCNAPI float getIconHeight() const;

    MCNAPI float getIconWidth() const;
#endif

    MCNAPI void setIconHeight(float height);

    MCNAPI void setIconWidth(float width);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
