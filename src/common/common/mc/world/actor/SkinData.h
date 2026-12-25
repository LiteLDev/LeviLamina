#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace Json { class Value; }
// clang-format on

struct SkinData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<int> mVariant;
    ::std::optional<int> mMarkVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SkinData(::Actor const& actor);
#endif

    MCNAPI explicit SkinData(::Json::Value const& skinDataJson);

    MCNAPI void applyToActor(::Actor& actor) const;

#if !defined(LL_PLAT_S)
    MCNAPI ::Json::Value serialize() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool softMatch(::SkinData const& skinRef, bool& perfectMatch) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SkinData() = default;

#if !defined(LL_PLAT_A)
    explicit SkinData(::Actor const& actor);
#endif

    SkinData(int, int);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Actor const& actor);
#endif

    MCNAPI void* $constructor(::Json::Value const& skinDataJson);
    // NOLINTEND
};
