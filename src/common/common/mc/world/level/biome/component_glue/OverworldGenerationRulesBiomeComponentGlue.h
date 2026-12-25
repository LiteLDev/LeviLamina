#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/glue/IBiomeComponentGlue.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
// clang-format on

struct OverworldGenerationRulesBiomeComponentGlue : public ::IBiomeComponentGlue {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::gsl::not_null<::Biome const*>> mHillsTransformationBiomes;
    ::std::vector<::gsl::not_null<::Biome const*>> mMutateTransformationBiomes;
    ::std::vector<::gsl::not_null<::Biome const*>> mRiverTransformationBiomes;
    ::std::vector<::gsl::not_null<::Biome const*>> mShoreTransformationBiomes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool
    resolveAndValidate(::entt::meta_any const& biomeJsonComponent, ::BiomeRegistry const& biomeRegistry) /*override*/;

    virtual void applyToBiome(::Biome& biome, ::entt::meta_any const& biomeJsonComponent) const /*override*/;

    virtual ~OverworldGenerationRulesBiomeComponentGlue() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $resolveAndValidate(::entt::meta_any const& biomeJsonComponent, ::BiomeRegistry const& biomeRegistry);

    MCNAPI void $applyToBiome(::Biome& biome, ::entt::meta_any const& biomeJsonComponent) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
