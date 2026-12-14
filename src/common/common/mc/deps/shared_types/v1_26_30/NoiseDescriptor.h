#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30 {

struct NoiseDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string        mName;
    int                  mFirstOctave;
    ::std::vector<float> mAmplitudes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI NoiseDescriptor(::SharedTypes::v1_26_30::NoiseDescriptor const&);

    MCNAPI ::SharedTypes::v1_26_30::NoiseDescriptor& operator=(::SharedTypes::v1_26_30::NoiseDescriptor&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_30::NoiseDescriptor const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NoiseDescriptor& operator=(NoiseDescriptor const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::NoiseDescriptor const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30
