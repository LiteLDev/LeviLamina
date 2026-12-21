#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Random;
namespace Json { class Value; }
// clang-format on

struct Sound {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mName;
    float         mVolumeMin;
    float         mPitchMin;
    float         mVolumeMax;
    float         mPitchMax;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Sound(::Json::Value const& root, ::std::string const& name, float vmin, float vmax, float pmin, float pmax);

    MCNAPI Sound(::Sound const&);

#if defined(LL_PLAT_C)
    MCNAPI ~Sound();
#endif

    MCNAPI float getPitch(::Random& random) const;

    MCNAPI float getVolume(::Random& random) const;

#if defined(LL_PLAT_C)
    MCNAPI ::Sound& operator=(::Sound const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Sound() = default;

    Sound(::std::string const&, float, float);

    Sound(::std::string const&, float, float, float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Sound& operator=(Sound const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Json::Value const& root, ::std::string const& name, float vmin, float vmax, float pmin, float pmax);

    MCNAPI void* $constructor(::Sound const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
