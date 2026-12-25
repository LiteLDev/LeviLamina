#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/LavaFlammable.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct FlammableComponent {
public:
    // FlammableComponent inner types declare
    // clang-format off
    struct DetailedFlammable;
    // clang-format on

    // FlammableComponent inner types define
    struct DetailedFlammable {
    public:
        // member variables
        // NOLINTBEGIN
        ushort                                 mCatchChanceModifier;
        ushort                                 mDestroyChanceModifier;
        ::SharedTypes::v1_26_20::LavaFlammable mLavaFlammable;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<bool, ::SharedTypes::v1_26_20::BlockDefinition::FlammableComponent::DetailedFlammable>
        mFlammableValue;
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
    MCNAPI static ::std::string_view const& CATCH_CHANCE_ID();

    MCNAPI static ::std::string_view const& DESTROY_CHANCE_ID();

    MCNAPI static ::std::string_view const& LAVA_FLAMMABLE_ID();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
