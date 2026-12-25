#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/persona/ISkinRepository.h"
#include "mc/client/persona/defaults/DefaultSkinType.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/shared_types/persona/ArmSizeType.h"
#include "mc/platform/ImagePickingCallback.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class DirectoryPackSource;
class IContentKeyProvider;
class IEntitlementManager;
class IPackManifestFactory;
class IPackSourceFactory;
class IResourcePackRepository;
class IToastManager;
class Pack;
class PackSource;
class ResourceLocation;
class ResourcePackManager;
class SerializedSkinRef;
class Skin;
class SkinHandle;
class SkinPack;
class SkinPackDiskLRUIndex;
class SkinPackPin;
class TaskGroup;
namespace Core { class FilePathManager; }
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Core { template <typename T0> class PathBuffer; }
namespace mce { class TextureGroup; }
#if defined(LL_PLAT_C)
namespace persona { struct PackEvictionDrainSnapshot; }
namespace persona { struct PackEvictionPass; }
#endif
namespace persona { struct PackEvictionTarget; }
#if defined(LL_PLAT_C)
namespace persona { struct PackEvictionTelemetrySnapshot; }
#endif
struct SkinPackMeta;
// clang-format on

#if defined(LL_PLAT_C)
class SkinRepository : public ::ISkinRepository,
                       public ::ImagePickingCallback,
                       public ::std::enable_shared_from_this<::SkinRepository>
#else
class SkinRepository : public ::ISkinRepository,
                       public ::std::enable_shared_from_this<::SkinRepository>,
                       public ::ImagePickingCallback
