#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/realms/PostStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class ProfanityContext;
namespace OreUI::RealmsStories { struct FacetCommentData; }
namespace Realms::Stories { class FacetStateManager; }
// clang-format on

namespace OreUI {

class RealmsStoriesCommentsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsStoriesCommentsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                           mCurrentStoryId;
    ::std::vector<::OreUI::RealmsStories::FacetCommentData> mComments;
    ::Realms::Stories::PostStatus                           mPostCommentPrevStatus;
    ::std::shared_ptr<::Realms::Stories::FacetStateManager> mStoriesFacetStateManager;
    ::Bedrock::NotNullNonOwnerPtr<::DateManager const>      mDateManager;
    ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>       mProfanityContext;
    bool                                                    mDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsStoriesCommentsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsStoriesCommentsFacet(
        ::std::shared_ptr<::Realms::Stories::FacetStateManager> provider,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>      dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>       profanityContext
    );

    MCNAPI ::Realms::Stories::PostStatus _getPostCommentStatus() const;

    MCNAPI void _regenerateView();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsStoriesCommentsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[31]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Realms::Stories::FacetStateManager> provider,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>      dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>       profanityContext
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
