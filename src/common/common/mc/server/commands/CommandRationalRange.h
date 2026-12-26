#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandFloatRange.h"
#include "mc/server/commands/CommandIntegerRange.h"

class CommandRationalRange {
public:
    // CommandRationalRange inner types define
    enum class BoundType : uchar {
        Undefined = 0,
        Min       = 1,
        Max       = 2,
    };

    enum class ValueType : int {
        Undefined = 0,
        Int       = 1,
        Float     = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::CommandIntegerRange, ::CommandFloatRange> mRange;
    ::CommandRationalRange::ValueType                          mValueType;
    ::CommandRationalRange::BoundType                          mBoundType;
    bool                                                       mInvert;
    bool                                                       mInclusive;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandRationalRange();

    MCNAPI CommandRationalRange(float minFloatVal, float maxFloatVal, bool invert, bool inclusive);

    MCNAPI CommandRationalRange(int minIntVal, int maxIntVal, bool invert, bool inclusive);
#endif

    MCNAPI ::CommandRationalRange changeToValueType(::CommandRationalRange::ValueType const& valueType);

#if defined(LL_PLAT_A)
    MCNAPI ::std::variant<int, float> getMaxValue() const;

    MCNAPI ::std::variant<int, float> getMinValue() const;

    MCNAPI bool hasBoundType(::CommandRationalRange::BoundType const& type) const;

    MCNAPI bool isOfValueType(::CommandRationalRange::ValueType const& valueType) const;
#endif

    MCNAPI bool isWithinRange(::std::variant<int, float> const& value) const;

    MCNAPI void setInvert(bool val);

    MCNAPI void setValue(::std::variant<int, float> const& value, ::CommandRationalRange::BoundType const& type);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandRationalRange() = default;

    CommandRationalRange(float minFloatVal, float maxFloatVal, bool invert, bool inclusive);

    CommandRationalRange(int minIntVal, int maxIntVal, bool invert, bool inclusive);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(float minFloatVal, float maxFloatVal, bool invert, bool inclusive);

    MCNAPI void* $constructor(int minIntVal, int maxIntVal, bool invert, bool inclusive);
#endif
    // NOLINTEND
};
