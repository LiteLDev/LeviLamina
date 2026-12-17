#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/realms/PostStatus.h"
#include "mc/client/realms/stories/FetchStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace OreUI::RealmsStories { struct FacetPlayerData; }
namespace Realms::Stories { class FacetStateManager; }
// clang-format on

namespace OreUI {

class RealmsStoriesPlayersFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsStoriesPlayersFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::RealmsStories::FacetPlayerData>  mPlayers;
    ::Realms::Stories::FetchStatus                          mFetchMembersPrevStatus;
    ::Realms::Stories::FetchStatus                          mFetchOnlineMembersPrevStatus;
    ::Realms::Stories::PostStatus                           mManageMembersPrevState;
    ::std::shared_ptr<::Realms::Stories::FacetStateManager> mStoriesFacetStateManager;
    ::Bedrock::NonOwnerPointer<::OreUI::IResourceAllowList> mResourceAllowList;
    bool                                                    mDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsStoriesPlayersFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsStoriesPlayersFacet(
        ::std::shared_ptr<::Realms::Stories::FacetStateManager> provider,
        ::Bedrock::NonOwnerPointer<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI ::Realms::Stories::FetchStatus _getFetchMembersStatus() const;

    MCNAPI ::Realms::Stories::FetchStatus _getFetchOnlineMembersStatus() const;

    MCNAPI void _regenerateView();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsStoriesPlayersFacet();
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
        ::std::shared_ptr<::Realms::Stories::FacetStateManager> provider,
        ::Bedrock::NonOwnerPointer<::OreUI::IResourceAllowList> resourceAllowList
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
