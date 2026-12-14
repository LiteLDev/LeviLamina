#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/ControlOption.h"

class FloatControlOption : public ::ControlOption {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(float)> mFloatSetter;
    ::std::function<float()>     mFloatGetter;
    float                        mMinValue;
    float                        mMaxValue;
    float                        mDefaultValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FloatControlOption() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FloatControlOption(
        uint                         controlOptionId,
        ::std::function<void(float)> floatSetter,
        ::std::function<float()>     floatGetter,
        float                        minValue,
        float                        maxValue,
        float                        defaultValue
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FloatControlOption(::FloatControlOption const&) = default;

    ::FloatControlOption& operator=(::FloatControlOption const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloatControlOption();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        uint                         controlOptionId,
        ::std::function<void(float)> floatSetter,
        ::std::function<float()>     floatGetter,
        float                        minValue,
        float                        maxValue,
        float                        defaultValue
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};
