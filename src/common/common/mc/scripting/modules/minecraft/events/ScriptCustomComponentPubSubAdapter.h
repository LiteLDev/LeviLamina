#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
class ComponentItem;
namespace Bedrock::PubSub { class Subscription; }
namespace ScriptModuleMinecraft { class ScriptCustomComponentParameterCache; }
namespace ScriptModuleMinecraft { class ScriptItemCustomComponentInterface; }
namespace ScriptModuleMinecraft::Detail { struct BeforeEventExecutor; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0, typename T1, typename T2>
class ScriptCustomComponentPubSubAdapter {};

template <>
class ScriptCustomComponentPubSubAdapter<
    ::ScriptModuleMinecraft::ScriptItemCustomComponentInterface,
    ::ComponentItem,
    ::ScriptModuleMinecraft::Detail::BeforeEventExecutor> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Bedrock::PubSub::Subscription> mSubscriptions;
    ::std::unordered_map<::HashedString, ::OwnerPtr<::ScriptModuleMinecraft::ScriptItemCustomComponentInterface>>
                                                                  mClosures;
    ::ScriptModuleMinecraft::ScriptCustomComponentParameterCache& mCustomComponentParameterCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptCustomComponentPubSubAdapter();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptCustomComponentPubSubAdapter(::ScriptModuleMinecraft::ScriptCustomComponentParameterCache&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptCustomComponentPubSubAdapter& operator=(ScriptCustomComponentPubSubAdapter const&);
    ScriptCustomComponentPubSubAdapter();
#endif

#if defined(LL_PLAT_A)
    ScriptCustomComponentPubSubAdapter& operator=(ScriptCustomComponentPubSubAdapter const&);
    ScriptCustomComponentPubSubAdapter();
    ScriptCustomComponentPubSubAdapter(ScriptCustomComponentPubSubAdapter const&);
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
