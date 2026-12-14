#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/scripting/modules/minecraft_net/IScriptNetSerializer.h"
#include "mc/scripting/modules/minecraft_net/ScriptNetContentEncoding.h"

// auto generated forward declare list
// clang-format off
class LevelStorage;
class StructureManager;
namespace ScriptModuleMinecraft { struct IScriptSerializable; }
namespace ScriptModuleMinecraftNet { struct ScriptSerializableParseError; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraftNet {

class ScriptNetStructureSerializer : public ::ScriptModuleMinecraftNet::IScriptNetSerializer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk858a28;
    ::ll::UntypedStorage<8, 8>  mUnk96bcb5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getContentType() const /*override*/;

    virtual ::std::optional<::ScriptModuleMinecraftNet::ScriptNetContentEncoding> getContentEncoding() const
        /*override*/;

    virtual ::std::optional<::std::string>
    serialize(::ScriptModuleMinecraft::IScriptSerializable const& serializable) /*override*/;

    virtual ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::IScriptSerializable>,
        ::ScriptModuleMinecraftNet::ScriptSerializableParseError>
    deserialize(
        ::std::string const&            body,
        ::std::string const&            identifier,
        ::Scripting::WeakLifetimeScope& scope
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~ScriptNetStructureSerializer() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptNetStructureSerializer(::Bedrock::NonOwnerPointer<::StructureManager>, ::LevelStorage&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptNetStructureSerializer& operator=(ScriptNetStructureSerializer const&);
    ScriptNetStructureSerializer();
    ScriptNetStructureSerializer(ScriptNetStructureSerializer const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& CONTENT_TYPE();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::string const& $getContentType() const;

    MCNAPI ::std::optional<::ScriptModuleMinecraftNet::ScriptNetContentEncoding> $getContentEncoding() const;

    MCNAPI ::std::optional<::std::string> $serialize(::ScriptModuleMinecraft::IScriptSerializable const& serializable);

    MCNAPI ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::IScriptSerializable>,
        ::ScriptModuleMinecraftNet::ScriptSerializableParseError>
    $deserialize(::std::string const& body, ::std::string const& identifier, ::Scripting::WeakLifetimeScope& scope);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
