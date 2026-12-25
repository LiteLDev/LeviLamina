#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Bedrock::Http { class HeaderCollection; }
#endif
namespace ScriptModuleServerAdmin { class ScriptSecretString; }
#if !defined(LL_PLAT_A)
namespace Scripting { struct ClassBinding; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

struct ScriptNetHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfa1330;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)> mUnk61e13b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptNetHeader(
        ::std::string const&                                                         key,
        ::std::variant<::std::string, ::ScriptModuleServerAdmin::ScriptSecretString> value
    );

    MCNAPI ScriptNetHeader(::ScriptModuleMinecraftNet::ScriptNetHeader const&);

    MCNAPI ~ScriptNetHeader();

    MCNAPI ::ScriptModuleMinecraftNet::ScriptNetHeader& operator=(::ScriptModuleMinecraftNet::ScriptNetHeader&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptNetHeader() = default;

#if defined(LL_PLAT_A)
    ScriptNetHeader(
        ::std::string const&                                                         key,
        ::std::variant<::std::string, ::ScriptModuleServerAdmin::ScriptSecretString> value
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptNetHeader& operator=(ScriptNetHeader const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::Bedrock::Http::HeaderCollection createHeaders(
        ::std::vector<::ScriptModuleMinecraftNet::ScriptNetHeader> const&          userHeaders,
        ::std::optional<::std::unordered_map<::std::string, ::std::string>> const& configSessionHeaders
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&                                                         key,
        ::std::variant<::std::string, ::ScriptModuleServerAdmin::ScriptSecretString> value
    );

    MCNAPI void* $constructor(::ScriptModuleMinecraftNet::ScriptNetHeader const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
