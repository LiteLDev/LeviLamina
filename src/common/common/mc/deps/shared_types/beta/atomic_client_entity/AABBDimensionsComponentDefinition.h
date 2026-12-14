#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::Beta::AtomicClientEntity {

struct AABBDimensionsComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float mWidth;
    float mHeight;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& HEIGHT();

    MCNAPI static ::std::string_view const& NAME();

    MCNAPI static ::std::string_view const& WIDTH();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Beta::AtomicClientEntity
