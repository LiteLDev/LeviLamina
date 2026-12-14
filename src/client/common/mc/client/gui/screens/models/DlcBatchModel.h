#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/services/download/InitiatorCategory.h"
#include "mc/client/store/ItemInstallState.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class DlcId;
class IContentAcquisition;
class IDlcBatchModel;
class IStoreCatalogRepository;
struct PackIdVersion;
// clang-format on

class DlcBatchModel : public ::Bedrock::EnableNonOwnerReferences {
public:
    // DlcBatchModel inner types define
    enum class DlcProductIdSearch : int {
        Unknown   = 0,
        Searching = 1,
        Done      = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::IContentAcquisition&              mContentAcquisition;
    ::IStoreCatalogRepository&          mStoreCatalog;
    ::std::shared_ptr<bool>             mDlcBatchExistenceTracker;
    ::std::vector<::DlcId>              mDlcIds;
    ::std::vector<::PackIdVersion>      mPackIds;
    ::DlcBatchModel::DlcProductIdSearch mDlcProductIdSearch;
    ::InitiatorCategory                 mInitiatorCategory;
    bool                                mSilent;
    ::ll::UntypedStorage<8, 16>         mBatchId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DlcBatchModel() /*override*/;

    virtual bool containsProductId(::std::string const& productId) const /*override*/;

    virtual void searchForProductIds(::std::function<void()> searchCompleteCallback) /*override*/;

    virtual void beginExclusiveDownload() /*override*/;

    virtual void beginPackDownload() /*override*/;

    virtual void beginPackDownloadWithPossibleThrottleWarning() /*override*/;

    virtual void beginAutoDownload() /*override*/;

    virtual void beginWorldPackDownload() /*override*/;

    virtual void cancelInactiveDownloads() /*override*/;

    virtual void cancelDownload() /*override*/;

    virtual void cancelPendingDownload() /*override*/;

    virtual void cancelPendingImport() /*override*/;

    virtual void pauseDownload() /*override*/;

    virtual void resumeDownload() /*override*/;

    virtual bool isDownloadingOrImporting() const /*override*/;

    virtual bool isDownloading() const /*override*/;

    virtual bool isDownloadComplete() const /*override*/;

    virtual uint64 getDownloadSize() const /*override*/;

    virtual uint64 getDownloadedBytes() const /*override*/;

    virtual float getDownloadProgress() const /*override*/;

    virtual uint64 getDownloadedCount() const /*override*/;

    virtual ::std::optional<int> getIndexOfActiveDownload() const /*override*/;

    virtual bool isImporting() const /*override*/;

    virtual bool isImportComplete() const /*override*/;

    virtual bool isImportWaiting() const /*override*/;

    virtual uint64 getImportTotal() const /*override*/;

    virtual uint64 getImportedCount() const /*override*/;

    virtual float getImportProgress() const /*override*/;

    virtual ::std::optional<int> getIndexOfActiveImport() const /*override*/;

    virtual ::std::vector<::DlcId> const& getDlcIds() const /*override*/;

    virtual ::std::vector<::PackIdVersion> const& getPackIds() const /*override*/;

    virtual ::std::vector<::std::string> getProductIdList() const /*override*/;

    virtual ::ItemInstallState getDlcInstalledState() const /*override*/;

    virtual bool isContentSearchComplete() /*override*/;

    virtual bool isContentSearchInProgress() const /*override*/;

    virtual bool isFailed() const /*override*/;

    virtual bool isCancelled() const /*override*/;

    virtual void setSilent(bool newSilent) /*override*/;

    virtual bool isSilent() const /*override*/;

    virtual ::IContentAcquisition& contentAcquisition() const /*override*/;

    virtual ::IStoreCatalogRepository& storeCatalog() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DlcBatchModel(::DlcBatchModel const&);

    MCNAPI DlcBatchModel(
        ::IContentAcquisition&         contentAcquisition,
        ::IStoreCatalogRepository&     storeCatalog,
        ::std::vector<::DlcId>         dlcIds,
        ::std::vector<::PackIdVersion> packIds
    );

