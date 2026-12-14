#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
// clang-format on

struct CrackRenderObject {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::mce::Mesh> mMesh;
    ::mce::MaterialPtr const*      mCrackMat;
    bool                           mAlphaTest;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CrackRenderObject();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
