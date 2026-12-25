#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraftNet { class ScriptMalformedUriError; }
namespace ScriptModuleMinecraftNet { class ScriptTLSOnlyError; }
namespace ScriptModuleMinecraftNet { class ScriptUriNotAllowedError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace ScriptModuleMinecraftNet {

struct ScriptNetModuleConfig {
public:
    // ScriptNetModuleConfig inner types define
    enum class NetType : int {
        Http      = 0,
        WebSocket = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                    mUnkc27926;
    ::ll::UntypedStorage<1, 2>                     mUnk9b6b7b;
    ::ll::UntypedStorage<4, 8>                     mUnk8ca920;
    ::ll::UntypedStorage<4, 8>                     mUnk24f230;
    ::ll::UntypedStorage<2, 4>                     mUnk96ca1f;
    ::ll::UntypedStorage<4, 8>                     mUnk7d77a9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)> mUnk952a35;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptNetModuleConfig();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraftNet::ScriptNetModuleConfig&
    operator=(::ScriptModuleMinecraftNet::ScriptNetModuleConfig&&);

    MCNAPI ::Scripting::Result<
        void,
        ::ScriptModuleMinecraftNet::ScriptMalformedUriError,
        ::ScriptModuleMinecraftNet::ScriptTLSOnlyError,
        ::ScriptModuleMinecraftNet::ScriptUriNotAllowedError>
    validateUriWithConfig(
        ::std::string const&                                       uri,
        ::ScriptModuleMinecraftNet::ScriptNetModuleConfig::NetType type
    ) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptNetModuleConfig& operator=(ScriptNetModuleConfig const&);
    ScriptNetModuleConfig();
    ScriptNetModuleConfig(ScriptNetModuleConfig const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    MCNAPI static char const* getModuleName();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
