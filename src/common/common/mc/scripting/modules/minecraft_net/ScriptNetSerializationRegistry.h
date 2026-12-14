#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { struct IScriptSerializable; }
namespace ScriptModuleMinecraftNet { class IScriptNetSerializer; }
namespace ScriptModuleMinecraftNet { struct ScriptNetSerializeResult; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

class ScriptNetSerializationRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkb666c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void registerSerializer(::std::unique_ptr<::ScriptModuleMinecraftNet::IScriptNetSerializer> serializer);

    MCNAPI ::std::optional<::ScriptModuleMinecraftNet::ScriptNetSerializeResult>
    serialize(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::IScriptSerializable> const& handle) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptNetSerializationRegistry& operator=(ScriptNetSerializationRegistry const&);
    ScriptNetSerializationRegistry();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string normalizeContentType(::std::string const& contentType);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
