#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct DestructibleByExplosionComponent {
public:
    // DestructibleByExplosionComponent inner types declare
    // clang-format off
    struct DetailedResistance;
    // clang-format on

    // DestructibleByExplosionComponent inner types define
    struct DetailedResistance {
    public:
        // member variables
        // NOLINTBEGIN
        float mResistance;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(
            ::SharedTypes::v1_26_20::BlockDefinition::DestructibleByExplosionComponent::DetailedResistance const& value
        ) const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<bool, ::SharedTypes::v1_26_20::BlockDefinition::DestructibleByExplosionComponent::DetailedResistance>
        mResistanceValue;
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
    MCNAPI static ::std::string_view const& ExplosionResistanceId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
