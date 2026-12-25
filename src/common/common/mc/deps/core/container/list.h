#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Intrusive { template <typename T0> class list_base_hook; }
namespace Bedrock::JSONObject { class NodeBase; }
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
// clang-format on

namespace Bedrock::Intrusive {

template <typename T0, typename T1, typename T2>
class list {
public:
    // list inner types define
#if !defined(LL_PLAT_A)
    using const_pointer_type = T0 const*;
#endif

    using const_reference_type = T0 const&;

    using hook_type = ::Bedrock::Intrusive::list_base_hook<void>;

#if !defined(LL_PLAT_A)
    using pointer_type = T0*;
#endif

    using reference_type = T0&;

#if !defined(LL_PLAT_A)
    using traits_type = ::Bedrock::Intrusive::list_base_hook<void>;

    using value_type = T0;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdc38b4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    list(
        ::Bedrock::Intrusive::
            list<T0, ::Bedrock::Intrusive::list_base_hook<void>, ::Bedrock::Intrusive::list_base_hook<void>> const&
    );

    list(
        ::Bedrock::Intrusive::
            list<T0, ::Bedrock::Intrusive::list_base_hook<void>, ::Bedrock::Intrusive::list_base_hook<void>>&&
    );

    ~list() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    list();
#endif
    // NOLINTEND
};

template <>
class list<::Bedrock::JSONObject::NodeBase, ::Bedrock::JSONObject::NodeBase, ::Bedrock::JSONObject::NodeBase>
: public ::ll::IndirectReturn<
      list<::Bedrock::JSONObject::NodeBase, ::Bedrock::JSONObject::NodeBase, ::Bedrock::JSONObject::NodeBase>> {
public:
    // list<Bedrock::JSONObject::NodeBase, Bedrock::JSONObject::NodeBase, Bedrock::JSONObject::NodeBase> inner types
    // define
#if !defined(LL_PLAT_A)
    using const_pointer_type = ::Bedrock::JSONObject::NodeBase const*;
#endif

    using const_reference_type = ::Bedrock::JSONObject::NodeBase const&;

    using hook_type = ::Bedrock::JSONObject::NodeBase;

#if !defined(LL_PLAT_A)
    using pointer_type = ::Bedrock::JSONObject::NodeBase*;
#endif

    using reference_type = ::Bedrock::JSONObject::NodeBase&;

#if !defined(LL_PLAT_A)
    using traits_type = ::Bedrock::JSONObject::NodeBase;

    using value_type = ::Bedrock::JSONObject::NodeBase;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdc38b4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    list(
        ::Bedrock::Intrusive::list<
            ::Bedrock::JSONObject::NodeBase,
            ::Bedrock::JSONObject::NodeBase,
            ::Bedrock::JSONObject::NodeBase> const&
    );

    list(
        ::Bedrock::Intrusive::
            list<::Bedrock::JSONObject::NodeBase, ::Bedrock::JSONObject::NodeBase, ::Bedrock::JSONObject::NodeBase>&&
    );

    ~list() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    list();
    // NOLINTEND
};

template <>
class list<
    ::Bedrock::PubSub::Detail::SubscriptionBodyBase,
    ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>,
    ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>> {
public:
    // list<Bedrock::PubSub::Detail::SubscriptionBodyBase,
    // Bedrock::Intrusive::list_base_hook<Bedrock::PubSub::Detail::SubscriptionBodyBase>,
    // Bedrock::Intrusive::list_base_hook<Bedrock::PubSub::Detail::SubscriptionBodyBase>> inner types define
#if !defined(LL_PLAT_A)
    using const_pointer_type = ::Bedrock::PubSub::Detail::SubscriptionBodyBase const*;
#endif

    using const_reference_type = ::Bedrock::PubSub::Detail::SubscriptionBodyBase const&;

    using hook_type = ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>;

#if !defined(LL_PLAT_A)
    using pointer_type = ::Bedrock::PubSub::Detail::SubscriptionBodyBase*;
#endif

    using reference_type = ::Bedrock::PubSub::Detail::SubscriptionBodyBase&;

#if !defined(LL_PLAT_A)
    using traits_type = ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>;

    using value_type = ::Bedrock::PubSub::Detail::SubscriptionBodyBase;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdc38b4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    list(
        ::Bedrock::Intrusive::list<
            ::Bedrock::PubSub::Detail::SubscriptionBodyBase,
            ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>,
            ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>> const&
    );

    list(
        ::Bedrock::Intrusive::list<
            ::Bedrock::PubSub::Detail::SubscriptionBodyBase,
            ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>,
            ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>>&&
    );

    ~list() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    list();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Intrusive
