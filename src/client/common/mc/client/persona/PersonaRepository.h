#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/persona/IPersonaPieceProvider.h"
#include "mc/client/persona/IPersonaRepository.h"
#include "mc/client/persona/character/ICharacterCollection.h"
#include "mc/client/persona/character/IPersonaCharacterEditor.h"
#include "mc/client/persona/piece_loading/IPersonaPiecePackLoader.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/shared_types/persona/ArmSizeType.h"
#include "mc/deps/shared_types/persona/BodySizeType.h"
#include "mc/deps/shared_types/persona/PieceSide.h"
#include "mc/deps/shared_types/persona/PieceType.h"
#include "mc/platform/UUID.h"
#include "mc/world/actor/player/persona/PersonaError.h"
#include "mc/world/actor/player/persona/ProfileType.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationGroup;
class ContentCatalogService;
class DateManager;
class DlcBatchModel;
class GeometryGroup;
class IAdvancedGraphicsOptions;
class IContentAcquisition;
class IContentKeyProvider;
class IEntitlementManager;
class IMinecraftEventing;
class IOptionRegistry;
class IPackManifestFactory;
class IPackSourceFactory;
class IPersonaImageProvider;
class IPersonaRenderResourceProvider;
class ISkinRepository;
class Pack;
class PersonaAppearance;
class PersonaCharacterEditor;
class PersonaGeometryBuilder;
class PersonaOfflineCache;
class PersonaPiece;
class PersonaPiecePackLoader;
class PersonaSkinRegistrar;
class PersonaTextureBuilder;
class ResourceLoadManager;
class ResourcePackManager;
class SemVersion;
class SkinHandle;
class StoreCatalogRepository;
class TaskGroup;
class TintMapColor;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Json { class Value; }
namespace Social { class XboxLiveUser; }
namespace mce { class Color; }
namespace persona { class AchievementOfferCollectionManager; }
namespace persona { class CharacterCollection; }
namespace persona { class DefaultAppearanceManager; }
namespace persona { class PendingAppearance; }
namespace persona { class PersonaCharacterHandleArray; }
namespace persona { class PieceHandle; }
namespace persona { class PieceOfferWrapper; }
namespace persona { struct DefaultAppearance; }
namespace persona { struct FreeItemState; }
namespace persona { struct PersonaCharacterHandle; }
namespace persona { struct PieceToChange; }
namespace persona::color { class ColorInfo; }
namespace persona::debug { class PersonaDebugApi; }
namespace splitscreen { class SplitscreenJsonAppearanceManager; }
struct PersonaCharacter;
struct TextureHotReloader;
// clang-format on

