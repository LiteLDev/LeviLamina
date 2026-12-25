#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/ControlOption.h"

class PointControlOption : public ::ControlOption {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(float)> mXSetter;
    ::std::function<void(float)> mYSetter;
    ::std::function<float()>     mXGetter;
    ::std::function<float()>     mYGetter;
    float                        mDefaultX;
    float                        mDefaultY;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PointControlOption() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PointControlOption(
        uint                         controlOptionId,
        ::std::function<void(float)> xSetter,
        ::std::function<void(float)> ySetter,
        ::std::function<float()>     xGetter,
        ::std::function<float()>     yGetter,
        float                        defaultX,
        float                        defaultY
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PointControlOption(::PointControlOption const&) = default;

    ::PointControlOption& operator=(::PointControlOption const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PointControlOption();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        uint                         controlOptionId,
        ::std::function<void(float)> xSetter,
        ::std::function<void(float)> ySetter,
        ::std::function<float()>     xGetter,
        ::std::function<float()>     yGetter,
        float                        defaultX,
        float                        defaultY
    );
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
