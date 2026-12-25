#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/Model.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BaseActorRenderContext;
class GeometryPtr;
class ScreenContext;
// clang-format on

class SkeletonHeadModel : public ::Model {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mDefaultMaterial;
    ::mce::MaterialPtr mGlintMaterial;
    ::ModelPart        mHead;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void render(
        ::ScreenContext& screenContext,
        ::Actor&         e,
        float            time,
        float            r,
        float            bob,
        float            yRot,
        float            xRot,
        float            scale
    ) /*override*/;

#if defined(LL_PLAT_A)
    virtual void setupAnim(float time, float r, float bob, float yRot, float xRot, float scale) /*override*/;
#endif

    virtual void render(::ScreenContext& screenContext) /*override*/;

    virtual void render(::BaseActorRenderContext&) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setupAnim(float time, float r, float bob, float yRot, float xRot, float scale) /*override*/;
#endif

    virtual ~SkeletonHeadModel() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI explicit SkeletonHeadModel(::GeometryPtr source);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit SkeletonHeadModel(::GeometryPtr const source);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SkeletonHeadModel() = default;

    SkeletonHeadModel(int, int, int, int);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI void* $constructor(::GeometryPtr source);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::GeometryPtr const source);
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
    MCNAPI void $render(
        ::ScreenContext& screenContext,
        ::Actor&         e,
        float            time,
        float            r,
        float            bob,
        float            yRot,
        float            xRot,
        float            scale
    );

#if defined(LL_PLAT_A)
    MCNAPI void $setupAnim(float time, float r, float bob, float yRot, float xRot, float scale);
#endif

    MCNAPI void $render(::ScreenContext& screenContext);

    MCNAPI void $render(::BaseActorRenderContext&);

#if defined(LL_PLAT_C)
    MCNAPI void $setupAnim(float time, float r, float bob, float yRot, float xRot, float scale);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
