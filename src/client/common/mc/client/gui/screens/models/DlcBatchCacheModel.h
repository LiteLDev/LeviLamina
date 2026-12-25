#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DlcBatchModel;
class DlcId;
class IContentAcquisition;
class IMinecraftGame;
class IStoreCatalogRepository;
// clang-format on

class DlcBatchCacheModel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DlcBatchModel>                           mDlcBatchList;
    ::Bedrock::NotNullNonOwnerPtr<::IContentAcquisition>     mContentAcquisition;
    ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> mStoreCatalog;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DlcBatchCacheModel(::IMinecraftGame& minecraft);

    MCNAPI DlcBatchCacheModel(
        ::Bedrock::NotNullNonOwnerPtr<::IContentAcquisition>     contentAcquisition,
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalog
    );

    MCNAPI ~DlcBatchCacheModel();

    MCNAPI ::DlcBatchModel& getDlcBatchModel(::std::string const& productId);

    MCNAPI ::DlcBatchModel& getDlcBatchModel(::std::vector<::DlcId> const& dlcIds);

    MCNAPI ::DlcBatchModel& getDlcBatchModel(::std::vector<::std::string> const& productIds);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DlcBatchCacheModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IMinecraftGame& minecraft);

    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IContentAcquisition>     contentAcquisition,
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalog
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
