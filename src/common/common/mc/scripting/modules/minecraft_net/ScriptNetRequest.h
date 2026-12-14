#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Scripting { struct ClassBinding; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

struct ScriptNetRequest : public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraftNet::ScriptNetRequest> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                 mUnk2c4b63;
    ::ll::UntypedStorage<8, 24>                                    mUnk10e041;
    ::ll::UntypedStorage<8, 40>                                    mUnke79b96;
    ::ll::UntypedStorage<4, 4>                                     mUnk883441;
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 4), LL_PLATVAL_CA(2, 8)> mUnkf87c56;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptNetRequest(::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptNetRequest& operator=(ScriptNetRequest const&);
    ScriptNetRequest();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ClassBinding bind();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
