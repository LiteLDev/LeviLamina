#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/models/DlcBatchCacheModel.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class IContentAcquisition;
class IEntitlementManager;
class IPersonaClient;
class ISkinRepository;
class IStoreCatalogItem;
class IStoreCatalogRepository;
class PackManifest;
class PersonaClient;
class SkinPackModel;
namespace persona { class DlcImportTracker; }
// clang-format on

class SDLSkinPackCollectionModel {
public:
    // member variables
    // NOLINTBEGIN
    ::DlcBatchCacheModel                                          mDlcBatchCacheModel;
    ::std::shared_ptr<::ISkinRepository>                          mSkinRepository;
    ::PersonaClient&                                              mPersonaClient;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>          mEntitlementManager;
    ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository>      mStoreCatalogRepository;
    ::std::vector<::std::shared_ptr<::persona::DlcImportTracker>> mTrackedImports;
    ::std::vector<::std::shared_ptr<::SkinPackModel>>             mSkinPacks;
    ::std::set<::mce::UUID>                                       mCollectedPackIdentities;
    uint64                                                        mStartFetchIndex;
    uint64                                                        mVisibleEndRange;
    uint                                                          mVisiblePacks;
    uint                                                          mMaxPacksPerFetch;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SDLSkinPackCollectionModel(
        ::Bedrock::NotNullNonOwnerPtr<::IContentAcquisition>     contentAcquisition,
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalog,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>     entitlementManager,
        ::std::shared_ptr<::ISkinRepository>                     skinRepository,
        ::IPersonaClient&                                        personaClient
    );

    MCNAPI ~SDLSkinPackCollectionModel();

#if defined(LL_PLAT_A)
    MCNAPI bool _canCollect(::PackManifest const& packManifest, ::mce::UUID const& specificPackDesired) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _canCollect(::mce::UUID const& packId) const;
#endif

    MCNAPI void _collectAndLoadSkinPack(::PackManifest const& packManifest);

    MCNAPI uint64 _collectBuiltInSkinPacks(bool isEduMode);

    MCNAPI uint64 _collectUserSkinPacks();

    MCNAPI void addBuiltInSkinPackModel(::std::shared_ptr<::SkinPackModel> skinPackModel);

#if defined(LL_PLAT_A)
    MCNAPI uint64 collectLegacyAndSideLoadedSkinPacks(bool isEduMode);
#endif

    MCNAPI void collectOffers(::std::vector<::gsl::not_null<::IStoreCatalogItem*>> const& offers);

    MCNAPI uint64 collectSkinsForOffline(bool collectOwnedSkins, ::mce::UUID const& packId);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::SkinPackModel> getFirstSkinPack() const;

    MCNAPI uint64 getNumSkinPacks() const;

    MCNAPI ::std::shared_ptr<::SkinPackModel> getSkinPackAtIndex(uint64 const& skinPackIndex) const;

    MCNAPI uint64 getVisibleEndRange() const;

    MCNAPI void setMaxPacksPerFetch(uint const& maxPacksPerFetch);
#endif

    MCNAPI void tick(::ui::DirtyFlag& dirtyFlags);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SDLSkinPackCollectionModel& operator=(SDLSkinPackCollectionModel const&);
    SDLSkinPackCollectionModel();
    SDLSkinPackCollectionModel(SDLSkinPackCollectionModel const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IContentAcquisition>     contentAcquisition,
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalog,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>     entitlementManager,
        ::std::shared_ptr<::ISkinRepository>                     skinRepository,
        ::IPersonaClient&                                        personaClient
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
