#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/commands/ScriptCustomCommandParamType.h"

namespace ScriptModuleMinecraft {

class ParamStorageBase {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ParamStorageBase() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ParamStorageBase();
#endif

    virtual void* getParamStorageValue() = 0;

    virtual bool* getParamStorageIsSet() = 0;

    virtual ::ScriptModuleMinecraft::ScriptCustomCommandParamType paramType() const = 0;

    virtual ::entt::meta_any paramAsAny() = 0;

    virtual bool paramIsSet() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParamStorageBase() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
