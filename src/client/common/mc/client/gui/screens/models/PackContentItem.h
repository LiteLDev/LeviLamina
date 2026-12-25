#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ManifestContentItem.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/screens/models/PackListType.h"
#endif
#include "mc/client/gui/screens/models/PackReportState.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/resources/PackReport.h"
#include "mc/resources/SubpackInfoCollection.h"

// auto generated forward declare list
// clang-format off
class PackSettingsFactory;
struct ContentSource;
struct PackContentItemListPosition;
// clang-format on

struct PackContentItem : public ::ManifestContentItem {
public:
    // PackContentItem inner types declare
    // clang-format off
    struct PositionSort;
    // clang-format on

    // PackContentItem inner types define
    struct PositionSort {
    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator()(
            ::std::shared_ptr<::PackContentItem const> const& lhs,
            ::std::shared_ptr<::PackContentItem const> const& rhs
        ) const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PackReport                                                      mPackReport;
    ::PackReport                                                      mLoadingReport;
    ::std::string                                                     mDateAvailable;
    ::PackReportState                                                 mReportState;
    ::SubpackInfoCollection                                           mSubpackInfo;
    ::PackSettingsFactory*                                            mPackSettingsFactory;
    ::std::optional<::std::string>                                    mWorldId;
    ::std::optional<::Core::PathBuffer<::std::string>>                mWorldPath;
    ::gsl::not_null<::std::unique_ptr<::PackContentItemListPosition>> mListPosition;
    ::std::vector<::std::weak_ptr<::PackContentItem const>>           mDependencies;
    ::std::vector<::std::weak_ptr<::PackContentItem const>>           mDependentContent;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackContentItem() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PackContentItem(::ContentSource* src);

    MCNAPI ::std::vector<::std::shared_ptr<::PackContentItem const>> getDependentContent() const;

#if defined(LL_PLAT_A)
    MCNAPI ::PackListType getListType() const;

    MCNAPI uint64 getPosition() const;

    MCNAPI int getSubpackIndex() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackContentItem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ContentSource* src);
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
