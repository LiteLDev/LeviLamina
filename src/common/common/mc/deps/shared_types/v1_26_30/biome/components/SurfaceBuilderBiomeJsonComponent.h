#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/util/Reference.h"
#endif
#include "mc/deps/shared_types/v1_20_60/biome/components/IBiomeJsonComponent.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_20_60/block/BlockSpecifier.h"
#endif
#include "mc/deps/shared_types/v1_21_100/biome/components/CappedSurfaceSettings.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_21_100/biome/components/DefaultSurfaceSettings.h"
#endif
#include "mc/deps/shared_types/v1_21_100/biome/components/FrozenOceanSurfaceSettings.h"
#include "mc/deps/shared_types/v1_21_100/biome/components/MesaSurfaceSettings.h"
#include "mc/deps/shared_types/v1_21_100/biome/components/OverworldSurfaceSettings.h"
#include "mc/deps/shared_types/v1_21_100/biome/components/SwampSurfaceSettings.h"
#include "mc/deps/shared_types/v1_21_100/biome/components/TheEndSurfaceSettings.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_26_30/NoiseDescriptor.h"
#endif
#include "mc/deps/shared_types/v1_26_30/biome/components/NoiseGradientSurfaceSettings.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_26_30/block/NoiseBlockSpecifier.h"
#endif

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_100 { struct SurfaceBuilderBiomeJsonComponent; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_30 {

struct SurfaceBuilderBiomeJsonComponent : public ::SharedTypes::v1_20_60::IBiomeJsonComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::SharedTypes::v1_21_100::SurfaceBuilder::OverworldSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::FrozenOceanSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::MesaSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::SwampSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::TheEndSurfaceSettings,
        ::SharedTypes::v1_26_30::SurfaceBuilder::NoiseGradientSurfaceSettings>
        mBuilder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SurfaceBuilderBiomeJsonComponent() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SurfaceBuilderBiomeJsonComponent() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif

    MCNAPI static void upgrade(
        ::SharedTypes::v1_21_100::SurfaceBuilderBiomeJsonComponent const& oldComponent,
        ::SharedTypes::v1_26_30::SurfaceBuilderBiomeJsonComponent&        newComponent
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> SCHEMA_NAME();

    MCNAPI static ::std::add_lvalue_reference_t<char const[]> SUBSURFACE_BUILDER_SCHEMA_NAME();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30
