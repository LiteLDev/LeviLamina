#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/enums/ShaderPrimitiveTypes.h"

namespace mce {

template <typename T0, T0 T1>
struct PrimitiveTypeFromEnumType {};

template <>
struct PrimitiveTypeFromEnumType<::mce::ShaderPrimitiveTypes, (::mce::ShaderPrimitiveTypes)1> {
public:
    // PrimitiveTypeFromEnumType<mce::ShaderPrimitiveTypes, 1> inner types define
#if defined(LL_PLAT_C)
    using LengthOfArray = ::std::integral_constant<int, 1>;

    using PrimativeLength = ::std::integral_constant<int, 1>;
#endif

    using data_type = float*;

    using value_type = float;
};

template <>
struct PrimitiveTypeFromEnumType<::mce::ShaderPrimitiveTypes, (::mce::ShaderPrimitiveTypes)4> {
public:
    // PrimitiveTypeFromEnumType<mce::ShaderPrimitiveTypes, 4> inner types define
#if defined(LL_PLAT_C)
    using LengthOfArray = ::std::integral_constant<int, 1>;

    using PrimativeLength = ::std::integral_constant<int, 4>;
#endif

    using data_type = ::glm::vec4*;

    using value_type = ::glm::vec4;
};

} // namespace mce
