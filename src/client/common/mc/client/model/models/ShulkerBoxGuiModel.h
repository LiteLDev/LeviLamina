#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/Model.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
// clang-format on

class ShulkerBoxGuiModel : public ::Model {
public:
    // ShulkerBoxGuiModel inner types declare
    // clang-format off
    struct FacadeQuad;
    // clang-format on

    // ShulkerBoxGuiModel inner types define
    struct FacadeQuad {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 mPosition0;
        ::Vec3 mPosition1;
        ::Vec3 mPosition2;
        ::Vec3 mPosition3;
        ::Vec3 mNormal;
        ::Vec2 mUv0;
        ::Vec2 mUv1;
        ::Vec2 mUv2;
        ::Vec2 mUv3;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mDefaultMaterial;
    ::ModelPart        mTopFace;
    ::ModelPart        mWestFaces;
    ::ModelPart        mSouthFaces;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void render(::ScreenContext& screenContext) /*override*/;

    virtual ~ShulkerBoxGuiModel() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ShulkerBoxGuiModel();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ShulkerBoxGuiModel() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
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
    MCNAPI void $render(::ScreenContext& screenContext);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
