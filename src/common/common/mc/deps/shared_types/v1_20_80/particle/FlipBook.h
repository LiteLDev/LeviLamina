#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"

namespace SharedTypes::v1_20_80 {

struct FlipBook {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 2> mBaseUVExpr;
    ::std::array<float, 2>                                 mSizeUV;
    ::std::array<float, 2>                                 mStepUV;
    float                                                  mFPS;
    ::SharedTypes::Legacy::ExpressionNode                  mMaxFrame;
    bool                                                   mStretchToLifetime;
    bool                                                   mLoop;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FlipBook();

#if defined(LL_PLAT_A)
    MCNAPI FlipBook(::SharedTypes::v1_20_80::FlipBook const&);

    MCNAPI FlipBook(::SharedTypes::v1_20_80::FlipBook&&);

    MCNAPI ::SharedTypes::v1_20_80::FlipBook& operator=(::SharedTypes::v1_20_80::FlipBook const&);

    MCNAPI ::SharedTypes::v1_20_80::FlipBook& operator=(::SharedTypes::v1_20_80::FlipBook&&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::FlipBook const&);

    MCNAPI void* $constructor(::SharedTypes::v1_20_80::FlipBook&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
