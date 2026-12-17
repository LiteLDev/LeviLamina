#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/realms/RealmMemberFilterOption.h"
#include "mc/client/realms/RealmMemberSortOption.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ProfanityContext;
namespace Realms::Stories { class FacetStateManager; }
// clang-format on

namespace OreUI {

class RealmsStoriesPersistentDataFacet
: public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsStoriesPersistentDataFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> mProfanityContext;
    ::std::string&                                    mCurrentStoryId;
    ::std::string&                                    mPostInProgressBody;
    ::std::string&                                    mCommentInProgressBody;
    ::std::string&                                    mStoryScreenshotSelectionFilePath;
    ::std::string&                                    mCurrentMemberSearchText;
    ::Realms::Stories::RealmMemberFilterOption&       mCurrentMemberFilterOption;
    ::Realms::Stories::RealmMemberSortOption&         mCurrentMemberSortOption;
    bool&                                             mNewPostAvailable;
    bool                                              mDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsStoriesPersistentDataFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsStoriesPersistentDataFacet(
        ::std::shared_ptr<::Realms::Stories::FacetStateManager> realmsStoriesProvider,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>       profanityContext
    );

    MCNAPI ::std::string const& getCommentInProgressBody() const;

    MCNAPI ::Realms::Stories::RealmMemberFilterOption& getCurrentMemberFilterOption() const;

    MCNAPI ::std::string const& getCurrentMemberSearchText() const;

    MCNAPI ::Realms::Stories::RealmMemberSortOption& getCurrentMemberSortOption() const;

    MCNAPI ::std::string const& getCurrentStoryId() const;

    MCNAPI bool getNewPostAvailable() const;

    MCNAPI ::std::string const& getPostInProgressBody() const;

    MCNAPI ::std::string const& getStoryScreenshotSelectionFilePath() const;

    MCNAPI void setCommentInProgressBody(::std::string const& body);

    MCNAPI void setCurrentMemberFilterOption(::Realms::Stories::RealmMemberFilterOption filterOption);

    MCNAPI void setCurrentMemberSearchText(::std::string const& searchText);

    MCNAPI void setCurrentMemberSortOption(::Realms::Stories::RealmMemberSortOption sortOption);

    MCNAPI void setCurrentStoryId(::std::string const& id);

    MCNAPI void setNewPostAvailable(bool postAvailable);

    MCNAPI void setPostInProgressBody(::std::string const& body);

    MCNAPI void setStoryScreenshotSelectionFilePath(::std::string const& path);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsStoriesPersistentDataFacet& operator=(RealmsStoriesPersistentDataFacet const&);
    RealmsStoriesPersistentDataFacet();
    RealmsStoriesPersistentDataFacet(RealmsStoriesPersistentDataFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[37]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Realms::Stories::FacetStateManager> realmsStoriesProvider,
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
