#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/storage/Experiments.h"

// auto generated forward declare list
// clang-format off
class ActorDefinition;
class ActorDefinitionDescriptor;
class BedrockLoadContext;
class IJsonDefinitionSerializer;
class SemVersion;
namespace Bedrock::Resources { template <typename T0> class CategoryLoader; }
namespace JsonComponentGlueUtils { struct ActorLoaderTraits; }
#if defined(LL_PLAT_A)
namespace Puv { class Input; }
namespace Puv { template <typename T0, typename T1> class LoadResultBetaVariant; }
#endif
namespace SharedTypes::Beta { struct ActorDefinitions; }
#if defined(LL_PLAT_A)
namespace SharedTypes::Beta { struct ActorDocument; }
#endif
namespace SharedTypes::v1_26_60 { struct ActorDefinitions; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_60 { struct ActorDocument; }
#endif
namespace cereal { class DynamicValue; }
namespace cereal { struct ReflectionCtx; }
struct DeserializeDataSettings;
struct LegacyGoalDefinition;
template <typename T0, typename T1> class ComponentStorageLoadDataRefVariant;
// clang-format on

class ActorMigratedDefinitionFactory {
public:
    // ActorMigratedDefinitionFactory inner types define
    enum class InitResult : int {
        Success                  = 0,
        BetaFeaturesNotEnabled   = 1,
        GenericGoalSuffixMissing = 2,
    };

#if !defined(LL_PLAT_A)
    using FillDefinitionCb = ::std::function<::ActorMigratedDefinitionFactory::InitResult(
        ::ActorDefinitionDescriptor&,
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions>
    )>;

    using FillDescriptionCb = ::ActorMigratedDefinitionFactory::InitResult (*)(
        ::ActorDefinition&,
        ::ActorDefinitionDescriptor&,
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions>
    );
#endif

    using LoaderPtr =
        ::std::unique_ptr<::Bedrock::Resources::CategoryLoader<::JsonComponentGlueUtils::ActorLoaderTraits>>;

#if !defined(LL_PLAT_A)
    using PuvLoader = ::Bedrock::Resources::CategoryLoader<::JsonComponentGlueUtils::ActorLoaderTraits>;

    using SerializerPtr = ::std::unique_ptr<::IJsonDefinitionSerializer>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::cereal::ReflectionCtx>                                           mCerealContext;
    ::Experiments const                                                                  mExperiments;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::IJsonDefinitionSerializer>> mDefinitionSerializers;
    ::std::vector<::ActorMigratedDefinitionFactory::InitResult (*)(
        ::ActorDefinition&,
        ::ActorDefinitionDescriptor&,
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions>
    )>
        mFillActorDescriptionCbs;
    ::std::vector<::std::function<::ActorMigratedDefinitionFactory::InitResult(
        ::ActorDefinitionDescriptor&,
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions>
    )>>
                                             mFillActorDefinitionCbs;
    ::ll::UntypedStorage<8, 312>             mLegacyUpgradeCallbacks;
    ::std::map<::HashedString, ::SemVersion> mVersionedDefinitions;
    ::std::unique_ptr<::Bedrock::Resources::CategoryLoader<::JsonComponentGlueUtils::ActorLoaderTraits>>
        mDocumentLoader;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ActorMigratedDefinitionFactory(::Experiments const& experiments);

    MCNAPI ~ActorMigratedDefinitionFactory();

    MCNAPI void _initialize();

    MCNAPI ::IJsonDefinitionSerializer* _tryGetDefinitionSerializer(::std::string_view name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ActorMigratedDefinitionFactory::InitResult fillActorDefinition(
        ::ActorDefinition&           def,
        ::ActorDefinitionDescriptor& desc,
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions> components
    ) const;

    MCNAPI ::Puv::LoadResultBetaVariant<::SharedTypes::v1_26_60::ActorDocument, ::SharedTypes::Beta::ActorDocument>
    loadDocument(::Puv::Input const& input, ::SemVersion const& version) const;
#endif

    MCNAPI void resetLoader();

    MCNAPI void
    setLoaderCustomData(::BedrockLoadContext customParseData, ::DeserializeDataSettings customUpgradeData) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorMigratedDefinitionFactory();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::LegacyGoalDefinition _parseLegacyGoalDefinition(
        ::std::string                    name,
        ::cereal::DynamicValue const&    def,
        ::DeserializeDataSettings const& settings
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Experiments const& experiments);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
