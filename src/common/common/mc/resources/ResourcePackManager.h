#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourcePackStackType.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/resource_processing/category/CategoryFileMapping.h"
#include "mc/deps/resource_processing/category/CategoryMergeStrategyFactory.h"
#include "mc/resources/ResourcePackLoader.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ContentTierIncompatibleReason;
#endif
class IContentTierManager;
#if !defined(LL_PLAT_S)
class LinkedAssetValidator;
#endif
class LoadedResourceData;
class PackInstance;
#if defined(LL_PLAT_A)
class PackReport;
#endif
class PackSourceReport;
#if defined(LL_PLAT_A)
class ResourceLocation;
#endif
#if !defined(LL_PLAT_S)
class ResourcePack;
#endif
class ResourcePackListener;
class ResourcePackStack;
namespace Core { template <typename T0> class PathBuffer; }
#if defined(LL_PLAT_A)
struct PackInstanceId;
#endif
struct ResourceMergeOptions;
// clang-format on

class ResourcePackManager : public ::ResourcePackLoader {
public:
    // ResourcePackManager inner types declare
    // clang-format off
    struct ResourcePackManagerArgs;
    // clang-format on

    // ResourcePackManager inner types define
    struct ResourcePackManagerArgs {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::function<::Core::PathBuffer<::std::string>()>              getPath;
        ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> const& contentTierManager;
        bool                                                              needsToInitialize;
        ::Bedrock::Resources::CategoryFileMapping                         categoryFileMapping;
        ::Bedrock::Resources::CategoryMergeStrategyFactory<::LoadedResourceData, ::ResourceMergeOptions>
            mergeStrategyFactory;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ResourcePackManagerArgs();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ResourcePackManagerArgs& operator=(ResourcePackManagerArgs const&);
        ResourcePackManagerArgs();
        ResourcePackManagerArgs(ResourcePackManagerArgs const&);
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
    ::std::unordered_set<::gsl::not_null<::ResourcePackListener*>> mListeners;
    ::std::unique_ptr<::ResourcePackStack>                         mLevelStack;
    ::std::unique_ptr<::ResourcePackStack>                         mGlobalStack;
    ::std::unique_ptr<::ResourcePackStack>                         mTreatmentStack;
    ::std::unique_ptr<::ResourcePackStack>                         mBaseGameStack;
    ::std::unique_ptr<::PackSourceReport>                          mLoadingReport;
    ::std::string                                                  mLocaleCode;
    bool                                                           mInitializing;
    bool                                                           mPendingRestack;
    bool                                                           mUseGlobalPackStack;
    bool                                                           mGameplayResourcesLoaded;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mFullStackAccess;
    ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> mContentTierManager;
    ::SemVersion                                               mFullStackMinEngineVersion_DEPRECATED_DONOTUSE;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourcePackManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI
    ResourcePackManager(::ResourcePackLoader::ConstructorKey, ::ResourcePackManager::ResourcePackManagerArgs args);
#endif

    MCNAPI void _calculateMinEngineVersionFromFullStack();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _composeFullStack();

    MCNAPI void _updateLanguageSubpacks();

#if defined(LL_PLAT_A)
    MCNAPI bool areGameplayResourcesLoaded() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ContentTierIncompatibleReason canSupportPacks();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearPackReports();
#endif

    MCNAPI void clearStack(::ResourcePackStackType stackType);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int composeFullStack(
        ::ResourcePackStack&       output,
        ::ResourcePackStack const& globalStack,
        ::ResourcePackStack const& levelStack
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void ensureSupportedSubpacks();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void finishLoadingLinkedAssets(::LinkedAssetValidator& validator);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void forceStackCompose_DEPRECATED();

    MCNAPI ::std::shared_timed_mutex& getFullStackAccess() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::SemVersion getFullStackMinEngineVersion_DEPRECATED() const;

    MCNAPI ::std::vector<::PackInstance> getIncompatiblePacks() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PackSourceReport const* getPackSourceReport() const;

    MCNAPI ::ResourcePackStack const& getStack(::ResourcePackStackType stackType) const;

    MCNAPI void handlePendingStackChanges();

    MCNAPI bool hasTexture(::ResourcePackStackType stackType, ::ResourceLocation const& resourceLocation) const;

    MCNAPI void invalidatePreloadCaches();

    MCNAPI bool isOnlyBaseGamePacks() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void iteratePacks(::std::function<void(::PackInstance const&)> const& pred) const;

#if defined(LL_PLAT_A)
    MCNAPI void mergePackReports(::std::unordered_map<::PackInstanceId, ::PackReport>& packReports);

    MCNAPI void notifyJsonResourcesChanged();

    MCNAPI void onBaseGamePackDownloadComplete();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void onLanguageChanged();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void onLoadingFinished();

    MCNAPI bool refreshStack(::ResourcePackStackType stackType);

    MCNAPI void regeneratePackAssetSet();

    MCNAPI void registerResourcePackListener(::ResourcePackListener& listener);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void releasePreloadCacheHandles();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void removeIf(::std::function<bool(::PackInstance const&)> const& pred);

#if !defined(LL_PLAT_S)
    MCNAPI void removePacks(::std::vector<::gsl::not_null<::ResourcePack const*>> const& packs);

    MCNAPI void removeUnsupportedPacks();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setCanUseGlobalPackStack(bool canUseGlobalPackStack);

    MCNAPI void setGameplayResourcesLoaded(bool gameplayResourcesLoaded);

    MCNAPI void setPackSourceReport(::PackSourceReport&& report);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool setStack(::std::unique_ptr<::ResourcePackStack> stack, ::ResourcePackStackType stackType);

#if defined(LL_PLAT_A)
    MCNAPI bool supportsVibrantVisuals() const;

    MCNAPI void unRegisterAllResourcePackListener();

    MCNAPI void unRegisterResourcePackListener(::ResourcePackListener& listener);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePackManager(::ResourcePackManager const&) = default;

    ResourcePackManager(::ResourcePackManager&&) = default;

#if defined(LL_PLAT_A)
    ResourcePackManager(::ResourcePackLoader::ConstructorKey, ::ResourcePackManager::ResourcePackManagerArgs args);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackManager& operator=(ResourcePackManager const&);
    ResourcePackManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::OwnerPtr<::ResourcePackManager> create(::ResourcePackManager::ResourcePackManagerArgs args);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::ResourcePackLoader::ConstructorKey, ::ResourcePackManager::ResourcePackManagerArgs args);
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
