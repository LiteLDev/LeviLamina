#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/list_standard_operations.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
// clang-format on

namespace Bedrock::Intrusive {

template <typename T0>
class list_base_hook {};

template <>
class list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>
: public ::Bedrock::Intrusive::list_standard_operations<
      ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>,
      ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk18d8f9;
    ::ll::UntypedStorage<8, 8> mUnkea39a8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    list_base_hook() = default;

    list_base_hook(::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase> const&);

    list_base_hook(::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>&&);

    ~list_base_hook() = default;
    // NOLINTEND
};

template <>
class list_base_hook<void>
: public ::Bedrock::Intrusive::
      list_standard_operations<::Bedrock::Intrusive::list_base_hook<void>, ::Bedrock::Intrusive::list_base_hook<void>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkcdf07d;
    ::ll::UntypedStorage<8, 8> mUnk9a4bc2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    list_base_hook() = default;

    list_base_hook(::Bedrock::Intrusive::list_base_hook<void> const&);

    list_base_hook(::Bedrock::Intrusive::list_base_hook<void>&&);

    ~list_base_hook() = default;
    // NOLINTEND
};

} // namespace Bedrock::Intrusive
