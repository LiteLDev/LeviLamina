#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class NpcRequestPacket;
#endif
// clang-format on

struct NpcRequestPacketPayload {
public:
    // NpcRequestPacketPayload inner types define
    enum class RequestType : uchar {
        SetActions             = 0,
        ExecuteAction          = 1,
        ExecuteClosingCommands = 2,
        SetName                = 3,
        SetSkin                = 4,
        SetInteractText        = 5,
        ExecuteOpeningCommands = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID                       mId;
    ::NpcRequestPacketPayload::RequestType mType;
    ::std::string                          mActions;
    uchar                                  mActionIndex;
    ::std::string                          mSceneName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI NpcRequestPacketPayload(::ActorRuntimeID id, ::std::string const& newActions);

    MCNAPI NpcRequestPacketPayload(
        ::ActorRuntimeID                       id,
        ::NpcRequestPacketPayload::RequestType type,
        ::std::string const&                   sceneName
    );

    MCNAPI NpcRequestPacketPayload(::ActorRuntimeID id, int actionIndex, ::std::string const& sceneName);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI NpcRequestPacketPayload(::NpcRequestPacketPayload const&);
#endif

    MCNAPI ~NpcRequestPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getInteractText() const;

    MCNAPI ::std::string const& getNpcName() const;

    MCNAPI ::std::string const& getSceneName() const;

    MCNAPI int getSkin() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::NpcRequestPacketPayload& operator=(::NpcRequestPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NpcRequestPacketPayload() = default;

    explicit NpcRequestPacketPayload(::ActorRuntimeID);

#if defined(LL_PLAT_S)
    NpcRequestPacketPayload(::ActorRuntimeID id, ::std::string const& newActions);

    NpcRequestPacketPayload(
        ::ActorRuntimeID                       id,
        ::NpcRequestPacketPayload::RequestType type,
        ::std::string const&                   sceneName
    );
#endif

    NpcRequestPacketPayload(::ActorRuntimeID, ::NpcRequestPacketPayload::RequestType, ::std::string, uchar);

#if defined(LL_PLAT_S)
    NpcRequestPacketPayload(::ActorRuntimeID id, int actionIndex, ::std::string const& sceneName);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NpcRequestPacketPayload& operator=(NpcRequestPacketPayload const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::NpcRequestPacket requestSetInteractText(::ActorRuntimeID id, ::std::string text);

    MCNAPI static ::NpcRequestPacket requestSetName(::ActorRuntimeID id, ::std::string name);

    MCNAPI static ::NpcRequestPacket requestSetSkin(::ActorRuntimeID id, int skin);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ActorRuntimeID id, ::std::string const& newActions);

    MCNAPI void*
    $constructor(::ActorRuntimeID id, ::NpcRequestPacketPayload::RequestType type, ::std::string const& sceneName);

    MCNAPI void* $constructor(::ActorRuntimeID id, int actionIndex, ::std::string const& sceneName);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::NpcRequestPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
