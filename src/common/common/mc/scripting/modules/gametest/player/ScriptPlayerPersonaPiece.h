#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/persona/PieceType.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleGameTest {

struct ScriptPlayerPersonaPiece {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                     pieceId;
    ::SharedTypes::persona::PieceType pieceType;
    ::std::string                     packId;
    ::std::optional<bool>             isDefaultPiece;
    ::std::string                     productId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPlayerPersonaPiece(::ScriptModuleGameTest::ScriptPlayerPersonaPiece const&);

    MCNAPI ~ScriptPlayerPersonaPiece();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleGameTest::ScriptPlayerPersonaPiece&
    operator=(::ScriptModuleGameTest::ScriptPlayerPersonaPiece const&);

    MCNAPI ::ScriptModuleGameTest::ScriptPlayerPersonaPiece&
    operator=(::ScriptModuleGameTest::ScriptPlayerPersonaPiece&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptPlayerPersonaPiece& operator=(ScriptPlayerPersonaPiece const&);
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
    MCNAPI void* $constructor(::ScriptModuleGameTest::ScriptPlayerPersonaPiece const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleGameTest
