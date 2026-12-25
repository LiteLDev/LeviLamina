#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/ecs/WeakEntityRef.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/actor/npc/INpcDialogueData.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace npc { struct ActionContainer; }
struct ActorUniqueID;
// clang-format on

struct NpcSceneDialogueData : public ::INpcDialogueData {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mOwner;
    ::std::string   mSceneName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getDialogueText() const /*override*/;

    virtual ::std::string const& getSceneName() const /*override*/;

    virtual ::std::string const& getNameText() const /*override*/;

    virtual ::std::string const& getNameRawText() const /*override*/;

    virtual ::npc::ActionContainer* getActionsContainer() /*override*/;

    virtual ::npc::ActionContainer const* getActionsContainer() const /*override*/;

    virtual ::ActorUniqueID getActorUniqueID() /*override*/;

    virtual ::Actor* getActor() /*override*/;

    virtual ::Actor const* getActor() const /*override*/;

    virtual ~NpcSceneDialogueData() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NpcSceneDialogueData(::WeakEntityRef npc, ::std::string const& sceneName);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NpcSceneDialogueData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::WeakEntityRef npc, ::std::string const& sceneName);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string const& $getDialogueText() const;

    MCNAPI ::std::string const& $getSceneName() const;

    MCNAPI ::std::string const& $getNameText() const;

    MCNAPI ::std::string const& $getNameRawText() const;

    MCNAPI ::npc::ActionContainer* $getActionsContainer();

    MCNAPI ::npc::ActionContainer const* $getActionsContainer() const;

    MCNAPI ::ActorUniqueID $getActorUniqueID();

    MCNAPI ::Actor* $getActor();

    MCNAPI ::Actor const* $getActor() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
