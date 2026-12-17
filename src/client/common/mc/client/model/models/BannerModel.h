#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/Model.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

class BannerModel : public ::Model {
public:
    // member variables
    // NOLINTBEGIN
    ::ModelPart        mFlag;
    ::ModelPart        mPole;
    ::ModelPart        mLongPole;
    ::ModelPart        mBar;
    ::mce::MaterialPtr mBannerMaterial;
    ::mce::MaterialPtr mBannerPoleMaterial;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BannerModel() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI BannerModel(uint textureWidth, uint textureHeight);
#endif

#if defined(LL_PLAT_A)
    MCNAPI BannerModel(uint const textureWidth, uint const textureHeight);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BannerModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(uint textureWidth, uint textureHeight);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint const textureWidth, uint const textureHeight);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
