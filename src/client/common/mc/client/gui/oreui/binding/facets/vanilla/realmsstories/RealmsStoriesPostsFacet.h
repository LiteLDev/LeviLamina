#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/realms/PostStatus.h"
#include "mc/client/realms/stories/FetchStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class ProfanityContext;
namespace OreUI { class IResourceAllowList; }
namespace OreUI::RealmsStories { struct FacetStoryData; }
namespace Realms::Stories { class FacetStateManager; }
// clang-format on

namespace OreUI {

class RealmsStoriesPostsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsStoriesPostsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::RealmsStories::FacetStoryData>      mStories;
    ::Realms::Stories::FetchStatus                             mStoryFeedPrevStatus;
    ::Realms::Stories::FetchStatus                             mEventsPrevStatus;
    ::Realms::Stories::PostStatus                              mPostStoryPrevStatus;
    int const                                                  STORIES_PER_PAGE;
    ::std::shared_ptr<::Realms::Stories::FacetStateManager>    mStoriesFacetStateManager;
    ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         mDateManager;
    ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>          mProfanityContext;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    bool                                                       mDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsStoriesPostsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsStoriesPostsFacet(
        ::std::shared_ptr<::Realms::Stories::FacetStateManager>    provider,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>          profanityContext,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI bool _getMostRecentStoriesViewed() const;

    MCNAPI int _getPageLength() const;

    MCNAPI ::Realms::Stories::PostStatus _getPostStoryStatus() const;

    MCNAPI bool _getStoryFeedFirstPageReady() const;

    MCNAPI ::Realms::Stories::FetchStatus _getStoryFeedStatus() const;

    MCNAPI int _getStoryFeedTotalStories() const;

    MCNAPI int _getUnreadStoryCount() const;

    MCNAPI void _regenerateView();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsStoriesPostsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[30]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Realms::Stories::FacetStateManager>    provider,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>          profanityContext,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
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
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
