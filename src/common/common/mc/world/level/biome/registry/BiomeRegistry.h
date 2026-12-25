#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/biome/components/vanilla/VanillaBiomeTypes.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/function_ref.h"
#endif
#include "mc/util/TagRegistry.h"
#include "mc/world/level/biome/registry/WellKnownBiomeTags.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class Biome;
class Experiments;
class HashedString;
class ILevelStorageManagerConnector;
class IMinecraftEventing;
#if defined(LL_PLAT_A)
class IWorldRegistriesProvider;
#endif
class LevelStorage;
class LinkedAssetValidator;
class ResourcePackManager;
class WellKnownTagID;
namespace cereal { struct ReflectionCtx; }
#if !defined(LL_PLAT_A)
struct BiomeHashType;
#endif
struct BiomeIdType;
struct BiomeJsonDocumentGlue;
struct BiomeJsonDocumentGlueResolvedBiomeData;
struct BiomeTagIDType;
struct BiomeTagSetIDType;
struct DimensionType;
template <typename T0> struct IDType;
// clang-format on

class BiomeRegistry : public ::Bedrock::EnableNonOwnerReferences {
public:
    // BiomeRegistry inner types declare
    // clang-format off
    struct BiomeComparator;
#if !defined(LL_PLAT_A)
    struct LoadedBiomeDocument;
#endif
    struct SeasonTextureRowSettings;
    // clang-format on

    // BiomeRegistry inner types define
    using BiomeNameLookupMap = ::std::unordered_map<uint64, ::std::unique_ptr<::Biome>>;

    struct BiomeComparator {
    public:
        // BiomeComparator inner types define
#if !defined(LL_PLAT_A)
        using is_transparent = void;
#endif
    };

#if !defined(LL_PLAT_A)
    struct LoadedBiomeDocument {};
#endif

    struct SeasonTextureRowSettings {
    public:
        // member variables
        // NOLINTBEGIN
        float mTemperature;
        float mDownfall;
        float mFoliageSnow;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>> mTagRegistry;
    ::WellKnownBiomeTags const                                               mWellKnownBiomeTags;
    bool                                                                     mSurfaceBuildersResolved;
    bool                                                                     mClientInitialized;
    ::std::unordered_map<uint64, ::std::unique_ptr<::Biome>>                 mBiomesByName;
    ::ll::UntypedStorage<8, 24>                                              mBiomesById;
    ::std::vector<::std::pair<::BiomeIdType const, ::std::string const&>>    mRemovedBiomesIdAndFullName;
    uint                                                                     mNextCustomBiomeId;
    ::std::atomic<bool>                                                      mClosedForRegistration;
    ::Biome*                                                                 mEmptyBiome;
    ::Bedrock::PubSub::Subscription                                          mOnSaveSubscription;
    ::Bedrock::PubSub::Subscription                          mOnLevelStorageManagerStartLeaveGameSubscription;
    ::std::vector<::BiomeRegistry::SeasonTextureRowSettings> mSeasonTextureRowSettings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BiomeRegistry() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BiomeRegistry();

#if !defined(LL_PLAT_A)
    MCNAPI ::Biome& _register(::std::string_view name, ::BiomeIdType id);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Biome& _register(::std::string_view const name, ::BiomeIdType id);
#endif

    MCNAPI void _save(::LevelStorage& levelStorage) const;

#if !defined(LL_PLAT_S)
    MCNAPI
    uint64 assignSeasonTextureRow(::BiomeRegistry::SeasonTextureRowSettings const& desiredSettings, uint64 maxSize);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> const biomeGetTags(::Biome const& biome) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool biomeHasTag(::Biome const& biome, ::HashedString const& id) const;

    MCNAPI bool biomeHasTag(::Biome const& biome, ::WellKnownTagID const& tagID) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool biomeHasTag(::Biome const& biome, ::IDType<::BiomeTagIDType> const& tagID) const;

#if !defined(LL_PLAT_A)
    MCAPI bool biomeHasTag(::Biome const& biome, uint64 tagHash) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool biomeHasTag(::Biome const& biome, uint64 const tagHash) const;

    MCNAPI void forEachBiome(::brstd::function_ref<void(::Biome const&)> callback) const;

    MCNAPI void forEachNonConstBiome(::brstd::function_ref<void(::Biome&)> callback);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::Biome const*> getBiomesInDimension(::DimensionType type) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::BiomeRegistry::SeasonTextureRowSettings>& getSeasonTextureRowSettings();

    MCNAPI ::std::vector<::BiomeRegistry::SeasonTextureRowSettings> const& getSeasonTextureRowSettings() const;

    MCNAPI ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>>& getTagRegistry();

    MCNAPI ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>> const& getTagRegistry() const;

    MCNAPI void initServerFromPacks(
        ::IWorldRegistriesProvider& worldRegistries,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>,
        ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>&
            biomeIdToResolvedData
    );
#endif

    MCNAPI void
    initializeWithLevelStorageManagerConnector(::ILevelStorageManagerConnector& levelStorageManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI bool isRegistrationFinished() const;
#endif

    MCNAPI void loadAllBiomeDocuments(
        ::ResourcePackManager const&                       loader,
        ::cereal::ReflectionCtx&                           ctx,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> linkedAssetValidator,
        ::BaseGameVersion const&                           baseGameVersion,
        ::BiomeJsonDocumentGlue&                           biomeJsonDocumentGlue,
        ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>&
                              biomeIdToResolvedData,
        ::Experiments const&  activeExperiments,
        ::IMinecraftEventing& eventing
    );

    MCNAPI void loadBiomeData(::LevelStorage const& levelStorage);

    MCNAPI void loadBiomeTable(::LevelStorage const& levelStorage);

#if defined(LL_PLAT_A)
    MCNAPI ::Biome* lookupByHash(::HashedString const& hash);

    MCNAPI ::Biome const* lookupByHash(::HashedString const& hash) const;
#endif

#if !defined(LL_PLAT_A)
    MCFOLD ::Biome* lookupByHashId(::BiomeHashType id);

    MCFOLD ::Biome const* lookupByHashId(::BiomeHashType id) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Biome* lookupById(::BiomeIdType id);

#if defined(LL_PLAT_A)
    MCNAPI ::Biome const* lookupById(::BiomeIdType id) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Biome* lookupByName(::std::string const& name);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Biome const* lookupByName(::std::string const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Biome& registerBiomeWithExplicitId(::std::string_view const name, ::BiomeIdType id);

    MCNAPI ::Biome& registerCustomBiome(::std::string_view const name);

    MCNAPI void registrationFinished();

    MCNAPI void saveBiomeTable(::LevelStorage& levelStorage) const;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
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
