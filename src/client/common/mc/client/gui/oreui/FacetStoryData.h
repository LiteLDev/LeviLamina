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
namespace Clubs { struct FeedItem; }
namespace Realms::Stories { class FacetStateManager; }
// clang-format on

namespace OreUI::RealmsStories {

struct FacetStoryData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                         mTimePosted;
    ::std::string                                         mTimePostedNarration;
    ::OreUI::AllowListPath                                mImagePath;
    ::std::string                                         mBody;
    ::Realms::Stories::PostStatus                         mSetViewedPrevStatus;
    ::Realms::Stories::PostStatus                         mToggleLikePrevStatus;
    ::Realms::Stories::PostStatus                         mDeletePrevStatus;
    ::Realms::Stories::PostStatus                         mReportToClubOwnerPrevStatus;
    ::Realms::Stories::PostStatus                         mReportToXboxPrevStatus;
    bool                                                  mDirty;
    ::Clubs::FeedItem&                                    mFeedItem;
    ::std::weak_ptr<::Realms::Stories::FacetStateManager> mStoriesFacetStateManager;
    ::std::vector<::std::string> const                    NO_PLAYERS;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string const& getAuthorXuid() const;

    MCNAPI ::Realms::Stories::FetchStatus getCommentsStatus() const;

    MCNAPI ::Realms::Stories::PostStatus getDeleteStatus() const;

    MCNAPI bool getEventHasCoordinates() const;

    MCNAPI ::std::string const& getEventMetadata() const;

    MCNAPI ::std::vector<::std::string> const& getEventPlayerXuids() const;

    MCNAPI int getEventXCoordinate() const;

    MCNAPI int getEventYCoordinate() const;

    MCNAPI int getEventZCoordinate() const;

    MCNAPI bool getHasLiked() const;

    MCNAPI bool getHasViewed() const;

    MCNAPI ::std::string const& getId() const;

    MCNAPI ::Realms::Stories::FetchStatus getImageStatus() const;

    MCNAPI bool getIsEvent() const;

    MCNAPI bool getIsEventLoaded() const;

    MCNAPI int getNumComments() const;

    MCNAPI ::Realms::Stories::PostStatus getReportToClubOwnerStatus() const;

    MCNAPI ::Realms::Stories::PostStatus getReportToXboxStatus() const;

    MCNAPI ::Realms::Stories::PostStatus getSetViewedStatus() const;

    MCNAPI ::Realms::Stories::PostStatus getToggleLikeStatus() const;

    MCNAPI int getTotalLikes() const;

    MCNAPI void setHasViewed(bool value);

#if defined(LL_PLAT_A)
    MCNAPI FacetStoryData(::OreUI::RealmsStories::FacetStoryData const&);

    MCNAPI FacetStoryData(::OreUI::RealmsStories::FacetStoryData&&);

    MCNAPI ~FacetStoryData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetStoryData(
        ::Clubs::FeedItem&,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>,
        ::OreUI::AllowListPath,
        ::std::weak_ptr<::Realms::Stories::FacetStateManager>,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FacetStoryData& operator=(FacetStoryData const&);
    FacetStoryData();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[28]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::RealmsStories::FacetStoryData const&);

    MCNAPI void* $constructor(::OreUI::RealmsStories::FacetStoryData&&);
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
