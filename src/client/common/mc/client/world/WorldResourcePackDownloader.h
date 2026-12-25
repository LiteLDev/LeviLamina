#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/services/download/IDlcBatcher.h"
#include "mc/client/world/IWorldResourcePackDownloader.h"
#include "mc/client/world/PackDownloadError.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IContentAcquisition;
class IDlcBatchModel;
class IDlcValidation;
class IEntitlementManager;
class ILevelListCache;
class IStoreCatalogRepository;
namespace World { struct PackCheckResult; }
namespace World { struct PackDownloadProgressInfo; }
struct DlcValidationState;
struct PackIdVersion;
// clang-format on

namespace World {

class WorldResourcePackDownloader : public ::World::IWorldResourcePackDownloader {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::IDlcBatcher>                                   mDlcBatcher;
    ::IDlcValidation&                                                  mDlcValidation;
    ::IContentAcquisition&                                             mContentAcquisition;
    ::IStoreCatalogRepository&                                         mStoreCatalogRepository;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>               mEntitlementManager;
    ::IClientInstance&                                                 mClientInstance;
    ::ILevelListCache&                                                 mLevelListCache;
    ::IDlcBatchModel*                                                  mDlcBatchModel;
    uint64                                                             mDlcSizeToDownload;
    uint64                                                             mDlcIdsToDownload;
    ::std::shared_ptr<::DlcValidationState>                            mDlcState;
    ::std::shared_ptr<bool>                                            mExistenceTracker;
    ::std::function<void(::std::optional<::World::PackDownloadError>)> mOnCheckPackComplete;
    ::std::function<void()>                                            mOnDownloadCompleteCallback;
    ::std::function<void(uint64)>                                      mOnGetPackSizeCompleteCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void downloadPacks(
        ::std::vector<::std::string> const&               productIds,
        ::std::function<void()>                           onCompleteCallback,
        ::std::function<void(::World::PackDownloadError)> onErrorCallback
    ) /*override*/;

    virtual ::World::PackDownloadProgressInfo getProgress() /*override*/;

    virtual void
    getDownloadingPackTitles(::std::function<void(::std::vector<::std::string>)> packTitlesCallback) /*override*/;

    virtual void cancelDownloadPack() /*override*/;

    virtual void getPackSizes(
        ::std::vector<::std::string> const& productIds,
        ::std::function<void(uint64)>       onCompleteCallback
    ) /*override*/;

#if defined(LL_PLAT_C)
    virtual ::World::PackCheckResult
    checkDlc(::std::string const& levelId, ::PackIdVersion const& packIdVersion, bool isForRealms) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::World::PackCheckResult
    checkDlc(::std::string const& levelId, ::PackIdVersion const& packIdVersion, bool const isForRealms) const
        /*override*/;
#endif

    virtual ~WorldResourcePackDownloader() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool
    _hasExpiredRealmsPlusSubscription(::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldResourcePackDownloader(
        ::IDlcValidation&,
        ::IContentAcquisition&,
        ::IStoreCatalogRepository&,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>,
        ::IClientInstance&,
        ::ILevelListCache&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldResourcePackDownloader& operator=(WorldResourcePackDownloader const&);
    WorldResourcePackDownloader();
    WorldResourcePackDownloader(WorldResourcePackDownloader const&);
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
    MCNAPI void $downloadPacks(
        ::std::vector<::std::string> const&               productIds,
        ::std::function<void()>                           onCompleteCallback,
        ::std::function<void(::World::PackDownloadError)> onErrorCallback
    );

    MCNAPI ::World::PackDownloadProgressInfo $getProgress();

    MCNAPI void $getDownloadingPackTitles(::std::function<void(::std::vector<::std::string>)> packTitlesCallback);

    MCNAPI void $cancelDownloadPack();

    MCNAPI void
    $getPackSizes(::std::vector<::std::string> const& productIds, ::std::function<void(uint64)> onCompleteCallback);

#if defined(LL_PLAT_C)
    MCNAPI ::World::PackCheckResult
    $checkDlc(::std::string const& levelId, ::PackIdVersion const& packIdVersion, bool isForRealms) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::World::PackCheckResult
    $checkDlc(::std::string const& levelId, ::PackIdVersion const& packIdVersion, bool const isForRealms) const;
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

} // namespace World
