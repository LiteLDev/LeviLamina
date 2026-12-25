#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::rtc_units_impl {

template <typename T0>
class UnitBase : public ::ll::IndirectReturn<UnitBase<T0>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk332eb8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool IsFinite() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UnitBase() = default;

    explicit UnitBase(int64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnitBase& operator=(UnitBase const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static T0 Zero();
#endif
    // NOLINTEND
};

} // namespace webrtc::rtc_units_impl
