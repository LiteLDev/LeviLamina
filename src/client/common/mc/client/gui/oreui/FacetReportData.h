#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/realms/PostStatus.h"
#include "mc/client/realms/stories/FetchStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class ProfanityContext;
namespace Clubs { struct ReportedItem; }
namespace Realms::Stories { class RealmsFeedModeration; }
// clang-format on

namespace OreUI::RealmsStories {

struct FacetReportData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                            mId;
    ::std::string                                            mFeedItemId;
    ::std::string                                            mBody;
    ::std::string                                            mTimePosted;
    ::std::string                                            mTimePostedNarration;
    ::OreUI::AllowListPath                                   mImagePath;
    bool                                                     mDirty;
    ::Realms::Stories::PostStatus                            mDeletePrevStatus;
    ::Realms::Stories::PostStatus                            mReportToXboxPrevStatus;
    ::std::vector<::std::string>                             mReporterXuids;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(456, 560)>         mReportItem;
    ::std::weak_ptr<::Realms::Stories::RealmsFeedModeration> mFeedModeration;
    ::std::vector<::std::string> const                       NO_PLAYERS;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string const& getAuthorXuid() const;

    MCNAPI ::Realms::Stories::PostStatus getDeleteStatus() const;

    MCNAPI bool const getEventHasCoordinates() const;

    MCNAPI ::std::string const& getEventMetaData() const;

    MCNAPI ::std::vector<::std::string> const& getEventPlayerXuids() const;

    MCNAPI int const getEventXCoordinate() const;

    MCNAPI int const getEventYCoordinate() const;

    MCNAPI int const getEventZCooridnate() const;

    MCNAPI ::std::string const& getFeedItemId() const;

    MCNAPI ::std::string const& getId() const;

    MCNAPI ::Realms::Stories::FetchStatus getImageStatus() const;

    MCNAPI bool const getIsComment() const;

    MCNAPI bool const getIsEvent() const;

    MCNAPI ::std::string const& getLastReported() const;

    MCNAPI int const getReportCount() const;

    MCNAPI ::Realms::Stories::FetchStatus getReportStatus() const;

    MCNAPI ::Realms::Stories::PostStatus getReportToXboxStatus() const;

    MCNAPI ::std::vector<::std::string> const& getReporterXuids() const;

#if defined(LL_PLAT_A)
    MCNAPI FacetReportData(::OreUI::RealmsStories::FacetReportData const&);

    MCNAPI FacetReportData(::OreUI::RealmsStories::FacetReportData&&);

    MCNAPI ~FacetReportData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetReportData(
        ::Clubs::ReportedItem,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>,
        ::OreUI::AllowListPath,
        ::std::weak_ptr<::Realms::Stories::RealmsFeedModeration>,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FacetReportData();
#endif

#if defined(LL_PLAT_A)
    FacetReportData& operator=(FacetReportData const&);
    FacetReportData();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[29]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::RealmsStories::FacetReportData const&);

    MCNAPI void* $constructor(::OreUI::RealmsStories::FacetReportData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI::RealmsStories
