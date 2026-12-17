#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/threading/TaskGroup.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class PartyEligibilityQuery : public ::OreUI::QueryBase<::OreUI::PartyEligibilityQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mOutcome;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mIneligibleXuids;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mFailureCode;
    ::TaskGroup                                      mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PartyEligibilityQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PartyEligibilityQuery(
        ::OreUI::GameDependencies const& game,
        ::std::string                    experienceId,
        ::std::string                    partyId,
        bool                             isTransfer,
        ::std::string                    worldId
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PartyEligibilityQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OreUI::GameDependencies const& game,
        ::std::string                    experienceId,
        ::std::string                    partyId,
        bool                             isTransfer,
        ::std::string                    worldId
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
