#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

class MaterialVariants {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mSkinningMaterialPtr;
    ::mce::MaterialPtr mSkinningColorMaterialPtr;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) MaterialVariants();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::MaterialVariants const& rhs) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI explicit MaterialVariants(::mce::MaterialPtr const& skinningMaterial);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~MaterialVariants();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MaterialVariants() = default;
#endif

    MaterialVariants(::mce::MaterialPtr const&, ::mce::MaterialPtr const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();

    MCNAPI void* $constructor(::mce::MaterialPtr const& skinningMaterial);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
#endif
    // NOLINTEND
};
