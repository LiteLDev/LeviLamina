#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventCoordinator.h"

// auto generated forward declare list
// clang-format off
class NpcEventListener;
#if defined(LL_PLAT_A)
struct ActorUniqueID;
struct INpcDialogueData;
#endif
// clang-format on

class NpcEventCoordinator : public ::EventCoordinator<::NpcEventListener> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NpcEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void sendNpcDialogueDataChange(::std::shared_ptr<::INpcDialogueData> data);

    MCNAPI void sendNpcInteractScreenClose(::ActorUniqueID npcId, bool performClosingActions);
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