    MCNAPI DlcBatchModel(
        ::IContentAcquisition&              contentAcquisition,
        ::IStoreCatalogRepository&          storeCatalog,
        ::std::vector<::std::string> const& productIds
    );

#if defined(LL_PLAT_A)
    MCNAPI DlcBatchModel(
        ::IContentAcquisition&                contentAcquisition,
        ::IStoreCatalogRepository&            storeCatalog,
        ::std::vector<::PackIdVersion> const& packIds
    );
#endif

    MCNAPI explicit DlcBatchModel(::IDlcBatchModel const& ref);

    MCNAPI bool _canBeginDownload() const;

#if defined(LL_PLAT_A)
    MCNAPI bool compareTo(::std::vector<::DlcId> const& dlcIds) const;

    MCNAPI bool compareTo(::std::vector<::std::string> const& productIds) const;

    MCNAPI bool compareToPackIds(::std::vector<::PackIdVersion> const& packIds) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DlcBatchModel(
        ::IContentAcquisition&                contentAcquisition,
        ::IStoreCatalogRepository&            storeCatalog,
        ::std::vector<::PackIdVersion> const& packIds
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DlcBatchModel& operator=(DlcBatchModel const&);
    DlcBatchModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::DlcBatchModel const&);

    MCNAPI void* $constructor(
        ::IContentAcquisition&         contentAcquisition,
        ::IStoreCatalogRepository&     storeCatalog,
        ::std::vector<::DlcId>         dlcIds,
        ::std::vector<::PackIdVersion> packIds
    );

    MCNAPI void* $constructor(
        ::IContentAcquisition&              contentAcquisition,
        ::IStoreCatalogRepository&          storeCatalog,
        ::std::vector<::std::string> const& productIds
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::IContentAcquisition&                contentAcquisition,
        ::IStoreCatalogRepository&            storeCatalog,
        ::std::vector<::PackIdVersion> const& packIds
    );
#endif

    MCNAPI void* $constructor(::IDlcBatchModel const& ref);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $containsProductId(::std::string const& productId) const;

    MCNAPI void $searchForProductIds(::std::function<void()> searchCompleteCallback);

    MCNAPI void $beginExclusiveDownload();

    MCNAPI void $beginPackDownload();

    MCNAPI void $beginPackDownloadWithPossibleThrottleWarning();

    MCNAPI void $beginAutoDownload();

    MCNAPI void $beginWorldPackDownload();

    MCNAPI void $cancelInactiveDownloads();

    MCNAPI void $cancelDownload();

    MCNAPI void $cancelPendingDownload();

    MCNAPI void $cancelPendingImport();

    MCNAPI void $pauseDownload();

    MCNAPI void $resumeDownload();

    MCNAPI bool $isDownloadingOrImporting() const;

    MCNAPI bool $isDownloading() const;

    MCNAPI bool $isDownloadComplete() const;

    MCNAPI uint64 $getDownloadSize() const;

    MCNAPI uint64 $getDownloadedBytes() const;

    MCNAPI float $getDownloadProgress() const;

    MCNAPI uint64 $getDownloadedCount() const;

    MCNAPI ::std::optional<int> $getIndexOfActiveDownload() const;

    MCNAPI bool $isImporting() const;

    MCNAPI bool $isImportComplete() const;

    MCNAPI bool $isImportWaiting() const;

    MCNAPI uint64 $getImportTotal() const;

    MCNAPI uint64 $getImportedCount() const;

    MCNAPI float $getImportProgress() const;

    MCNAPI ::std::optional<int> $getIndexOfActiveImport() const;

    MCNAPI ::std::vector<::DlcId> const& $getDlcIds() const;

    MCNAPI ::std::vector<::PackIdVersion> const& $getPackIds() const;

    MCNAPI ::std::vector<::std::string> $getProductIdList() const;

    MCNAPI ::ItemInstallState $getDlcInstalledState() const;

    MCNAPI bool $isContentSearchComplete();

    MCNAPI bool $isContentSearchInProgress() const;

    MCNAPI bool $isFailed() const;

    MCNAPI bool $isCancelled() const;

    MCNAPI void $setSilent(bool newSilent);

    MCNAPI bool $isSilent() const;

    MCNAPI ::IContentAcquisition& $contentAcquisition() const;

    MCNAPI ::IStoreCatalogRepository& $storeCatalog() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
