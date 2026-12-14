#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BiomeFilterGroup.h"
#include "mc/world/level/biome/components/BiomeDecorationFeature.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class IMinecraftEventing;
class IWorldRegistriesProvider;
class MinEngineVersion;
class ResourcePackManager;
class SemVersionConstant;
namespace Puv { template <typename T0> class LoadResult; }
namespace SharedTypes::v1_21_20 { struct AutomaticFeatureRulesData; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class AutomaticFeatureRules {
public:
    // AutomaticFeatureRules inner types declare
    // clang-format off
    struct AutomaticFeatureRule;
    // clang-format on

    // AutomaticFeatureRules inner types define
    using AutomaticFeaturePriorityList = ::std::unordered_map<
        ::std::string,
        ::std::unordered_map<::HashedString, ::AutomaticFeatureRules::AutomaticFeatureRule>>;

    struct AutomaticFeatureRule {
    public:
        // member variables
        // NOLINTBEGIN
        ::BiomeDecorationFeature mAutoFeature;
        ::BiomeFilterGroup       mBiomeFilter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI AutomaticFeatureRule(::AutomaticFeatureRules::AutomaticFeatureRule const&);

        MCNAPI ~AutomaticFeatureRule();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        AutomaticFeatureRule& operator=(AutomaticFeatureRule const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::AutomaticFeatureRules::AutomaticFeatureRule const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mLoader;
    ::IMinecraftEventing&                                               mEventing;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AutomaticFeatureRules(::cereal::ReflectionCtx const& ctx, ::IMinecraftEventing& eventing);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Puv::
        LoadResult<::SharedTypes::v1_21_20::AutomaticFeatureRulesData> _parseAndInsertUnsorted(
            ::std::string const&        filename,
            ::std::string&&             data,
            ::MinEngineVersion const&   minEngineVersion,
            ::IWorldRegistriesProvider& worldRegistries,
            ::std::unordered_map<
                ::std::string,
                ::std::unordered_map<::HashedString, ::AutomaticFeatureRules::AutomaticFeatureRule>>& bucketedFeatures,
            bool                                                                                      isBasePack
        ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void attachAutomaticFeatures(
        ::ResourcePackManager&                                          resourcePackManager,
        ::IWorldRegistriesProvider&                                     worldRegistries,
        ::std::unordered_map<::HashedString, ::BiomeDecorationFeature>& biomeDecorationFeatureMap
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~AutomaticFeatureRules() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AutomaticFeatureRules& operator=(AutomaticFeatureRules const&);
    AutomaticFeatureRules();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& SCHEMA_VERSION_1();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::cereal::ReflectionCtx const& ctx, ::IMinecraftEventing& eventing);
    // NOLINTEND
};
