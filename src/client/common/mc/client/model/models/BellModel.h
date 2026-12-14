#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/Model.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ScreenContext;
#endif
// clang-format on

class BellModel : public ::Model {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mDefaultMaterial;
    ::ModelPart        mBellBody;
    ::ModelPart        mBellBase;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BellModel() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BellModel();

#if defined(LL_PLAT_A)
    MCNAPI void renderBell(::ScreenContext& screenContext, float xRot, float zRot);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
