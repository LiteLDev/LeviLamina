#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
class Block;
namespace SharedTypes::v1_20_60 { struct BlockSpecifier; }
// clang-format on

struct IBiomeComponentGlue {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IBiomeComponentGlue() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IBiomeComponentGlue();
#endif

    virtual bool
    resolveAndValidate(::entt::meta_any const& biomeJsonComponent, ::BiomeRegistry const& biomeRegistry) = 0;

    virtual void applyToBiome(::Biome& biome, ::entt::meta_any const& component) const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IBiomeComponentGlue() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Block const*
    _getResolvedBlock(::std::string const& fieldName, ::SharedTypes::v1_20_60::BlockSpecifier const& blockSpecifier);
#endif

    MCNAPI static ::std::vector<::Block const*> _getResolvedBlocks(
        ::std::string const&                                          fieldName,
        ::std::vector<::SharedTypes::v1_20_60::BlockSpecifier> const& blockSpecifiers
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
