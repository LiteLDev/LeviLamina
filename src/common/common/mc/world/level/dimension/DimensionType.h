#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DimensionType {
public:
    // member variables
    // NOLINTBEGIN
    int mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isCustom() const;

    MCNAPI int value() const;
#endif
    // NOLINTEND

public:
    operator int() const { return mValue; }
    DimensionType(int const value) : mValue(value) {}
    DimensionType() { mValue = 0; }
};

template <>
struct std::hash<DimensionType> {
    size_t operator()(DimensionType const& dimensionType) const noexcept {
        return std::hash<int>()(dimensionType.mValue);
    }
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::DimensionType>();
// clang-format on
#endif
