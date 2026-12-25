#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/actor/npc/ActionContainer.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class NpcComponent;
class NpcDialoguePacket;
#endif
// clang-format on

struct NPCDialogueData {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef        npcActor;
    bool                   isRemoteFire;
    ::std::string          overrideDialogue;
    ::std::string          sceneName;
    ::std::string          npcName;
    ::npc::ActionContainer overrideActions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit NPCDialogueData(::WeakEntityRef npc);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void parsePacket(::NpcDialoguePacket const& packet, ::NpcComponent* component);

    MCNAPI ~NPCDialogueData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit NPCDialogueData(::WeakEntityRef npc);
#endif

    NPCDialogueData(::NPCDialogueData&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NPCDialogueData& operator=(NPCDialogueData const&);
    NPCDialogueData();
    NPCDialogueData(NPCDialogueData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WeakEntityRef npc);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
