#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/ExperiencePlayerCountObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/FetchStatus.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ExperienceSystemsManager;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class ExperiencePlayerCountsQuery : public ::OreUI::QueryBase<::OreUI::ExperiencePlayerCountsQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::OreUI::FetchStatus, ::OreUI::FetchStatus>                                       mFetchStatus;
    ::OreUI::PropertyVector<::OreUI::ExperiencePlayerCountObject, ::OreUI::ExperiencePlayerCountObject> mPlayerCounts;
    ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> mExperienceSystemsManager;
    ::TaskGroup                                               mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ExperiencePlayerCountsQuery() /*override*/;

    virtual void update(double time) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ExperiencePlayerCountsQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _fetchPlayerCounts();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExperiencePlayerCountsQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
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
    MCNAPI void $update(double time);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIQuery();
#endif

    MCNAPI static void** $vftableForPropertyObject();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
