#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/json_object/Collection.h"
#include "mc/deps/core/utility/json_object/Node.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class MemoryPage; }
namespace Bedrock::JSONObject { class StringNode; }
namespace Bedrock::JSONObject { class ValueWrapper; }
// clang-format on

namespace Bedrock::JSONObject {

class ObjectNode : public ::Bedrock::JSONObject::Node, public ::Bedrock::JSONObject::Collection {
public:
    // ObjectNode inner types define
#if !defined(LL_PLAT_A)
    using const_pointer_type =
        ::std::pair<::Bedrock::JSONObject::StringNode const*, ::Bedrock::JSONObject::Node const*>*;

    using const_reference_type =
        ::std::pair<::Bedrock::JSONObject::StringNode const*, ::Bedrock::JSONObject::Node const*>&;
#endif

    using const_value_type = ::std::pair<::Bedrock::JSONObject::StringNode const*, ::Bedrock::JSONObject::Node const*>;

#if !defined(LL_PLAT_A)
    using key_type = ::Bedrock::JSONObject::Node;

    using mapped_type = ::Bedrock::JSONObject::Node;

    using pointer_type = ::std::pair<::Bedrock::JSONObject::StringNode const*, ::Bedrock::JSONObject::Node*>*;

    using reference_type = ::std::pair<::Bedrock::JSONObject::StringNode const*, ::Bedrock::JSONObject::Node*>&;

    using value_type = ::std::pair<::Bedrock::JSONObject::StringNode const*, ::Bedrock::JSONObject::Node*>;
#endif

    template <bool T0>
    class iterator_base {};

    using const_iterator = ::Bedrock::JSONObject::ObjectNode::iterator_base<1>;

    using iterator = ::Bedrock::JSONObject::ObjectNode::iterator_base<0>;

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::JSONObject::ObjectNode::iterator_base<0> begin();
#endif

    MCNAPI ::Bedrock::JSONObject::ObjectNode::iterator_base<1> begin() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::JSONObject::ObjectNode::iterator_base<0> end();

    MCNAPI ::Bedrock::JSONObject::ObjectNode::iterator_base<1> end() const;
#endif

    MCNAPI ::Bedrock::JSONObject::ObjectNode::iterator_base<1> find(::std::string_view keyStr) const;

    MCNAPI ::Bedrock::JSONObject::ObjectNode::iterator_base<0>
    insert(::std::string_view keyStr, ::Bedrock::JSONObject::ValueWrapper const& value, bool copyKey);

    MCNAPI bool setContents(::Bedrock::JSONObject::ValueWrapper const& contents);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ObjectNode(::Bedrock::JSONObject::MemoryPage*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ObjectNode();
    // NOLINTEND
};

} // namespace Bedrock::JSONObject
