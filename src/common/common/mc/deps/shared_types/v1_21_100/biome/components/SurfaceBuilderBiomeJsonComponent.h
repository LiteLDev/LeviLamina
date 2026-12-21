#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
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

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_100 {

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
        ::SharedTypes::v1_21_100::SurfaceBuilder::TheEndSurfaceSettings>
        mBuilder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SurfaceBuilderBiomeJsonComponent() /*override*/ = default;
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

} // namespace SharedTypes::v1_21_100
