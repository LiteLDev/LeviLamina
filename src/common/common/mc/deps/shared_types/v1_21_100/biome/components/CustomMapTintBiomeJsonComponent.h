#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Color.h"
#endif
#include "mc/deps/shared_types/shared_types/Color255RGB.h"
#include "mc/deps/shared_types/v1_20_60/biome/components/IBiomeJsonComponent.h"
#if !defined(LL_PLAT_A)
#include "mc/detail/ColorBase.h"
#endif

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_100 {

struct CustomMapTintBiomeJsonComponent : public ::SharedTypes::v1_20_60::IBiomeJsonComponent {
public:
    // CustomMapTintBiomeJsonComponent inner types declare
    // clang-format off
    struct GrassNoise;
    struct GrassTint;
    // clang-format on

    // CustomMapTintBiomeJsonComponent inner types define
    enum class GrassType : int {
        Tint  = 0,
        Noise = 1,
    };

    using Grass = ::std::variant<
        ::SharedTypes::v1_21_100::CustomMapTintBiomeJsonComponent::GrassTint,
        ::SharedTypes::v1_21_100::CustomMapTintBiomeJsonComponent::GrassNoise>;

    struct GrassNoise {};

    struct GrassTint {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Color255RGB mTint;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::variant<
        ::SharedTypes::v1_21_100::CustomMapTintBiomeJsonComponent::GrassTint,
        ::SharedTypes::v1_21_100::CustomMapTintBiomeJsonComponent::GrassNoise>>
                                                mGrass;
    ::std::optional<::SharedTypes::Color255RGB> mFoliage;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CustomMapTintBiomeJsonComponent() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> SCHEMA_NAME();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_100