#endif
{
public:
    // SkinRepository inner types declare
    // clang-format off
    struct LoadListener;
    struct SkinPackEntry;
    // clang-format on

    // SkinRepository inner types define
    enum class EntryDisposition : uchar {
        Erase           = 0,
        KeepForReimport = 1,
    };

    enum class SkinPackLoadState : uchar {
        Unloaded = 0,
        Loading  = 1,
        Loaded   = 2,
    };

#if defined(LL_PLAT_C)
    using DrainTelemetrySnapshot = ::persona::PackEvictionDrainSnapshot;

    using EvictionPass = ::persona::PackEvictionPass;
#endif

    using EvictionTarget = ::persona::PackEvictionTarget;

#if defined(LL_PLAT_C)
    using EvictionTelemetrySnapshot = ::persona::PackEvictionTelemetrySnapshot;
#endif

    struct LoadListener {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::weak_ptr<bool>                     mExistenceTracker;
        ::std::function<void(::mce::UUID const&)> mCallback;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~LoadListener();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct SkinPackEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::SemVersion                        mVersion;
        ::SkinRepository::SkinPackLoadState mState;
        uint                                mPinCount;
        uint64                              mPinGeneration;
        ::std::unique_ptr<::SkinPack>       mSkinPack;
#if defined(LL_PLAT_C)
        ::std::optional<::std::_List_iterator<::std::_List_val<::std::_List_simple_types<::mce::UUID>>>> mLruPosition;
#endif
#if defined(LL_PLAT_A)
        ::std::optional<::std::__list_iterator<::mce::UUID, void*>> mLruPosition;
#endif
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void markLoaded(::std::unique_ptr<::SkinPack> skinPack);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::mce::TextureGroup>                               mTextureGroup;
    ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository>           mPackRepository;
    ::Bedrock::NotNullNonOwnerPtr<::IPackManifestFactory>              mManifestFactory;
    ::Bedrock::NotNullNonOwnerPtr<::IPackSourceFactory>                mPackSourceFactory;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>               mEntitlementManager;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>         mKeyProvider;
    ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager>             mFilePathManager;
    ::std::unordered_map<::mce::UUID, ::SkinRepository::SkinPackEntry> mPackEntryMap;
    ::std::list<::mce::UUID>                                           mLoadedPackLru;
    bool                                                               mLoadedPackLruDirty;
    uint64                                                             mMaxLoadedSkinPacks;
    uint64                                                             mNextPinGeneration;
    ::std::unique_ptr<::PackSource>                                    mAllSkinPacksSource;
    ::DirectoryPackSource*                                             mPremiumSkinPackSource;
    ::std::unique_ptr<::SkinPackDiskLRUIndex>                          mSkinPackDiskLRUIndex;
    bool                                                               mAutoEvictionEnabled;
    ::ll::UntypedStorage<8, 192>                                       mEvictionState;
    ::std::shared_ptr<::Pack>                                          mLoadingPack;
    ::std::vector<::gsl::not_null<::std::shared_ptr<::Pack>>>          mPendingLoads;
    ::std::function<void(bool, ::std::string)>                         mOnPickSkin;
    bool                                                               mIsPickingSkin;
    ::std::weak_ptr<::IToastManager>                                   mToastManager;
    ::std::vector<::SkinRepository::LoadListener>                      mLoadListeners;
    bool                                                               mInitialized;
    ::Bedrock::Threading::Async<void>                                  mLocRefreshTask;
    ::std::unique_ptr<::TaskGroup>                                     mTaskGroup;
    ::std::unique_ptr<::TaskGroup>                                     mDiskTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SkinRepository() /*override*/;

    virtual void flushResourceLoaderTasks() /*override*/;

    virtual ::Core::PathBuffer<::std::string> getCustomSkinDirectoryPath() const /*override*/;

    virtual ::std::optional<::Core::PathBuffer<::std::string>> getSharedCustomSkinDirectoryPath() const /*override*/;

    virtual void update(::ResourcePackManager& resourcePackManager) /*override*/;

    virtual void addLoadListener(
        ::std::weak_ptr<bool>                     existanceTracker,
        ::std::function<void(::mce::UUID const&)> callback
    ) /*override*/;

    virtual bool importSkinPack(::gsl::not_null<::std::shared_ptr<::Pack>> pack, bool isTitleLocked) /*override*/;

    virtual bool loadCustomSkin(
        ::std::string const&                customSkinId,
        ::SharedTypes::persona::ArmSizeType customSkinArmSize
    ) /*override*/;

    virtual bool tryLoadSkinPack(::mce::UUID const& packId, bool shouldNotifyPlayer) /*override*/;

    virtual bool loadSkinPack(::mce::UUID const& packId) /*override*/;

    virtual void loadSkinPackAsync(::mce::UUID const& packId, ::SkinPackMeta const& metadata) /*override*/;

    virtual void unloadAndDeleteSkinPack(::mce::UUID const& packId) /*override*/;

    virtual void unloadAndDeleteSkinPackForReimport(::mce::UUID const& packId) /*override*/;

    virtual void cancelPendingLoads() /*override*/;

    virtual ::std::vector<::Pack const*> const getKnownSkinPacks() const /*override*/;

    virtual ::std::vector<::Pack const*> const getKnownSkinPacksInPackage() const /*override*/;

    virtual ::std::vector<::Pack const*> const getKnownSkinPacksInUserDir() const /*override*/;

    virtual ::std::vector<::Pack const*> const getKnownSkinPacksInPremiumDir() const /*override*/;

    virtual void forEachPack(::std::function<void(::Pack const&)> const& callback) const /*override*/;

    virtual void forEachLoadedSkinPack(::std::function<void(::SkinPack const&)> const& callback) const /*override*/;

    virtual ::SkinPack* getSkinPackById(::mce::UUID const& packId) const /*override*/;

    virtual ::SkinPack* getSkinPackByIdHash(uint64 packIdHash) const /*override*/;

    virtual ::SemVersion const& getVersionOfKnownSkinPack(::mce::UUID const& packId) const /*override*/;

    virtual bool isSkinPackKnown(::mce::UUID const& packId) const /*override*/;

    virtual bool isSkinPackLoaded(::mce::UUID const& packId) const /*override*/;

    virtual bool isKnownSkinPackUnLoaded(::mce::UUID const& packId) const /*override*/;

    virtual bool isSkinPackLoading(::mce::UUID const& packId) const /*override*/;

    virtual bool isSkinPackOwned(::ContentIdentity const& contentIdentity) const /*override*/;

    virtual ::Skin const* getSkinBySerializableName(::std::string const& serializableName) const /*override*/;

    virtual ::Skin const* getSkin(::SkinHandle const& skinHandle) const /*override*/;

    virtual bool canUseSkin(::Skin const* skin) const /*override*/;

    virtual bool canUseSkin(::SkinHandle const& skinHandle) const /*override*/;

    virtual ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    storeCustomSkin(::ResourceLocation const& sourceLocation) /*override*/;

    virtual ::SkinHandle addCustomSkin(::SkinHandle const& customSkinHandle) /*override*/;

    virtual ::SkinHandle
    addCustomSkin(::persona::DefaultSkinType bodySkinType, ::ResourceLocation const& customImageLocation) /*override*/;

    virtual ::SkinHandle addCustomSkin(
        ::SerializedSkinRef const& geoSerializedSkin,
        ::ResourceLocation const&  customImageLocation
    ) /*override*/;

    virtual bool canPickSkin() const /*override*/;

    virtual void pickSkin(::std::function<void(bool, ::std::string)> onPickSkin) /*override*/;

    virtual void reloadSkinPackLocText() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> getSkinKeyProvider() const /*override*/;

    virtual bool isValidSkin(::ResourceLocation const& skinLocation) const /*override*/;

    virtual void loadSkin(::ResourceLocation const& skinLocation) /*override*/;

    virtual void unloadSkin(::ResourceLocation const& skinLocation) /*override*/;

    virtual bool loadCustomSkinTexture(::ResourceLocation const& skinLocation) /*override*/;

    virtual void beginAsyncInit(::TaskGroup& taskGroup) /*override*/;

    virtual bool isInitialized() const /*override*/;

    virtual uint64 getLoadedSkinPackCount() const /*override*/;

    virtual uint64 getLoadingSkinPackCount() const /*override*/;

    virtual uint64 getUnloadedSkinPackCount() const /*override*/;

    virtual void deleteUnreferencedCustomSkinFiles(::std::vector<::SkinHandle> const& referencedSkins) /*override*/;

    virtual void onImagePickingSuccess(::std::string const& temporaryFilePath) /*override*/;

    virtual void onImagePickingCanceled() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SkinRepository(
        ::std::shared_ptr<::mce::TextureGroup>                     textureGroup,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository>   resourcePackRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IPackManifestFactory>      manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IPackSourceFactory>        packSourceFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>       entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> keyProvider,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager>     filePathManager
    );

#if defined(LL_PLAT_A)
    MCNAPI void _dropFromLoadedPackLru(::mce::UUID const& packId) const;
#endif

    MCNAPI bool _loadSkinPack(::gsl::not_null<::std::shared_ptr<::Pack>> pack, bool);

#if defined(LL_PLAT_A)
    MCNAPI void _releasePin(::mce::UUID const& packId, uint64 generation);
#endif

    MCNAPI void _touchSkinPack(::mce::UUID const& packId, ::SkinRepository::SkinPackEntry const& entry) const;

    MCNAPI bool
    _tryLoadSkinPack(::gsl::not_null<::std::shared_ptr<::Pack>> pack, bool loadGeometry, bool notifyPlayerOnFailure);

    MCNAPI void _unloadAndDeleteSkinPack(::mce::UUID const& packId, ::SkinRepository::EntryDisposition disposition);

#if defined(LL_PLAT_A)
    MCNAPI void enableSkinPackAutoEviction();
#endif

    MCNAPI ::SkinPackPin pinSkinPack(::mce::UUID const& packId);

#if defined(LL_PLAT_A)
    MCNAPI void registerToastManager(::std::shared_ptr<::IToastManager> toastManager);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkinRepository();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::mce::TextureGroup>                     textureGroup,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository>   resourcePackRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IPackManifestFactory>      manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IPackSourceFactory>        packSourceFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>       entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> keyProvider,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager>     filePathManager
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
    MCNAPI void $flushResourceLoaderTasks();

    MCNAPI ::Core::PathBuffer<::std::string> $getCustomSkinDirectoryPath() const;

    MCNAPI ::std::optional<::Core::PathBuffer<::std::string>> $getSharedCustomSkinDirectoryPath() const;

    MCNAPI void $update(::ResourcePackManager& resourcePackManager);

    MCNAPI void
    $addLoadListener(::std::weak_ptr<bool> existanceTracker, ::std::function<void(::mce::UUID const&)> callback);

    MCNAPI bool $importSkinPack(::gsl::not_null<::std::shared_ptr<::Pack>> pack, bool isTitleLocked);

    MCNAPI bool
    $loadCustomSkin(::std::string const& customSkinId, ::SharedTypes::persona::ArmSizeType customSkinArmSize);

    MCNAPI bool $tryLoadSkinPack(::mce::UUID const& packId, bool shouldNotifyPlayer);

    MCNAPI bool $loadSkinPack(::mce::UUID const& packId);

    MCNAPI void $loadSkinPackAsync(::mce::UUID const& packId, ::SkinPackMeta const& metadata);

    MCNAPI void $unloadAndDeleteSkinPack(::mce::UUID const& packId);

    MCNAPI void $unloadAndDeleteSkinPackForReimport(::mce::UUID const& packId);

    MCNAPI void $cancelPendingLoads();

    MCNAPI ::std::vector<::Pack const*> const $getKnownSkinPacks() const;

    MCNAPI ::std::vector<::Pack const*> const $getKnownSkinPacksInPackage() const;

    MCNAPI ::std::vector<::Pack const*> const $getKnownSkinPacksInUserDir() const;

    MCNAPI ::std::vector<::Pack const*> const $getKnownSkinPacksInPremiumDir() const;

    MCNAPI void $forEachPack(::std::function<void(::Pack const&)> const& callback) const;

    MCNAPI void $forEachLoadedSkinPack(::std::function<void(::SkinPack const&)> const& callback) const;

    MCNAPI ::SkinPack* $getSkinPackById(::mce::UUID const& packId) const;

    MCNAPI ::SkinPack* $getSkinPackByIdHash(uint64 packIdHash) const;

    MCNAPI ::SemVersion const& $getVersionOfKnownSkinPack(::mce::UUID const& packId) const;

    MCNAPI bool $isSkinPackKnown(::mce::UUID const& packId) const;

    MCNAPI bool $isSkinPackLoaded(::mce::UUID const& packId) const;

    MCNAPI bool $isKnownSkinPackUnLoaded(::mce::UUID const& packId) const;

    MCNAPI bool $isSkinPackLoading(::mce::UUID const& packId) const;

    MCNAPI bool $isSkinPackOwned(::ContentIdentity const& contentIdentity) const;

    MCNAPI ::Skin const* $getSkinBySerializableName(::std::string const& serializableName) const;

    MCNAPI ::Skin const* $getSkin(::SkinHandle const& skinHandle) const;

    MCNAPI bool $canUseSkin(::Skin const* skin) const;

    MCNAPI bool $canUseSkin(::SkinHandle const& skinHandle) const;

    MCNAPI ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    $storeCustomSkin(::ResourceLocation const& sourceLocation);

    MCNAPI ::SkinHandle $addCustomSkin(::SkinHandle const& customSkinHandle);

    MCNAPI ::SkinHandle
    $addCustomSkin(::persona::DefaultSkinType bodySkinType, ::ResourceLocation const& customImageLocation);

    MCNAPI ::SkinHandle
    $addCustomSkin(::SerializedSkinRef const& geoSerializedSkin, ::ResourceLocation const& customImageLocation);

    MCNAPI bool $canPickSkin() const;

    MCNAPI void $pickSkin(::std::function<void(bool, ::std::string)> onPickSkin);

    MCNAPI void $reloadSkinPackLocText();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> $getSkinKeyProvider() const;

    MCNAPI bool $isValidSkin(::ResourceLocation const& skinLocation) const;

    MCNAPI void $loadSkin(::ResourceLocation const& skinLocation);

    MCNAPI void $unloadSkin(::ResourceLocation const& skinLocation);

    MCNAPI bool $loadCustomSkinTexture(::ResourceLocation const& skinLocation);

    MCNAPI void $beginAsyncInit(::TaskGroup& taskGroup);

    MCNAPI bool $isInitialized() const;

    MCNAPI uint64 $getLoadedSkinPackCount() const;

    MCNAPI uint64 $getLoadingSkinPackCount() const;

    MCNAPI uint64 $getUnloadedSkinPackCount() const;

    MCNAPI void $deleteUnreferencedCustomSkinFiles(::std::vector<::SkinHandle> const& referencedSkins);

    MCNAPI void $onImagePickingSuccess(::std::string const& temporaryFilePath);

    MCNAPI void $onImagePickingCanceled();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForImagePickingCallback();
#endif
    // NOLINTEND
};
