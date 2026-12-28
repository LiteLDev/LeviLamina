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

class BedModel : public ::Model {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mDefaultMaterial;
    ::ModelPart        mBody;
    ::ModelPart        mLeg0;
    ::ModelPart        mLeg1;
    ::ModelPart        mLeg2;
    ::ModelPart        mLeg3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BedModel() /*override*/;

    virtual void render(::ScreenContext& screenContext) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BedModel(::GeometryPtr source);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BedModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::GeometryPtr source);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
