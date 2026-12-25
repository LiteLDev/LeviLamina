#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_60/block/BoundingBoxData.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_C)
class Vec3;
#endif
// clang-format on

namespace SharedTypes::v1_26_60::BlockDefinition {

struct CollisionBoxComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<bool, ::std::vector<::SharedTypes::v1_26_60::BlockDefinition::BoundingBoxData>> mCollisionBoxData;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static ::Vec3 const& MAX_BOUNDS();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 const& MIN_BOUNDS();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60::BlockDefinition
