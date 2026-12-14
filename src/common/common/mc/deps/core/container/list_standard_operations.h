#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Intrusive { template <typename T0> class list_base_hook; }
namespace Bedrock::JSONObject { class NodeBase; }
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
// clang-format on

namespace Bedrock::Intrusive {

template <typename T0, typename T1>
class list_standard_operations {};

template <>
class list_standard_operations<
    ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>,
    ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>> {
public:
    // list_standard_operations<Bedrock::Intrusive::list_base_hook<Bedrock::PubSub::Detail::SubscriptionBodyBase>,
    // Bedrock::Intrusive::list_base_hook<Bedrock::PubSub::Detail::SubscriptionBodyBase>> inner types define
    using hook_type = ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>;

#if !defined(LL_PLAT_A)
    using traits_type = ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>;
#endif
};

template <>
class list_standard_operations<::Bedrock::Intrusive::list_base_hook<void>, ::Bedrock::Intrusive::list_base_hook<void>> {
public:
    // list_standard_operations<Bedrock::Intrusive::list_base_hook<void>, Bedrock::Intrusive::list_base_hook<void>>
    // inner types define
    using hook_type = ::Bedrock::Intrusive::list_base_hook<void>;

#if !defined(LL_PLAT_A)
    using traits_type = ::Bedrock::Intrusive::list_base_hook<void>;
#endif
};

template <>
class list_standard_operations<::Bedrock::JSONObject::NodeBase, ::Bedrock::JSONObject::NodeBase> {
public:
    // list_standard_operations<Bedrock::JSONObject::NodeBase, Bedrock::JSONObject::NodeBase> inner types define
    using hook_type = ::Bedrock::JSONObject::NodeBase;

#if !defined(LL_PLAT_A)
    using traits_type = ::Bedrock::JSONObject::NodeBase;
#endif

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void list_swap_hooks(::Bedrock::JSONObject::NodeBase& lhs, ::Bedrock::JSONObject::NodeBase& rhs);

#if defined(LL_PLAT_A)
    MCNAPI static void list_unlink(::Bedrock::JSONObject::NodeBase& hook);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Intrusive
