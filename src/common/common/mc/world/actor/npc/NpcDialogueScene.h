#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/npc/ActionContainer.h"

struct NpcDialogueScene {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string          mSceneName;
    ::std::string          mText;
    ::std::string          mNPCName;
    ::npc::ActionContainer mActionsContainer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~NpcDialogueScene();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
