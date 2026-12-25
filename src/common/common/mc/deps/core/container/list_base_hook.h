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
class list_base_hook
: public ::Bedrock::Intrusive::
      list_standard_operations<::Bedrock::Intrusive::list_base_hook<T0>, ::Bedrock::Intrusive::list_base_hook<T0>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk951a6b;
    ::ll::UntypedStorage<8, 8> mUnk9df048;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    list_base_hook() = default;

    list_base_hook(::Bedrock::Intrusive::list_base_hook<T0> const&);

    list_base_hook(::Bedrock::Intrusive::list_base_hook<T0>&&);

    ~list_base_hook() = default;
    // NOLINTEND
};

} // namespace Bedrock::Intrusive
