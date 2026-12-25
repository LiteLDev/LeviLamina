#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/Model.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class Actor;
class GeometryPtr;
class ScreenContext;
// clang-format on

class TridentModel : public ::Model {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mGlintMaterial;
    ::mce::MaterialPtr mDefaultMaterial;
    ::ModelPart        mPole;
    ::ModelPart        mRDent;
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

    virtual ~TridentModel() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit TridentModel(::GeometryPtr source);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit TridentModel(::GeometryPtr const source);

    MCNAPI void setDefaultMaterial();

    MCNAPI void setGlintMaterial();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TridentModel();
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
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
