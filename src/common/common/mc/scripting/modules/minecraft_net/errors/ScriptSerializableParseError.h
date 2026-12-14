#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Scripting { struct ErrorBinding; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

struct ScriptSerializableParseError : public ::Scripting::BaseError {
public:
    // ScriptSerializableParseError inner types define
    enum class Reason : int {
        EmptyBody               = 0,
        InvalidContentType      = 1,
        InvalidIdentifier       = 2,
        IdentifierAlreadyExists = 3,
        InvalidData             = 4,
        SerializationFailed     = 5,
        DeserializationFailed   = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnked6bc3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptSerializableParseError(
        ::ScriptModuleMinecraftNet::ScriptSerializableParseError::Reason,
        ::std::string const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSerializableParseError& operator=(ScriptSerializableParseError const&);
    ScriptSerializableParseError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ErrorBinding bind();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
