#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class Node; }
namespace Bedrock::JSONObject { class ObjectNode; }
// clang-format on

namespace Bedrock::JSONObject {

template <bool T0>
class ObjectHelperBase {};

template <>
class ObjectHelperBase<0> {
public:
    // ObjectHelperBase<0> inner types define
    using MapType = ::std::map<::std::string_view, ::Bedrock::JSONObject::Node*>;

#if !defined(LL_PLAT_A)
    using NodeType = ::Bedrock::JSONObject::Node;
#endif

    using ObjectNodeType = ::Bedrock::JSONObject::ObjectNode;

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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk4d3b81;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnke648d1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void setObject(::gsl::not_null<::Bedrock::JSONObject::ObjectNode*> node);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObjectHelperBase() = default;

    explicit ObjectHelperBase(::gsl::not_null<::Bedrock::JSONObject::ObjectNode*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ObjectHelperBase& operator=(ObjectHelperBase const&);
    // NOLINTEND
};

template <>
class ObjectHelperBase<1> {
public:
    // ObjectHelperBase<1> inner types define
    using MapType = ::std::map<::std::string_view, ::Bedrock::JSONObject::Node const*>;

#if !defined(LL_PLAT_A)
    using NodeType = ::Bedrock::JSONObject::Node const;
#endif

    using ObjectNodeType = ::Bedrock::JSONObject::ObjectNode const;

#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Tree_const_iterator<::std::_Tree_val<
        ::std::_Tree_simple_types<::std::pair<::std::string_view const, ::Bedrock::JSONObject::Node const*>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__map_const_iterator<::std::__tree_const_iterator<
        ::std::__value_type<::std::string_view, ::Bedrock::JSONObject::Node const*>,
        ::std::__tree_node<::std::__value_type<::std::string_view, ::Bedrock::JSONObject::Node const*>, void*>*,
        int64>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk4d3b81;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnke648d1;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObjectHelperBase() = default;

    explicit ObjectHelperBase(::gsl::not_null<::Bedrock::JSONObject::ObjectNode const*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ObjectHelperBase& operator=(ObjectHelperBase const&);
    // NOLINTEND
};

} // namespace Bedrock::JSONObject
