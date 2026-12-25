#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/json_object/ObjectHelperBase.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Bedrock::JSONObject { class Node; }
#endif
namespace Bedrock::JSONObject { class ObjectNode; }
// clang-format on

namespace Bedrock::JSONObject {

class ObjectHelper : public ::Bedrock::JSONObject::ObjectHelperBase<1> {
public:
    // ObjectHelper inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::JSONObject::ObjectHelperBase<1>;

    using const_iterator = ::std::_Tree_const_iterator<::std::_Tree_val<
        ::std::_Tree_simple_types<::std::pair<::std::string_view const, ::Bedrock::JSONObject::Node const*>>>>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObjectHelper() = default;

    explicit ObjectHelper(::gsl::not_null<::Bedrock::JSONObject::ObjectNode const*>);
    // NOLINTEND
};

} // namespace Bedrock::JSONObject
