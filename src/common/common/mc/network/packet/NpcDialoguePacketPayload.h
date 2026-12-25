#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class NpcDialoguePacket;
class NpcDialogueStorage;
// clang-format on

struct NpcDialoguePacketPayload {
public:
    // NpcDialoguePacketPayload inner types define
    enum class NpcDialogueActionType : int {
        Open  = 0,
        Close = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                                   mNpcId;
    ::NpcDialoguePacketPayload::NpcDialogueActionType mNpcDialogueActionType;
    ::std::string                                     mDialogue;
    ::std::string                                     mSceneName;
    ::std::string                                     mNpcName;
    ::std::string                                     mActionJSON;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit NpcDialoguePacketPayload(::ActorUniqueID npcID);

    MCNAPI NpcDialoguePacketPayload(
        ::ActorUniqueID                                   npcID,
        ::NpcDialoguePacketPayload::NpcDialogueActionType dialogueActionType,
        ::std::string const&                              dialogueText,
        ::std::string const&                              sceneName,
        ::std::string const&                              npcName,
        ::std::string const&                              actionJSON
    );

    MCNAPI NpcDialoguePacketPayload(::NpcDialoguePacketPayload const&);

    MCNAPI ~NpcDialoguePacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::NpcDialoguePacketPayload& operator=(::NpcDialoguePacketPayload const&);

    MCNAPI ::NpcDialoguePacketPayload& operator=(::NpcDialoguePacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NpcDialoguePacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    NpcDialoguePacketPayload& operator=(NpcDialoguePacketPayload const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool initializePacket(
        ::NpcDialoguePacket&        outPacket,
        ::NpcDialogueStorage const* storage,
        ::std::string const&        sceneName
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorUniqueID npcID);

    MCNAPI void* $constructor(
        ::ActorUniqueID                                   npcID,
        ::NpcDialoguePacketPayload::NpcDialogueActionType dialogueActionType,
        ::std::string const&                              dialogueText,
        ::std::string const&                              sceneName,
        ::std::string const&                              npcName,
        ::std::string const&                              actionJSON
    );

    MCNAPI void* $constructor(::NpcDialoguePacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
