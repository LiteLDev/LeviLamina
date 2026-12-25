#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/phys/HitResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ClientHitDetectCoordinator;
class IClientInstance;
class LocalPlayer;
// clang-format on

class HitDetectSystem {
public:
    // member variables
    // NOLINTBEGIN
    float                         mPickRange;
    float                         mInteractRange;
    bool                          mEvaluated;
    ::HitResult                   mViewHitResult;
    ::HitResult                   mViewLastHitResult;
    ::HitResult                   mViewLiquidHitResult;
    ::HitResult                   mViewLastLiquidHitResult;
    ::HitResult                   mPickHitResult;
    ::HitResult                   mPickLastHitResult;
    ::HitResult                   mPickLiquidHitResult;
    ::HitResult                   mPickLastLiquidHitResult;
    ::ClientHitDetectCoordinator& mEventCoordinator;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HitDetectSystem();

    virtual void reset();

    virtual void tick();

    virtual void evaluate(::IClientInstance& client, float a);

    virtual void _evaluateType(
        ::IClientInstance& client,
        float              a,
        ::Actor&           cameraEntity,
        ::LocalPlayer&     player,
        bool               isPicking,
        ::HitResult&       hitResult,
        ::HitResult&       liquidHitResult
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit HitDetectSystem(::ClientHitDetectCoordinator& eventCoordinator);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HitDetectSystem& operator=(HitDetectSystem const&);
    HitDetectSystem();
    HitDetectSystem(HitDetectSystem const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ClientHitDetectCoordinator& eventCoordinator);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $reset();

    MCNAPI void $tick();

    MCNAPI void $evaluate(::IClientInstance& client, float a);

    MCNAPI void $_evaluateType(
        ::IClientInstance& client,
        float              a,
        ::Actor&           cameraEntity,
        ::LocalPlayer&     player,
        bool               isPicking,
        ::HitResult&       hitResult,
        ::HitResult&       liquidHitResult
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
