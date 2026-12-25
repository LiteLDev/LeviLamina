#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/IsA.h"
#include "mc/deps/renderer/hal/base/PrimitiveTypeFromEnumType.h"
#include "mc/deps/renderer/hal/enums/ShaderPrimitiveTypes.h"
#include "mc/deps/renderer/hal/interface/ShaderConstant.h"

namespace mce {

template <::mce::ShaderPrimitiveTypes T0>
class ShaderConstantWithDataBase {};

template <>
class ShaderConstantWithDataBase<(::mce::ShaderPrimitiveTypes)1>
: public ::mce::ShaderConstant,
  public ::mce::IsA<::mce::ShaderPrimitiveTypes, (::mce::ShaderPrimitiveTypes)1, uchar>,
  public ::mce::PrimitiveTypeFromEnumType<::mce::ShaderPrimitiveTypes, (::mce::ShaderPrimitiveTypes)1> {
public:
    // ShaderConstantWithDataBase<1> inner types define
#if defined(LL_PLAT_C)
    using IsA_t = ::mce::IsA<::mce::ShaderPrimitiveTypes, (::mce::ShaderPrimitiveTypes)1, uchar>;

    using LengthOfArray = ::std::integral_constant<int, 1>;

    using PrimativeLength = ::std::integral_constant<int, 1>;

    using PrimitiveTypeFromEnumType_t =
        ::mce::PrimitiveTypeFromEnumType<::mce::ShaderPrimitiveTypes, (::mce::ShaderPrimitiveTypes)1>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk43f7be;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ShaderConstantWithDataBase() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ShaderConstantWithDataBase& operator=(ShaderConstantWithDataBase const&);
#endif
    // NOLINTEND
};

template <>
class ShaderConstantWithDataBase<(::mce::ShaderPrimitiveTypes)4>
: public ::mce::ShaderConstant,
  public ::mce::IsA<::mce::ShaderPrimitiveTypes, (::mce::ShaderPrimitiveTypes)4, uchar>,
  public ::mce::PrimitiveTypeFromEnumType<::mce::ShaderPrimitiveTypes, (::mce::ShaderPrimitiveTypes)4> {
public:
    // ShaderConstantWithDataBase<4> inner types define
#if defined(LL_PLAT_C)
    using IsA_t = ::mce::IsA<::mce::ShaderPrimitiveTypes, (::mce::ShaderPrimitiveTypes)4, uchar>;

    using LengthOfArray = ::std::integral_constant<int, 1>;

    using PrimativeLength = ::std::integral_constant<int, 4>;

    using PrimitiveTypeFromEnumType_t =
        ::mce::PrimitiveTypeFromEnumType<::mce::ShaderPrimitiveTypes, (::mce::ShaderPrimitiveTypes)4>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk43f7be;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ShaderConstantWithDataBase() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ShaderConstantWithDataBase& operator=(ShaderConstantWithDataBase const&);
#endif
    // NOLINTEND
};

} // namespace mce
