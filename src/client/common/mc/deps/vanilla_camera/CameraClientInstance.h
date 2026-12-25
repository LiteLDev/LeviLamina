#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_camera/ICameraClientInstance.h"

// auto generated forward declare list
// clang-format off
class Actor;
class IClientInstance;
class LocalPlayer;
class StrictEntityContext;
class Vec2;
// clang-format on

class CameraClientInstance : public ::ICameraClientInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance& mClient;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Actor* getCameraActor() /*override*/;

    virtual ::std::optional<::StrictEntityContext> getCameraEntity() /*override*/;

    virtual ::std::optional<bool> isUnderLiquid() /*override*/;

    virtual float getFrameAlpha() /*override*/;

    virtual ::LocalPlayer* getLocalPlayer() /*override*/;

    virtual ::Vec2 getLookDelta() /*override*/;

    virtual float getSecondsSinceProgramStart() /*override*/;

    virtual ~CameraClientInstance() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CameraClientInstance(::IClientInstance&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraClientInstance& operator=(CameraClientInstance const&);
    CameraClientInstance();
    CameraClientInstance(CameraClientInstance const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Actor* $getCameraActor();

    MCNAPI ::std::optional<::StrictEntityContext> $getCameraEntity();

    MCNAPI ::std::optional<bool> $isUnderLiquid();

    MCNAPI float $getFrameAlpha();

    MCNAPI ::LocalPlayer* $getLocalPlayer();

    MCNAPI ::Vec2 $getLookDelta();

    MCNAPI float $getSecondsSinceProgramStart();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
