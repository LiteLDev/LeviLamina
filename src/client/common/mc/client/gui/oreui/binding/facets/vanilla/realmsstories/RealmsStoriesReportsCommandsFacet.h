#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"

// auto generated forward declare list
// clang-format off
namespace Realms::Stories { class RealmsFeedModeration; }
// clang-format on

namespace OreUI {

class RealmsStoriesReportsCommandsFacet
: public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsStoriesReportsCommandsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::Stories::RealmsFeedModeration> mFeedModerationManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsStoriesReportsCommandsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsStoriesReportsCommandsFacet(
        ::std::shared_ptr<::Realms::Stories::RealmsFeedModeration> feedModeration
    );

    MCNAPI void _clearDeletionStatuses();

    MCNAPI void _clearReportFeedStatus();

    MCNAPI void _clearReportStatuses(::std::string const& feedItemId);

    MCNAPI void _dismiss(::std::string const& storyId, ::std::string const& reason);

    MCNAPI void _fetchReportImage(::std::string const& storyId);

    MCNAPI void _fetchReportPaths();

    MCNAPI void _loadReportsSlice(int fromIndex, int toIndex);

    MCNAPI void _reportFeedItemToXbox(
        ::std::string const& feedItemId,
        ::std::string const& reportReason,
        ::std::string const& comment
    );

    MCNAPI void _reportGamertagToXbox(
        ::std::string const& gamertag,
        ::std::string const& feedItemId,
        ::std::string const& reportReason,
        ::std::string const& comment
    );

    MCNAPI void _reset();

    MCNAPI void _retryLoadItem(int index);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsStoriesReportsCommandsFacet();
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
    MCNAPI void* $constructor(::std::shared_ptr<::Realms::Stories::RealmsFeedModeration> feedModeration);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
