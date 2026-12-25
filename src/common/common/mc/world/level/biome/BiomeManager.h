#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
class AutomaticFeatureRules;
#if defined(LL_PLAT_A)
class BaseGameVersion;
#endif
class BiomeComponentFactory;
class BiomeRegistry;
#if defined(LL_PLAT_A)
class ILevelStorageManagerConnector;
#endif
class IWorldRegistriesProvider;
class LevelSeed64;
class LevelStorage;
class LinkedAssetValidator;
class ResourcePackManager;
class SurfaceBuilderRegistry;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
struct BiomeDecorationFeature;
struct BiomeJsonDocumentGlueResolvedBiomeData;
// clang-format on

class BiomeManager {
public:
    // BiomeManager inner types define
#if !defined(LL_PLAT_A)
    using onLevelBiomesRegisteredSignature = void(::BiomeRegistry&);
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::OwnerPtr<::BiomeRegistry>>                   mBiomes;
    ::gsl::not_null<::OwnerPtr<::BiomeComponentFactory>>           mBiomeComponentFactory;
    ::gsl::not_null<::OwnerPtr<::SurfaceBuilderRegistry>>          mSurfaceBuilders;
    ::gsl::not_null<::std::unique_ptr<::AutomaticFeatureRules>>    mAutomaticFeatureRules;
    ::std::unordered_map<::HashedString, ::BiomeDecorationFeature> mBiomeDecorationFeatureMap;
    ::Bedrock::PubSub::Publisher<void(::BiomeRegistry&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnLevelBiomesRegisteredPublisher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    BiomeManager(::OwnerPtr<::BiomeRegistry> biomes, ::std::unique_ptr<::AutomaticFeatureRules> automaticFeatureRules);

    MCNAPI ~BiomeManager();

    MCNAPI void _initializeServerBiomeRegistry(
        ::IWorldRegistriesProvider&                        worldRegistries,
        ::LevelSeed64                                      levelSeed,
        ::LevelStorage&                                    levelStorage,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> linkedAssetValidator,
        ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>&
            biomeIdToResolvedData
    );

#if defined(LL_PLAT_A)
    MCNAPI ::BiomeComponentFactory& getBiomeComponentFactory();

    MCNAPI ::std::unordered_map<::HashedString, ::BiomeDecorationFeature> const& getBiomeDecorationFeatures() const;

    MCNAPI ::BiomeRegistry& getBiomeRegistry();

    MCNAPI ::SurfaceBuilderRegistry& getSurfaceBuilderRegistry();
#endif

    MCNAPI void initializeBiomeRegistryAndAutomaticFeatureRulesOnServer(
        ::IWorldRegistriesProvider&                        worldRegistries,
        ::ResourcePackManager&                             resourcePackManager,
        ::LevelSeed64                                      levelSeed,
        ::LevelStorage&                                    levelStorage,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> linkedAssetValidator,
        ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>&
            biomeIdToResolvedData
    );

#if defined(LL_PLAT_A)
    MCNAPI void
    initializeWithLevelStorageManagerConnector(::ILevelStorageManagerConnector& levelStorageManagerConnector);

    MCNAPI void loadBiomeData(::LevelStorage& levelStorage);

    MCNAPI void sendLevelBiomesRegistered();

    MCNAPI ::Bedrock::PubSub::Subscription
    subscribeToLevelBiomesRegistered(::std::function<void(::BiomeRegistry&)> callback);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool use3DBiomeMaps(::BaseGameVersion const& baseGameVersion);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::OwnerPtr<::BiomeRegistry> biomes, ::std::unique_ptr<::AutomaticFeatureRules> automaticFeatureRules);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
