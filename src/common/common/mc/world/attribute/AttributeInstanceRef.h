#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/attribute/attribute_details/AttributeMemoryCheckCache.h"

// auto generated forward declare list
// clang-format off
class AttributeInstance;
namespace Attribute_details { struct AttributeAccessToken; }
// clang-format on

class AttributeInstanceRef : public ::Attribute_details::AttributeMemoryCheckCache {
public:
    // member variables
    // NOLINTBEGIN
    ::AttributeInstance* mPtr;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AttributeInstanceRef() = default;

    AttributeInstanceRef(::AttributeInstance&, ::std::weak_ptr<::Attribute_details::AttributeAccessToken>&&);

    AttributeInstanceRef(::AttributeInstance*, ::std::weak_ptr<::Attribute_details::AttributeAccessToken>&&);

    AttributeInstanceRef(::AttributeInstanceRef const&) = default;

    explicit AttributeInstanceRef(::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AttributeInstanceRef& operator=(AttributeInstanceRef const&);
    // NOLINTEND
};
