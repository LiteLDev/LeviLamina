#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct EffectDuration : public ::ll::IndirectReturn<EffectDuration> {
public:
    // member variables
    // NOLINTBEGIN
    int mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<int> getValue() const;

    MCNAPI int getValueForSerialization() const;

    MCNAPI bool isInfinite() const;

    MCNAPI bool operator!=(int rhs) const;

    MCNAPI bool operator!=(::EffectDuration const& rhs) const;

    MCNAPI ::EffectDuration operator*(float rhs) const;

    MCNAPI ::EffectDuration operator+(::EffectDuration const& rhs) const;

    MCNAPI ::EffectDuration& operator-=(int rhs);

    MCNAPI ::EffectDuration operator/(float rhs) const;

    MCNAPI bool operator<(int rhs) const;

    MCNAPI bool operator<(::EffectDuration const& rhs) const;

    MCNAPI bool operator<=(int rhs) const;

    MCNAPI bool operator<=(::EffectDuration const& rhs) const;

    MCNAPI bool operator==(::EffectDuration const& rhs) const;

    MCNAPI bool operator>(int rhs) const;

    MCNAPI bool operator>=(::EffectDuration const& rhs) const;

    MCNAPI void scaleAndRoundUp(float multiplier);

    MCNAPI bool tickDown();

    MCNAPI ::std::string toString() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EffectDuration() = default;

    explicit EffectDuration(int);

    EffectDuration(::EffectDuration const&) = default;

    EffectDuration(::EffectDuration&&) = default;

    ::EffectDuration& operator=(::EffectDuration const&) = default;

    ::EffectDuration& operator=(::EffectDuration&&) = default;
    // NOLINTEND
};
