#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/particlesystem/particle/ParticleEffectData_Legacy.h"
#endif
#include "mc/deps/resource_processing/category/SharedSlicesTraits.h"
#include "mc/world/item/ItemComprehensiveLoadResult.h"
#if !defined(LL_PLAT_A)
#include "mc/world/item/trading/trade_table_load_system/TradeTableDataLegacySlice.h"
#endif
#include "mc/world/level/block/definition/block_definition_loader_traits/BlockDefinitionLoaderTraits.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
class BlockDefinitionGroup;
class I18n;
#if !defined(LL_PLAT_S)
class MinEngineVersion;
#endif
class PackCapabilityRegistry;
class PackLoadContext;
class PackManifest;
class PackReport;
class SemVersion;
class SemVersionConstant;
class SubpackInfoCollection;
namespace BlockDefinitionLoaderTraits { struct Legacy; }
namespace BlockDefinitionLoaderTraits { struct ValidatingModern; }
#if !defined(LL_PLAT_A)
namespace BlockDefinitionValidate { struct ValidateContext; }
#endif
namespace Core { template <typename T0> class PathBuffer; }
namespace ItemLoaderTraits { struct Legacy; }
namespace ItemLoaderTraits { struct Modern; }
namespace PackManifestLoaderTraits { struct LegacyTraits; }
namespace PackManifestLoaderTraits { struct ModernTraits; }
#if !defined(LL_PLAT_S)
namespace ParticleSystem { class ParticleEffectComponentRegistry; }
namespace ParticleSystem { struct LegacyTraits; }
#endif
#if !defined(LL_PLAT_A)
namespace SharedTypes::Beta { struct ItemDocument; }
#endif
#if defined(LL_PLAT_C)
namespace SharedTypes::v1_20_80 { struct ParticleEffectData; }
#endif
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_21_30 { struct TradeTableData; }
namespace SharedTypes::v1_26_20::BlockDefinition { struct BlockDefinitionDocument; }
namespace SharedTypes::v1_26_30 { struct ItemDocument; }
namespace SharedTypes::v1_26_50 { struct ItemDocument; }
namespace SharedTypes::v1_26_60::BlockDefinition { struct BlockDefinitionDocument; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct PackManifestDocument; }
namespace TradeTableLoadSystem { struct LegacyTraits; }
#endif
namespace cereal { struct ReflectionCtx; }
#if !defined(LL_PLAT_A)
struct BlockDefinition;
#endif
struct PackLoadInfo;
// clang-format on

namespace Bedrock::Resources {

template <typename T0, typename T1, auto T2>
struct TraitsMerger {};

template <>
struct TraitsMerger<
    ::BlockDefinitionLoaderTraits::Legacy,
    ::BlockDefinitionLoaderTraits::ValidatingModern,
    &::BlockDefinitionLoaderTraits::blockLegacyToDocument> {
public:
    // TraitsMerger<BlockDefinitionLoaderTraits::Legacy, BlockDefinitionLoaderTraits::ValidatingModern,
    // &BlockDefinitionLoaderTraits::blockLegacyToDocument> inner types define
#if !defined(LL_PLAT_A)
    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::BlockDefinitionValidate::ValidateContext;
#endif

    using LegacyParseArgs = ::std::
        tuple<::BlockDefinitionGroup*, ::Core::PathBuffer<::std::string> const*, ::std::string, ::PackLoadContext*>;

#if !defined(LL_PLAT_A)
    using Slices = ::std::tuple<
        ::BlockDefinition,
        ::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument,
        ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument>;
#endif

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::SemVersionConstant const& legacyVersion();
#endif
    // NOLINTEND
};

template <>
struct TraitsMerger<::ItemLoaderTraits::Legacy, ::ItemLoaderTraits::Modern, &::ItemComprehensiveLoadResult::upgrade> {
public:
    // TraitsMerger<ItemLoaderTraits::Legacy, ItemLoaderTraits::Modern, &ItemComprehensiveLoadResult::upgrade> inner
    // types define
#if !defined(LL_PLAT_A)
    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;
#endif

    using LegacyParseArgs = ::std::
        tuple<bool, ::SemVersion, ::BedrockLoadContext const*, ::PackLoadInfo const*, ::cereal::ReflectionCtx const*>;

#if !defined(LL_PLAT_A)
    using Slices = ::std::tuple<
        ::ItemComprehensiveLoadResult,
        ::SharedTypes::v1_26_30::ItemDocument,
        ::SharedTypes::v1_26_50::ItemDocument,
        ::SharedTypes::Beta::ItemDocument>;
#endif

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& legacyVersion();
    // NOLINTEND
};

template <>
struct TraitsMerger<::PackManifestLoaderTraits::LegacyTraits, ::PackManifestLoaderTraits::ModernTraits, nullptr> {
public:
    // TraitsMerger<PackManifestLoaderTraits::LegacyTraits, PackManifestLoaderTraits::ModernTraits, nullptr> inner types
    // define
#if !defined(LL_PLAT_A)
    using CustomParseData = ::std::nullptr_t;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;
#endif

    using LegacyParseArgs = ::std::
        tuple<::I18n*, ::PackManifest*, ::PackReport*, ::SubpackInfoCollection*, ::PackCapabilityRegistry const*>;

#if !defined(LL_PLAT_A)
    using Slices = ::std::tuple<
        ::SharedTypes::v3_0_0::PackManifestDefinition::PackManifestDocument,
        ::SharedTypes::v3_0_0::PackManifestDefinition::PackManifestDocument>;
#endif

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& legacyVersion();
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
struct TraitsMerger<
    ::TradeTableLoadSystem::LegacyTraits,
    ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)4>,
    &::TradeTableLoadSystem::TradeTableDataLegacySlice::upgrade> {
public:
    // TraitsMerger<TradeTableLoadSystem::LegacyTraits, Bedrock::Resources::SharedSlicesTraits<4>,
    // &TradeTableLoadSystem::TradeTableDataLegacySlice::upgrade> inner types define
    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyParseArgs = ::std::tuple<>;

    using Slices =
        ::std::tuple<::TradeTableLoadSystem::TradeTableDataLegacySlice, ::SharedTypes::v1_21_30::TradeTableData>;

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& legacyVersion();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
struct TraitsMerger<
    ::ParticleSystem::LegacyTraits,
    ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)1>,
    &::ParticleSystem::ParticleEffectData_Legacy::upgrade> {
public:
    // TraitsMerger<ParticleSystem::LegacyTraits, Bedrock::Resources::SharedSlicesTraits<1>,
    // &ParticleSystem::ParticleEffectData_Legacy::upgrade> inner types define
#if defined(LL_PLAT_C)
    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;
#endif

    using LegacyParseArgs = ::std::tuple<::MinEngineVersion, ::ParticleSystem::ParticleEffectComponentRegistry const*>;

#if defined(LL_PLAT_C)
    using Slices =
        ::std::tuple<::ParticleSystem::ParticleEffectData_Legacy, ::SharedTypes::v1_20_80::ParticleEffectData>;
#endif

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& legacyVersion();
    // NOLINTEND
};
#endif

} // namespace Bedrock::Resources
