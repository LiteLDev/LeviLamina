#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/realms/PostStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class ProfanityContext;
namespace Clubs { struct FeedItem; }
namespace Realms::Stories { class FacetStateManager; }
// clang-format on

namespace OreUI::RealmsStories {

struct FacetCommentData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                         mTimePosted;
    ::std::string                                         mTimePostedNarration;
    ::std::string                                         mBody;
    ::Realms::Stories::PostStatus                         mSetViewedPrevStatus;
    ::Realms::Stories::PostStatus                         mToggleLikePrevStatus;
    ::Realms::Stories::PostStatus                         mDeletePrevStatus;
    ::Realms::Stories::PostStatus                         mReportToClubOwnerPrevStatus;
    ::Realms::Stories::PostStatus                         mReportToXboxPrevStatus;
    ::Clubs::FeedItem&                                    mFeedItem;
    ::std::weak_ptr<::Realms::Stories::FacetStateManager> mStoriesFacetStateManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string const& getAuthorXuid() const;

    MCNAPI ::Realms::Stories::PostStatus getDeleteStatus() const;

    MCNAPI bool const getHasLiked() const;

    MCNAPI bool const getHasViewed() const;

    MCNAPI ::std::string const& getId() const;

    MCNAPI ::std::string const& getParentId() const;

    MCNAPI ::Realms::Stories::PostStatus getReportToClubOwnerStatus() const;

    MCNAPI ::Realms::Stories::PostStatus getReportToXboxStatus() const;

    MCNAPI ::Realms::Stories::PostStatus getSetViewedStatus() const;

    MCNAPI ::Realms::Stories::PostStatus getToggleLikeStatus() const;

    MCNAPI int const getTotalLikes() const;

#if defined(LL_PLAT_A)
    MCNAPI ~FacetCommentData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetCommentData(
        ::Clubs::FeedItem&,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>,
        ::std::weak_ptr<::Realms::Stories::FacetStateManager>,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FacetCommentData& operator=(FacetCommentData const&);
    FacetCommentData();
#endif

#if defined(LL_PLAT_A)
    FacetCommentData& operator=(FacetCommentData const&);
    FacetCommentData();
    FacetCommentData(FacetCommentData const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[30]> NAME();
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
