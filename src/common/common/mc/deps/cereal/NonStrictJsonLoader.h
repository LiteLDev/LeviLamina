#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/BasicLoader.h"
#include "mc/deps/cereal/ResultCode.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct LoaderConfig; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace cereal {

class NonStrictJsonLoader : public ::cereal::BasicLoader {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NonStrictJsonLoader() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NonStrictJsonLoader(
        ::cereal::ReflectionCtx const& reflectionCtx,
        ::cereal::ResultCode           errorCodes,
        ::cereal::LoaderConfig const&  config
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NonStrictJsonLoader(
        ::cereal::ReflectionCtx const& reflectionCtx,
        ::cereal::ResultCode           errorCodes,
        ::cereal::LoaderConfig const&  config
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NonStrictJsonLoader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx const& reflectionCtx,
        ::cereal::ResultCode           errorCodes,
        ::cereal::LoaderConfig const&  config
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace cereal
