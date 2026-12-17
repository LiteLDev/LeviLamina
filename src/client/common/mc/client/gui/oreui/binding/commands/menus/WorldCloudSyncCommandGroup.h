#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class WorldCloudSyncCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::WorldCloudSyncCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::TaskGroup>                                      mTaskGroup;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mSetLocalOnly;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mSetCloudSaved;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldCloudSyncCommandGroup() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WorldCloudSyncCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldCloudSyncCommandGroup();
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
