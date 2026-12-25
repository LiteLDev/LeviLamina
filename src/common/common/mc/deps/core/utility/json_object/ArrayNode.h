#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/json_object/Collection.h"
#include "mc/deps/core/utility/json_object/Node.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class MemoryPage; }
namespace Bedrock::JSONObject { class ValueWrapper; }
// clang-format on

namespace Bedrock::JSONObject {

class ArrayNode : public ::Bedrock::JSONObject::Node, public ::Bedrock::JSONObject::Collection {
public:
    // ArrayNode inner types define
#if !defined(LL_PLAT_A)
    using const_pointer_type = ::Bedrock::JSONObject::Node const*;

    using const_reference_type = ::Bedrock::JSONObject::Node const&;

    using pointer_type = ::Bedrock::JSONObject::Node*;

    using reference_type = ::Bedrock::JSONObject::Node&;

    using value_type = ::Bedrock::JSONObject::Node;
#endif

    template <bool T0>
    class iterator_base {};

    using const_iterator = ::Bedrock::JSONObject::ArrayNode::iterator_base<1>;

    using iterator = ::Bedrock::JSONObject::ArrayNode::iterator_base<0>;

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool setContents(::Bedrock::JSONObject::ValueWrapper const& contents);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ArrayNode(::Bedrock::JSONObject::MemoryPage*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ArrayNode();
    // NOLINTEND
};

} // namespace Bedrock::JSONObject
