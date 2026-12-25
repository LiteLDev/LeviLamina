#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/json_object/ObjectHelperBase.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class Node; }
namespace Bedrock::JSONObject { class ObjectNode; }
namespace Bedrock::JSONObject { class ValueWrapper; }
// clang-format on

namespace Bedrock::JSONObject {

class MutableObjectHelper : public ::Bedrock::JSONObject::ObjectHelperBase<0> {
public:
    // MutableObjectHelper inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::JSONObject::ObjectHelperBase<0>;
#endif

#if !defined(LL_PLAT_A)
    using InsertResult = ::std::pair<
        ::std::_Tree_iterator<::std::_Tree_val<
            ::std::_Tree_simple_types<::std::pair<::std::string_view const, ::Bedrock::JSONObject::Node*>>>>,
        bool>;
#endif
#if defined(LL_PLAT_A)
    using InsertResult = ::std::pair<
        ::std::__map_iterator<::std::__tree_iterator<
            ::std::__value_type<::std::string_view, ::Bedrock::JSONObject::Node*>,
            ::std::__tree_node<::std::__value_type<::std::string_view, ::Bedrock::JSONObject::Node*>, void*>*,
            int64>>,
        bool>;
#endif

#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Tree_const_iterator<::std::_Tree_val<
        ::std::_Tree_simple_types<::std::pair<::std::string_view const, ::Bedrock::JSONObject::Node*>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__map_const_iterator<::std::__tree_const_iterator<
        ::std::__value_type<::std::string_view, ::Bedrock::JSONObject::Node*>,
        ::std::__tree_node<::std::__value_type<::std::string_view, ::Bedrock::JSONObject::Node*>, void*>*,
        int64>>;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Tree_iterator<::std::_Tree_val<
        ::std::_Tree_simple_types<::std::pair<::std::string_view const, ::Bedrock::JSONObject::Node*>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__map_iterator<::std::__tree_iterator<
        ::std::__value_type<::std::string_view, ::Bedrock::JSONObject::Node*>,
        ::std::__tree_node<::std::__value_type<::std::string_view, ::Bedrock::JSONObject::Node*>, void*>*,
        int64>>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MutableObjectHelper();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::std::pair<
        ::std::_Tree_iterator<::std::_Tree_val<
            ::std::_Tree_simple_types<::std::pair<::std::string_view const, ::Bedrock::JSONObject::Node*>>>>,
        bool> insert(::std::string_view key, ::Bedrock::JSONObject::ValueWrapper const& value, bool copyKey);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::pair<
        ::std::__map_iterator<::std::__tree_iterator<
            ::std::__value_type<::std::string_view, ::Bedrock::JSONObject::Node*>,
            ::std::__tree_node<::std::__value_type<::std::string_view, ::Bedrock::JSONObject::Node*>, void*>*,
            int64>>,
        bool> insert(::std::string_view key, ::Bedrock::JSONObject::ValueWrapper const& value, bool copyKey);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MutableObjectHelper() = default;
#endif

    explicit MutableObjectHelper(::gsl::not_null<::Bedrock::JSONObject::ObjectNode*>);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::JSONObject
