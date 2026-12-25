#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/events/EventResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
struct ActorUniqueID;
struct INpcDialogueData;
#endif
// clang-format on

class NpcEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~NpcEventListener() = default;

    virtual ::EventResult onNpcDialogueDataChange(::std::shared_ptr<::INpcDialogueData> data);

    virtual ::EventResult onNpcInteractScreenClose(::ActorUniqueID npcId, bool performClosingActions);
#endif
    // NOLINTEND
};
