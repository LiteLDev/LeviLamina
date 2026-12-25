#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/social/PartyEligibilityOutcome.h"
#include "mc/client/world/JoinServerWorldResult.h"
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
    ::OreUI::Property<::OreUI::PartyEligibilityOutcome, ::OreUI::PartyEligibilityOutcome> mOutcome;
    ::OreUI::PropertyVector<::std::string, ::std::string>                                 mIneligibleXuids;
    ::OreUI::Property<::std::optional<::World::JoinServerWorldResult>, ::std::optional<::World::JoinServerWorldResult>>
                mFailureCode;
    ::TaskGroup mTaskGroup;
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
