#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/attribute/attribute_details/AttributeMemoryCheckCache.h"

// auto generated forward declare list
// clang-format off
class AttributeInstance;
class AttributeInstanceRef;
namespace Attribute_details { struct AttributeAccessToken; }
// clang-format on

class AttributeInstanceConstRef : public ::Attribute_details::AttributeMemoryCheckCache {
public:
    // member variables
    // NOLINTBEGIN
    ::AttributeInstance const* mPtr;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AttributeInstanceConstRef() = default;

    AttributeInstanceConstRef(::AttributeInstance const&, ::std::weak_ptr<::Attribute_details::AttributeAccessToken>&&);

    AttributeInstanceConstRef(::AttributeInstance const*, ::std::weak_ptr<::Attribute_details::AttributeAccessToken>&&);

    AttributeInstanceConstRef(::AttributeInstanceConstRef const&) = default;

    explicit AttributeInstanceConstRef(::AttributeInstanceRef const&);

    explicit AttributeInstanceConstRef(::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AttributeInstanceConstRef& operator=(AttributeInstanceConstRef const&);
    // NOLINTEND
};
