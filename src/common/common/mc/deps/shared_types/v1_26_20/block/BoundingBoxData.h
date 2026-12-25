#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct BoundingBoxData {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mOrigin;
    ::Vec3 mSize;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BoundingBoxData() = default;

    BoundingBoxData(::Vec3, ::Vec3);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& OriginId();

    MCNAPI static ::std::string_view const& SizeId();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
