#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Intrusive { template <typename T0> class list_base_hook; }
namespace Bedrock::JSONObject { class NodeBase; }
// clang-format on

namespace Bedrock::Intrusive {

template <typename T0, typename T1>
class list_standard_operations {
public:
    // list_standard_operations inner types define
    using hook_type = T0;

#if !defined(LL_PLAT_A)
    using traits_type = T0;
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

    MCNAPI static void list_unlink(::Bedrock::JSONObject::NodeBase& hook);
    // NOLINTEND
};

} // namespace Bedrock::Intrusive
