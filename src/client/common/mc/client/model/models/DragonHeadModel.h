#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/Model.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class GeometryPtr;
class ScreenContext;
// clang-format on

class DragonHeadModel : public ::Model {
public:
    // member variables
    // NOLINTBEGIN
    float              mAnimationPos;
    ::mce::MaterialPtr mDefaultMaterial;
    ::mce::MaterialPtr mGlintMaterial;
    ::ModelPart        mHead;
    ::ModelPart        mJaw;
    ::ModelPart        mSnout;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DragonHeadModel() /*override*/;

    virtual void render(::ScreenContext& screenContext) /*override*/;

    virtual void render(::ScreenContext& screenContext, float scale);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit DragonHeadModel(::GeometryPtr source);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit DragonHeadModel(::GeometryPtr const source);

    MCNAPI ::ModelPart const& getHeadModel() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DragonHeadModel();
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $render(::ScreenContext& screenContext);

    MCNAPI void $render(::ScreenContext& screenContext, float scale);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
