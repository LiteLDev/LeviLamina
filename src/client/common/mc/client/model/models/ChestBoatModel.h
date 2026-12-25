#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/Model.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/shared_types/legacy/Side.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Boat;
class GeometryPtr;
class ScreenContext;
// clang-format on

class ChestBoatModel : public ::Model {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mDefaultMaterial;
    ::ModelPart        mBottom;
    ::ModelPart        mBack;
    ::ModelPart        mFront;
    ::ModelPart        mLeft;
    ::ModelPart        mRight;
    ::ModelPart        mLeftPaddle;
    ::ModelPart        mRightPaddle;
    ::ModelPart        mLid;
    ::ModelPart        mBottomChest;
    ::ModelPart        mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ChestBoatModel() /*override*/;

    virtual void render(
        ::ScreenContext& screenContext,
        ::Actor&         entity,
        float            time,
        float            r,
        float            bob,
        float            yRot,
        float            xRot,
        float            scale
    ) /*override*/;

    virtual void setupAnim(float time, float r, float bob, float yRot, float xRot, float scale) /*override*/;

    virtual ::ModelPart _makePaddle(bool flip, ::ModelPart paddle);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit ChestBoatModel(::GeometryPtr source);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit ChestBoatModel(::GeometryPtr const source);
#endif

    MCNAPI void _animatePaddle(
        ::ModelPart&        paddle,
        ::ScreenContext&    screenContext,
        ::Boat const&       boat,
        ::SharedTypes::Side side,
        float               scale,
        float               a
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChestBoatModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::GeometryPtr source);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::GeometryPtr const source);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $render(
        ::ScreenContext& screenContext,
        ::Actor&         entity,
        float            time,
        float            r,
        float            bob,
        float            yRot,
        float            xRot,
        float            scale
    );

    MCNAPI void $setupAnim(float time, float r, float bob, float yRot, float xRot, float scale);

    MCNAPI ::ModelPart $_makePaddle(bool flip, ::ModelPart paddle);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
