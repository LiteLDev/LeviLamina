#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Color.h"
#endif
#include "mc/deps/shared_types/shared_types/Color255RGB.h"
#include "mc/deps/shared_types/v1_21_40/clientbiome/components/ClientBiomeComponentVersion.h"
#include "mc/deps/shared_types/v1_21_40/clientbiome/components/IClientBiomeJsonComponent.h"
#include "mc/deps/shared_types/v1_21_70/clientbiome/ClientBiomeFoliageColorMap.h"
#if !defined(LL_PLAT_A)
#include "mc/detail/ColorBase.h"
#endif

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_40 { struct FoliageAppearanceClientBiomeJsonComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_70 {

struct FoliageAppearanceClientBiomeJsonComponent : public ::SharedTypes::v1_21_40::IClientBiomeJsonComponent {
public:
    // FoliageAppearanceClientBiomeJsonComponent inner types declare
    // clang-format off
    struct FoliageColorMapContainer;
    // clang-format on

    // FoliageAppearanceClientBiomeJsonComponent inner types define
    struct FoliageColorMapContainer {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::v1_21_70::ClientBiomeFoliageColorMap mColorMap;
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::std::add_lvalue_reference_t<char const[]> SCHEMA_NAME();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::variant<
        ::SharedTypes::Color255RGB,
        ::SharedTypes::v1_21_70::FoliageAppearanceClientBiomeJsonComponent::FoliageColorMapContainer>>
        mColor;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ClientBiomeComponentVersion getType() const /*override*/;

    virtual ~FoliageAppearanceClientBiomeJsonComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FoliageAppearanceClientBiomeJsonComponent(
        ::SharedTypes::v1_21_40::FoliageAppearanceClientBiomeJsonComponent const& old
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FoliageAppearanceClientBiomeJsonComponent() = default;

#if !defined(LL_PLAT_A)
    explicit FoliageAppearanceClientBiomeJsonComponent(
        ::SharedTypes::v1_21_40::FoliageAppearanceClientBiomeJsonComponent const& old
    );
#endif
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
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_40::FoliageAppearanceClientBiomeJsonComponent const& old);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ClientBiomeComponentVersion $getType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_70
