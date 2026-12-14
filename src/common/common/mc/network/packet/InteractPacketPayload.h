#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorRuntimeID.h"

struct InteractPacketPayload {
public:
    // InteractPacketPayload inner types define
    enum class Action : uchar {
        Invalid        = 0,
        StopRiding     = 3,
        InteractUpdate = 4,
        NpcOpen        = 5,
        OpenInventory  = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::InteractPacketPayload::Action mAction;
    ::ActorRuntimeID                mTargetId;
    ::std::optional<::Vec3>         mPos;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI InteractPacketPayload(
        ::InteractPacketPayload::Action action,
        ::ActorRuntimeID                targetId,
        ::std::optional<::Vec3> const&  pos
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InteractPacketPayload() = default;

#if !defined(LL_PLAT_A)
    InteractPacketPayload(
        ::InteractPacketPayload::Action action,
        ::ActorRuntimeID                targetId,
        ::std::optional<::Vec3> const&  pos
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::InteractPacketPayload::Action action, ::ActorRuntimeID targetId, ::std::optional<::Vec3> const& pos);
#endif
    // NOLINTEND
};
