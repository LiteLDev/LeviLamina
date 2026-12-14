#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptItemCustomComponentInterface; }
namespace ScriptModuleMinecraft { template <typename T0, typename T1> class ScriptCustomComponentToExecute; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0>
struct ScriptCustomComponentPubSubAdapterStorage {};

template <>
struct ScriptCustomComponentPubSubAdapterStorage<::ScriptModuleMinecraft::ScriptItemCustomComponentInterface> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptCustomComponentToExecute<
        ::WeakRef<::ScriptModuleMinecraft::ScriptItemCustomComponentInterface>,
        void>>
        mComponentRefs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptCustomComponentPubSubAdapterStorage();
#endif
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
