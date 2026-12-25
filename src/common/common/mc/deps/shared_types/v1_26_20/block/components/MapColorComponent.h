#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/Color255RGB.h"
#include "mc/deps/shared_types/v1_26_20/block/TintMethod.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct MapColorComponent {
public:
    // MapColorComponent inner types declare
    // clang-format off
    struct DetailedMapColor;
    // clang-format on

    // MapColorComponent inner types define
    struct DetailedMapColor {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Color255RGB          mMapColor;
        ::SharedTypes::v1_26_20::TintMethod mTintMethod;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::SharedTypes::Color255RGB,
        ::SharedTypes::v1_26_20::BlockDefinition::MapColorComponent::DetailedMapColor>
        mMapColor;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& ColorId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& TintMethodId();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