class PersonaRepository : public ::IPersonaRepository,
                          public ::IPersonaCharacterEditor,
                          public ::IPersonaPieceProvider,
                          public ::IPersonaPiecePackLoader,
                          public ::persona::ICharacterCollection {
public:
    // PersonaRepository inner types declare
    // clang-format off
    struct PendingPieceDownloadBatch;
    struct StartupParams;
    // clang-format on

    // PersonaRepository inner types define
    struct PendingPieceDownloadBatch {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::string>       mPieceIds;
        ::std::shared_ptr<::DlcBatchModel> mDlcBatch;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PendingPieceDownloadBatch();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct StartupParams {
    public:
        // member variables
        // NOLINTBEGIN
        ::Core::PathBuffer<::std::string>                          mPersonaDefaultPath;
        ::Core::PathBuffer<::std::string>                          mPersonaPremiumPath;
        ::Core::PathBuffer<::std::string>                          mPersonaPremiumDevPath;
        ::Core::PathBuffer<::std::string>                          mDevelopmentPacksPath;
        ::std::vector<::Core::PathBuffer<::std::string>>           mLegacyPersonaPremiumPaths;
        ::Bedrock::NotNullNonOwnerPtr<::IPackSourceFactory>        mSourceFactory;
        ::Bedrock::NotNullNonOwnerPtr<::IPackManifestFactory>      mManifestFactory;
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> mKeyProvider;
        ::std::shared_ptr<::ActorAnimationGroup>                   mActorAnimationGroup;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~StartupParams();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::IPersonaImageProvider>                         mImageProvider;
    ::gsl::not_null<::std::shared_ptr<::ISkinRepository>>              mSkinRepository;
    ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>               mResourceLoadManager;
    ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>                mEventing;
    ::Bedrock::NonOwnerPointer<::StoreCatalogRepository>               mStoreCatalog;
    ::Bedrock::NonOwnerPointer<::IContentAcquisition>                  mContentAcquisition;
    ::gsl::not_null<::std::unique_ptr<::TaskGroup>>                    mTaskGroup;
    ::gsl::not_null<::std::unique_ptr<::PersonaPiecePackLoader>>       mPiecePackLoader;
    ::gsl::not_null<::std::unique_ptr<::PersonaGeometryBuilder>>       mGeometryBuilder;
    ::gsl::not_null<::std::unique_ptr<::PersonaTextureBuilder>>        mTextureBuilder;
    ::gsl::not_null<::std::unique_ptr<::PersonaOfflineCache>>          mOfflineCache;
    ::gsl::not_null<::std::unique_ptr<::PersonaSkinRegistrar>>         mSkinRegistrar;
    ::gsl::not_null<::std::unique_ptr<::persona::CharacterCollection>> mCharacterRepository;
    ::gsl::not_null<::std::unique_ptr<::PersonaCharacterEditor>>       mCharacterEditor;
    ::std::shared_ptr<::persona::debug::PersonaDebugApi>               mDebugApi;
    ::std::unique_ptr<::splitscreen::SplitscreenJsonAppearanceManager> mSplitscreenAppearanceManager;
    ::std::shared_ptr<::persona::AchievementOfferCollectionManager>    mAchievementOfferCollectionManager;
    ::ll::UntypedStorage<8, 48>                                        mPersonaDefaults;
    ::std::unordered_map<uint, ::persona::PendingAppearance>           mLoadingPersonaAppearances;
    ::std::mutex                                                       mLoadingPersonaAppearancesLock;
    ::std::vector<::PersonaRepository::PendingPieceDownloadBatch>      mPendingPieceDownloadBatches;
    ::std::unordered_set<::mce::UUID>                                  mAllQueuedPieceDownloads;
    ::std::mutex                                                       mEmoteParseLock;
    ::std::vector<uint>                                                mGeneralErrorQueue;
    int64                                                              mGeneralErrorTimer;
    bool                                                               mInitialized;
    ::ll::UntypedStorage<8, 24>                                        mInitPromise;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersonaRepository() /*override*/;

    virtual bool isInitialized() const /*override*/;

    virtual bool isOfferLoading(::persona::PieceOfferWrapper const& personaOffer) const /*override*/;

    virtual bool isLoadingAppearances(::persona::PersonaCharacterHandleArray const& handles) const /*override*/;

    virtual bool isLoadingAppearance(::persona::PersonaCharacterHandle const& handle) const /*override*/;

    virtual ::persona::PersonaCharacterHandle createPersonaOnUser(
        ::persona::ProfileType                      profileType,
        ::PersonaAppearance const&                  appearance,
        ::std::string const&                        playFabId,
        ::std::function<void(::std::string const&)> callback
    ) /*override*/;

    virtual ::persona::PersonaCharacterHandle createAStartingPersonaOnUser(
        ::persona::ProfileType                      profileType,
        ::std::string const&                        playFabId,
        int                                         defaultIndexOverride,
        ::std::function<void(::std::string const&)> callback
    ) /*override*/;

    virtual ::PersonaAppearance createAppearancefromData(
        ::std::vector<::persona::PieceHandle> const&                                   personaPieces,
        ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& tintMap,
        ::mce::Color const&                                                            skinColor,
        ::SharedTypes::persona::ArmSizeType const&                                     armSize
    ) /*override*/;

    virtual ::SkinHandle createPersona(
        ::persona::ProfileType                      profileType,
        ::PersonaAppearance const&                  newAppearance,
        ::std::string const&                        playFabId,
        ::std::function<void(::std::string const&)> callback
    ) /*override*/;

#if defined(LL_PLAT_C)
    virtual ::SkinHandle createAStartingPersona(
        ::persona::ProfileType                      profileType,
        ::std::string const&                        playFabId,
        uint                                        defaultAppearanceIndex,
        ::std::function<void(::std::string const&)> callback
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::SkinHandle createAStartingPersona(
        ::persona::ProfileType                      profileType,
        ::std::string const&                        playFabId,
        uint const                                  defaultAppearanceIndex,
        ::std::function<void(::std::string const&)> callback
    ) /*override*/;
#endif

    virtual ::SkinHandle createAStartingPersona(
        ::persona::ProfileType                      profileType,
        ::mce::UUID const&                          defaultCharacterId,
        ::std::string const&                        playFabId,
        ::std::function<void(::std::string const&)> callback
    ) /*override*/;

    virtual void tryToReloadPersona(
        ::persona::PersonaCharacterHandle const&    handle,
        ::PersonaAppearance const&                  newAppearance,
        ::std::function<void(::std::string const&)> callback
    ) /*override*/;

    virtual bool isAppearanceDefault(::PersonaAppearance const& appearance) const /*override*/;

    virtual void saveOfflinePersonaCatalogCache() /*override*/;

    virtual void loadOfflinePersonaCatalogCache() /*override*/;

    virtual void registerPersonaSkinsForCharacter(::PersonaCharacter& character) /*override*/;

    virtual ::persona::DefaultAppearance const& getDefaultAppearance(uint const& defaultIndexOverride) /*override*/;

    virtual ::persona::DefaultAppearanceManager const& getDefaultAppearanceManager() const /*override*/;

    virtual void
    createSplitscreenUser(::std::string xuid, int splitscreenID, ::Json::Value&& appearanceData) /*override*/;

#if defined(LL_PLAT_C)
    virtual ::PersonaAppearance const
    getSplitscreenAppearance(::std::string const& xuid, int controllerID) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::PersonaAppearance const
    getSplitscreenAppearance(::std::string const& xuid, int const controllerID) /*override*/;
#endif

    virtual void saveSplitscreenAppearanceData(
        ::std::string const& xuid,
        int                  splitscreenID,
        ::Json::Value&&      appearanceData
    ) /*override*/;

    virtual void loadDefaultCharactersIfNeeded() /*override*/;

#if defined(LL_PLAT_C)
    virtual void addToOfflinePersonaCatalogMap(
        ::persona::PieceOfferWrapper const& personaOffer,
        ::std::string                       playfabId
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void addToOfflinePersonaCatalogMap(
        ::persona::PieceOfferWrapper const& personaOffer,
        ::std::string const                 playfabId
    ) /*override*/;
#endif

    virtual ::std::vector<::std::string> const
    getAllPiecesFromOfflineMapForPlayfabId(::std::string const& playfabId) const /*override*/;

    virtual void loadOfflinePieceMapIntoStoreCatalog(::DateManager const& dateManager) /*override*/;

    virtual void queuePersonaGeneralError(::persona::PersonaError errorType) /*override*/;

    virtual void downloadAndLoadPieces(
        ::std::vector<::std::string> const& productIds,
        ::std::vector<::std::string> const& pieceIds
    ) /*override*/;

    virtual void
    update(bool inOrStartingGameplay, ::std::shared_ptr<::ActorAnimationGroup> actorAnimationGroup) /*override*/;

    virtual void queueContentReload(::std::shared_ptr<::ActorAnimationGroup> actorAnimationGroup) /*override*/;

    virtual ::PersonaCharacter& getCharacter(::std::string const& characterName) /*override*/;

    virtual ::PersonaCharacter& getCharacter(::persona::PersonaCharacterHandle const& handle) /*override*/;

    virtual void removeCharacter(::std::string const& characterName) /*override*/;

    virtual void removeCharacter(::persona::PersonaCharacterHandle const& handle) /*override*/;

#if defined(LL_PLAT_C)
    virtual void changePiece(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType        pieceType,
        ::mce::UUID const&                       pieceId,
        ::std::string const&                     productId,
        ::persona::FreeItemState const&          freeItemState,
        ::SharedTypes::persona::PieceSide        side,
        ::std::function<void(bool)>              callback
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void changePiece(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType const  pieceType,
        ::mce::UUID const&                       pieceId,
        ::std::string const&                     productId,
        ::persona::FreeItemState const&          freeItemState,
        ::SharedTypes::persona::PieceSide        side,
        ::std::function<void(bool)>              callback
    ) /*override*/;
#endif

    virtual void changePieces(
        ::persona::PersonaCharacterHandle const&       currentCharacter,
        ::std::vector<::persona::PieceToChange> const& pieces,
        ::std::function<void(bool)>                    callback
    ) /*override*/;

#if defined(LL_PLAT_C)
    virtual void removePieceByType(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType        pieceTypeToRemove,
        ::SharedTypes::persona::PieceSide        side,
        ::std::function<void(bool)>              callback
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void removePieceByType(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType const  pieceTypeToRemove,
        ::SharedTypes::persona::PieceSide const  side,
        ::std::function<void(bool)>              callback
    ) /*override*/;
#endif

    virtual void changeEmote(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::std::string const&                     emotePieceId,
        ::persona::FreeItemState const&          freeItemState,
        int                                      emoteWheelSlot,
        ::std::function<void(bool)>              callback
    ) /*override*/;

    virtual void
    removeEmote(::persona::PersonaCharacterHandle const& currentCharacter, int emoteWheelSlot) /*override*/;

    virtual void removeAllEmotes(::persona::PersonaCharacterHandle const& currentCharacterHandle) /*override*/;

    virtual void removeEmotesWithId(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::std::string const&                     emoteId
    ) /*override*/;

    virtual void changeClassicSkin(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SkinHandle const&                      handle
    ) /*override*/;

    virtual void changeArmSize(
        ::persona::PersonaCharacterHandle const&   currentCharacter,
        ::SharedTypes::persona::ArmSizeType const& armSizeType,
        ::std::function<void(bool)>                callback
    ) /*override*/;

    virtual void changeHeight(
        ::persona::PersonaCharacterHandle const&    currentCharacter,
        ::SharedTypes::persona::BodySizeType const& bodyType,
        ::std::function<void(bool)>                 callback
    ) /*override*/;

#if defined(LL_PLAT_C)
    virtual void changePersonaTintColor(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType        pieceType,
        ::mce::Color const&                      color,
        ushort                                   channel,
        ::std::function<void(bool)>              callback
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void changePersonaTintColor(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType const  pieceType,
        ::mce::Color const&                      color,
        ushort                                   channel,
        ::std::function<void(bool)>              callback
    ) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void changePersonaTintColors(
        ::persona::PersonaCharacterHandle const&          currentCharacter,
        ::SharedTypes::persona::PieceType                 pieceType,
        ::std::vector<::persona::color::ColorInfo> const& tintColors,
        ::std::function<void(bool)>                       callback
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void changePersonaTintColors(
        ::persona::PersonaCharacterHandle const&          currentCharacter,
        ::SharedTypes::persona::PieceType const           pieceType,
        ::std::vector<::persona::color::ColorInfo> const& tintColors,
        ::std::function<void(bool)>                       callback
    ) /*override*/;
#endif

    virtual void savePersonaItems(::persona::PersonaCharacterHandle const& characterHandle) /*override*/;

    virtual void revertPersona(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::std::function<void(bool)>              callback
    ) /*override*/;

    virtual void revertPersonaPiece(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const& pieceTypeToRevert
    ) /*override*/;

    virtual bool doesCharacterHavePieceOfTypeX(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType const& pieceType
    ) /*override*/;

    virtual bool isPieceOwned(::persona::PieceHandle const& item) /*override*/;

    virtual void updatePersonaWithNewAppearance(
        ::PersonaAppearance const&  newAppearance,
        ::PersonaCharacter&         character,
        ::std::function<void(bool)> callback
    ) /*override*/;

#if defined(LL_PLAT_C)
    virtual ::PersonaPiece const&
    getPieceFromClassicSkin(::std::string const& skinSerializedName, bool reportFailure) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::PersonaPiece const&
    getPieceFromClassicSkin(::std::string const& skinSerializedName, bool const reportFailure) const /*override*/;
#endif

    virtual ::persona::PieceHandle getPieceHandle(::std::string const& pieceId) const /*override*/;

    virtual bool isPieceLoaded(::mce::UUID const& pieceId) const /*override*/;

    virtual bool isKnownPersonaPiece(::mce::UUID const& pieceId) const /*override*/;

    virtual bool isKnownPersonaPieceUnloaded(::mce::UUID const& pieceId) const /*override*/;

    virtual bool isPersonaPieceLoading(::mce::UUID const& peiceId) const /*override*/;

    virtual bool isPersonaPieceInRepo(::mce::UUID const& pieceId) const /*override*/;

    virtual bool isPersonaPieceInRepo(::std::string const& pieceId) const /*override*/;

    virtual ::PersonaPiece const& getPersonaPieceFromRepo(::std::string const& pieceId) const /*override*/;

    virtual void forEachPersonaPack(::std::function<void(::Pack const&)> const& callback) const /*override*/;

    virtual ::std::vector<::persona::PieceOfferWrapper>
    getDefaultPieceWrappersOfTypes(::std::vector<::SharedTypes::persona::PieceType> const& sections) const /*override*/;

    virtual ::SemVersion const& getVersionOfKnownPersonaPiecePack(::mce::UUID const& packId) const /*override*/;

    virtual void loadPiecePack(::mce::UUID packId) /*override*/;

    virtual void queueImportOfPersonaPiecePack(::gsl::not_null<::std::shared_ptr<::Pack>> pack) /*override*/;

    virtual ::std::vector<::std::string> const& getPieceIdsByType(::SharedTypes::persona::PieceType type) const
        /*override*/;

    virtual ::std::shared_ptr<::persona::debug::PersonaDebugApi> getPersonaDebugApi() /*override*/;

    virtual ::PersonaCharacter&
    _addCharacter(::persona::ProfileType profileType, ::std::string const& playFabId) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PersonaRepository(
        ::std::unique_ptr<::IPersonaImageProvider>                imageProvider,
        ::std::unique_ptr<::IPersonaRenderResourceProvider>       renderResourceProvider,
        ::std::shared_ptr<::ISkinRepository>                      skinRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> advancedGraphicsOptions,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>      resourceLoadManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourcePackManager>      resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>      entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>       eventing,
        ::Bedrock::NonOwnerPointer<::TextureHotReloader>          textureReloader,
        ::std::shared_ptr<::GeometryGroup>                        skinGeometryGroup
    );

    MCNAPI ::PersonaAppearance _createAppearanceFromJson(::Json::Value const& valueAppearance);

#if defined(LL_PLAT_C)
    MCNAPI ::persona::AchievementOfferCollectionManager& _initializeAchievementCollectionOfferManagerIfNeeded(
        ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> storeRepo,
        ::Social::XboxLiveUser&                                 xboxLiveUser,
        ::IOptionRegistry&                                      options
    );
#endif

    MCNAPI void _processEmotesFromLoadedPieces(
        ::std::vector<::std::string> const&      loadedPieces,
        ::std::shared_ptr<::ActorAnimationGroup> actorAnimationGroup
    );

    MCNAPI void _queueEmoteParse(::std::shared_ptr<::ActorAnimationGroup> actorAnimationGroup);

    MCNAPI void _updatePersona(
        ::PersonaCharacter&                         character,
        ::PersonaAppearance const&                  newAppearance,
        ::std::function<void(::std::string const&)> callback
    );

    MCNAPI ::Bedrock::Threading::Async<void> beginStartupAsyncInit(::PersonaRepository::StartupParams&& startupParams);

    MCNAPI void createSplitScreenAppearanceManager(::std::string const& playFabId);

    MCNAPI ::persona::AchievementOfferCollectionManager&
    getAchievementOfferCollectionManager(::Social::XboxLiveUser& xboxLiveUser, ::IOptionRegistry& options);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::string> getCoCoEntityIdentifier(::mce::UUID const& pieceId) const;

    MCNAPI bool isSplitscreenAppearanceManagerReady();

    MCNAPI void onAppResumed();

    MCNAPI void onAppSuspended();
#endif

    MCNAPI void onStoreCatalogReady(
        ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> storeCatalog,
        ::Bedrock::NotNullNonOwnerPtr<::IContentAcquisition>    contentAcquisition,
        ::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService>  contentCatalogService
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersonaRepository(::PersonaRepository const&) = default;

    ::PersonaRepository& operator=(::PersonaRepository const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersonaRepository();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::std::string> getPersonaDevPath();

    MCNAPI static ::Core::PathBuffer<::std::string> getPersonaPath();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::IPersonaImageProvider>                imageProvider,
        ::std::unique_ptr<::IPersonaRenderResourceProvider>       renderResourceProvider,
        ::std::shared_ptr<::ISkinRepository>                      skinRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> advancedGraphicsOptions,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>      resourceLoadManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourcePackManager>      resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>      entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>       eventing,
        ::Bedrock::NonOwnerPointer<::TextureHotReloader>          textureReloader,
        ::std::shared_ptr<::GeometryGroup>                        skinGeometryGroup
    );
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
    MCNAPI bool $isInitialized() const;

    MCNAPI bool $isOfferLoading(::persona::PieceOfferWrapper const& personaOffer) const;

    MCNAPI bool $isLoadingAppearances(::persona::PersonaCharacterHandleArray const& handles) const;

    MCNAPI bool $isLoadingAppearance(::persona::PersonaCharacterHandle const& handle) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::persona::PersonaCharacterHandle $createPersonaOnUser(
        ::persona::ProfileType                      profileType,
        ::PersonaAppearance const&                  appearance,
        ::std::string const&                        playFabId,
        ::std::function<void(::std::string const&)> callback
    );

    MCNAPI ::persona::PersonaCharacterHandle $createAStartingPersonaOnUser(
        ::persona::ProfileType                      profileType,
        ::std::string const&                        playFabId,
        int                                         defaultIndexOverride,
        ::std::function<void(::std::string const&)> callback
    );

    MCNAPI ::PersonaAppearance $createAppearancefromData(
        ::std::vector<::persona::PieceHandle> const&                                   personaPieces,
        ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& tintMap,
        ::mce::Color const&                                                            skinColor,
        ::SharedTypes::persona::ArmSizeType const&                                     armSize
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)::SkinHandle $createPersona(
        ::persona::ProfileType                      profileType,
        ::PersonaAppearance const&                  newAppearance,
        ::std::string const&                        playFabId,
        ::std::function<void(::std::string const&)> callback
    );

#if defined(LL_PLAT_C)
    MCNAPI ::SkinHandle $createAStartingPersona(
        ::persona::ProfileType                      profileType,
        ::std::string const&                        playFabId,
        uint                                        defaultAppearanceIndex,
        ::std::function<void(::std::string const&)> callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SkinHandle $createAStartingPersona(
        ::persona::ProfileType                      profileType,
        ::std::string const&                        playFabId,
        uint const                                  defaultAppearanceIndex,
        ::std::function<void(::std::string const&)> callback
    );
#endif

    MCNAPI ::SkinHandle $createAStartingPersona(
        ::persona::ProfileType                      profileType,
        ::mce::UUID const&                          defaultCharacterId,
        ::std::string const&                        playFabId,
        ::std::function<void(::std::string const&)> callback
    );

    MCNAPI void $tryToReloadPersona(
        ::persona::PersonaCharacterHandle const&    handle,
        ::PersonaAppearance const&                  newAppearance,
        ::std::function<void(::std::string const&)> callback
    );

    MCNAPI bool $isAppearanceDefault(::PersonaAppearance const& appearance) const;

    MCNAPI void $saveOfflinePersonaCatalogCache();

    MCNAPI void $loadOfflinePersonaCatalogCache();

    MCNAPI void $registerPersonaSkinsForCharacter(::PersonaCharacter& character);

    MCNAPI ::persona::DefaultAppearance const& $getDefaultAppearance(uint const& defaultIndexOverride);

    MCNAPI ::persona::DefaultAppearanceManager const& $getDefaultAppearanceManager() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $createSplitscreenUser(::std::string xuid, int splitscreenID, ::Json::Value&& appearanceData);

#if defined(LL_PLAT_C)
    MCAPI ::PersonaAppearance const $getSplitscreenAppearance(::std::string const& xuid, int controllerID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PersonaAppearance const $getSplitscreenAppearance(::std::string const& xuid, int const controllerID);
#endif

    MCNAPI void
    $saveSplitscreenAppearanceData(::std::string const& xuid, int splitscreenID, ::Json::Value&& appearanceData);

    MCNAPI void $loadDefaultCharactersIfNeeded();

#if defined(LL_PLAT_C)
    MCNAPI void
    $addToOfflinePersonaCatalogMap(::persona::PieceOfferWrapper const& personaOffer, ::std::string playfabId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    $addToOfflinePersonaCatalogMap(::persona::PieceOfferWrapper const& personaOffer, ::std::string const playfabId);
#endif

    MCNAPI ::std::vector<::std::string> const
    $getAllPiecesFromOfflineMapForPlayfabId(::std::string const& playfabId) const;

    MCNAPI void $loadOfflinePieceMapIntoStoreCatalog(::DateManager const& dateManager);

    MCNAPI void $queuePersonaGeneralError(::persona::PersonaError errorType);

    MCNAPI void $downloadAndLoadPieces(
        ::std::vector<::std::string> const& productIds,
        ::std::vector<::std::string> const& pieceIds
    );

    MCNAPI void $update(bool inOrStartingGameplay, ::std::shared_ptr<::ActorAnimationGroup> actorAnimationGroup);

    MCNAPI void $queueContentReload(::std::shared_ptr<::ActorAnimationGroup> actorAnimationGroup);

    MCNAPI ::PersonaCharacter& $getCharacter(::std::string const& characterName);

    MCNAPI ::PersonaCharacter& $getCharacter(::persona::PersonaCharacterHandle const& handle);

    MCNAPI void $removeCharacter(::std::string const& characterName);

    MCNAPI void $removeCharacter(::persona::PersonaCharacterHandle const& handle);

#if defined(LL_PLAT_C)
    MCNAPI void $changePiece(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType        pieceType,
        ::mce::UUID const&                       pieceId,
        ::std::string const&                     productId,
        ::persona::FreeItemState const&          freeItemState,
        ::SharedTypes::persona::PieceSide        side,
        ::std::function<void(bool)>              callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $changePiece(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType const  pieceType,
        ::mce::UUID const&                       pieceId,
        ::std::string const&                     productId,
        ::persona::FreeItemState const&          freeItemState,
        ::SharedTypes::persona::PieceSide        side,
        ::std::function<void(bool)>              callback
    );
#endif

    MCNAPI void $changePieces(
        ::persona::PersonaCharacterHandle const&       currentCharacter,
        ::std::vector<::persona::PieceToChange> const& pieces,
        ::std::function<void(bool)>                    callback
    );

#if defined(LL_PLAT_C)
    MCNAPI void $removePieceByType(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType        pieceTypeToRemove,
        ::SharedTypes::persona::PieceSide        side,
        ::std::function<void(bool)>              callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $removePieceByType(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType const  pieceTypeToRemove,
        ::SharedTypes::persona::PieceSide const  side,
        ::std::function<void(bool)>              callback
    );
#endif

    MCNAPI void $changeEmote(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::std::string const&                     emotePieceId,
        ::persona::FreeItemState const&          freeItemState,
        int                                      emoteWheelSlot,
        ::std::function<void(bool)>              callback
    );

    MCNAPI void $removeEmote(::persona::PersonaCharacterHandle const& currentCharacter, int emoteWheelSlot);

    MCNAPI void $removeAllEmotes(::persona::PersonaCharacterHandle const& currentCharacterHandle);

    MCNAPI void
    $removeEmotesWithId(::persona::PersonaCharacterHandle const& currentCharacter, ::std::string const& emoteId);

    MCNAPI void
    $changeClassicSkin(::persona::PersonaCharacterHandle const& currentCharacter, ::SkinHandle const& handle);

    MCNAPI void $changeArmSize(
        ::persona::PersonaCharacterHandle const&   currentCharacter,
        ::SharedTypes::persona::ArmSizeType const& armSizeType,
        ::std::function<void(bool)>                callback
    );

    MCNAPI void $changeHeight(
        ::persona::PersonaCharacterHandle const&    currentCharacter,
        ::SharedTypes::persona::BodySizeType const& bodyType,
        ::std::function<void(bool)>                 callback
    );

#if defined(LL_PLAT_C)
    MCNAPI void $changePersonaTintColor(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType        pieceType,
        ::mce::Color const&                      color,
        ushort                                   channel,
        ::std::function<void(bool)>              callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $changePersonaTintColor(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType const  pieceType,
        ::mce::Color const&                      color,
        ushort                                   channel,
        ::std::function<void(bool)>              callback
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $changePersonaTintColors(
        ::persona::PersonaCharacterHandle const&          currentCharacter,
        ::SharedTypes::persona::PieceType                 pieceType,
        ::std::vector<::persona::color::ColorInfo> const& tintColors,
        ::std::function<void(bool)>                       callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $changePersonaTintColors(
        ::persona::PersonaCharacterHandle const&          currentCharacter,
        ::SharedTypes::persona::PieceType const           pieceType,
        ::std::vector<::persona::color::ColorInfo> const& tintColors,
        ::std::function<void(bool)>                       callback
    );
#endif

    MCNAPI void $savePersonaItems(::persona::PersonaCharacterHandle const& characterHandle);

    MCNAPI void
    $revertPersona(::persona::PersonaCharacterHandle const& currentCharacter, ::std::function<void(bool)> callback);

    MCNAPI void $revertPersonaPiece(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const& pieceTypeToRevert
    );

    MCNAPI bool $doesCharacterHavePieceOfTypeX(
        ::persona::PersonaCharacterHandle const& currentCharacter,
        ::SharedTypes::persona::PieceType const& pieceType
    );

    MCNAPI bool $isPieceOwned(::persona::PieceHandle const& item);

    MCNAPI void $updatePersonaWithNewAppearance(
        ::PersonaAppearance const&  newAppearance,
        ::PersonaCharacter&         character,
        ::std::function<void(bool)> callback
    );

#if defined(LL_PLAT_C)
    MCNAPI ::PersonaPiece const&
    $getPieceFromClassicSkin(::std::string const& skinSerializedName, bool reportFailure) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PersonaPiece const&
    $getPieceFromClassicSkin(::std::string const& skinSerializedName, bool const reportFailure) const;
#endif

    MCNAPI ::persona::PieceHandle $getPieceHandle(::std::string const& pieceId) const;

    MCNAPI bool $isPieceLoaded(::mce::UUID const& pieceId) const;

    MCNAPI bool $isKnownPersonaPiece(::mce::UUID const& pieceId) const;

    MCNAPI bool $isKnownPersonaPieceUnloaded(::mce::UUID const& pieceId) const;

    MCNAPI bool $isPersonaPieceLoading(::mce::UUID const& peiceId) const;

    MCNAPI bool $isPersonaPieceInRepo(::mce::UUID const& pieceId) const;

    MCNAPI bool $isPersonaPieceInRepo(::std::string const& pieceId) const;

    MCNAPI ::PersonaPiece const& $getPersonaPieceFromRepo(::std::string const& pieceId) const;

    MCNAPI void $forEachPersonaPack(::std::function<void(::Pack const&)> const& callback) const;

    MCNAPI ::std::vector<::persona::PieceOfferWrapper>
    $getDefaultPieceWrappersOfTypes(::std::vector<::SharedTypes::persona::PieceType> const& sections) const;

    MCNAPI ::SemVersion const& $getVersionOfKnownPersonaPiecePack(::mce::UUID const& packId) const;

    MCNAPI void $loadPiecePack(::mce::UUID packId);

    MCNAPI void $queueImportOfPersonaPiecePack(::gsl::not_null<::std::shared_ptr<::Pack>> pack);

    MCNAPI ::std::vector<::std::string> const& $getPieceIdsByType(::SharedTypes::persona::PieceType type) const;

    MCNAPI ::std::shared_ptr<::persona::debug::PersonaDebugApi> $getPersonaDebugApi();

    MCNAPI ::PersonaCharacter& $_addCharacter(::persona::ProfileType profileType, ::std::string const& playFabId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIPersonaCharacterEditor();

    MCNAPI static void** $vftableForIPersonaPiecePackLoader();

    MCNAPI static void** $vftableForIPersonaPieceProvider();

    MCNAPI static void** $vftableForICharacterCollection();
#endif
    // NOLINTEND
};
