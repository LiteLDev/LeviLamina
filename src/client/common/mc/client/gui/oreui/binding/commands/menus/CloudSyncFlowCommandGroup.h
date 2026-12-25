#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
class CloudSyncTrigger;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class CloudSyncFlowCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::CloudSyncFlowCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::CloudSyncTrigger*                 mCloudSyncTrigger;
    ::OreUI::Detail::CallableImpl<void> mCancel;
    ::OreUI::Detail::CallableImpl<void> mAcknowledge;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CloudSyncFlowCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CloudSyncFlowCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CloudSyncFlowCommandGroup();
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
