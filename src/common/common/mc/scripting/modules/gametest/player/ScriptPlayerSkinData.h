#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/persona/ArmSizeType.h"
#include "mc/scripting/modules/minecraft/ScriptRGB.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleGameTest { struct ScriptPlayerPersonaPiece; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleGameTest {

struct ScriptPlayerSkinData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<::ScriptModuleGameTest::ScriptPlayerPersonaPiece>> personaPieces;
    ::std::optional<::ScriptModuleMinecraft::ScriptRGB>                              skinColor;
    ::std::optional<::SharedTypes::persona::ArmSizeType>                             armSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptPlayerSkinData();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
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
