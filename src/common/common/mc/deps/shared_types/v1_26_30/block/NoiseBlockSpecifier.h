#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_20_60/block/BlockSpecifier.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30 {

struct NoiseBlockSpecifier {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                           mNoise;
    float                                   mThreshold;
    ::SharedTypes::FloatRange               mRange;
    ::SharedTypes::v1_20_60::BlockSpecifier mBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI NoiseBlockSpecifier(::SharedTypes::v1_26_30::NoiseBlockSpecifier const&);

    MCNAPI ::SharedTypes::v1_26_30::NoiseBlockSpecifier& operator=(::SharedTypes::v1_26_30::NoiseBlockSpecifier const&);

    MCNAPI ::SharedTypes::v1_26_30::NoiseBlockSpecifier& operator=(::SharedTypes::v1_26_30::NoiseBlockSpecifier&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_26_30::NoiseBlockSpecifier const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ~NoiseBlockSpecifier();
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
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::NoiseBlockSpecifier const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30
