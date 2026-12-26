#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LevelSeed64 : public ::ll::IndirectReturn<LevelSeed64> {
public:
    // LevelSeed64 inner types define
    using ValueType = uint64;

public:
    // member variables
    // NOLINTBEGIN
    uint64 mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint to32BitRandomSeed() const;
#endif

    MCNAPI ::std::string toUiString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelSeed64() = default;

    explicit LevelSeed64(int val) { mValue = val; }

    explicit LevelSeed64(int64 val) { mValue = val; }

    explicit LevelSeed64(uint val) { mValue = val; }

    explicit LevelSeed64(uint64 val) { mValue = val; }
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::LevelSeed64 fromUnsigned32(uint value);
#endif
    // NOLINTEND
};
