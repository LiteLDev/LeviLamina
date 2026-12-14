#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/Model.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
// clang-format on

class DecoratedPotFace : public ::Model {
public:
    // DecoratedPotFace inner types declare
    // clang-format off
    struct Alignment;
    // clang-format on

    // DecoratedPotFace inner types define
    struct Alignment {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 mRotation;
        ::Vec3 mPosition;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mDefaultMaterial;
    ::mce::MaterialPtr mGuiMaterial;
    ::ModelPart        mModel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void render(::ScreenContext& screenContext) /*override*/;

    virtual ~DecoratedPotFace() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DecoratedPotFace(::DecoratedPotFace::Alignment const& alignment);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DecoratedPotFace();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::DecoratedPotFace::Alignment const& alignment);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};
