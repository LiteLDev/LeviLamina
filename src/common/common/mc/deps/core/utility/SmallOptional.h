#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/BlendingBlockType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> struct DefaultSmallOptionalTraits; }
struct BiomeIdType;
// clang-format on

namespace Bedrock {

template <typename T0, typename T1>
class SmallOptional {};

template <>
class SmallOptional<::BlendingBlockType, ::Bedrock::DefaultSmallOptionalTraits<::BlendingBlockType>>
: public ::ll::IndirectReturn<
      SmallOptional<::BlendingBlockType, ::Bedrock::DefaultSmallOptionalTraits<::BlendingBlockType>>> {
public:
    // SmallOptional<BlendingBlockType, Bedrock::DefaultSmallOptionalTraits<BlendingBlockType>> inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::BlendingBlockType;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk48575b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SmallOptional() = default;

    SmallOptional(
        ::Bedrock::SmallOptional<::BlendingBlockType, ::Bedrock::DefaultSmallOptionalTraits<::BlendingBlockType>> const&
    );

    SmallOptional(
        ::Bedrock::SmallOptional<::BlendingBlockType, ::Bedrock::DefaultSmallOptionalTraits<::BlendingBlockType>>&&
    );

    explicit SmallOptional(::BlendingBlockType);
    // NOLINTEND
};

template <>
class SmallOptional<float, ::Bedrock::DefaultSmallOptionalTraits<float>>
: public ::ll::IndirectReturn<SmallOptional<float, ::Bedrock::DefaultSmallOptionalTraits<float>>> {
public:
    // SmallOptional<float32_t, Bedrock::DefaultSmallOptionalTraits<float32_t>> inner types define
#if !defined(LL_PLAT_A)
    using value_type = float;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk48575b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SmallOptional() = default;

    SmallOptional(::Bedrock::SmallOptional<float, ::Bedrock::DefaultSmallOptionalTraits<float>> const&);

    SmallOptional(::Bedrock::SmallOptional<float, ::Bedrock::DefaultSmallOptionalTraits<float>>&&);

    explicit SmallOptional(float);
    // NOLINTEND
};

template <>
class SmallOptional<short, ::Bedrock::DefaultSmallOptionalTraits<short>>
: public ::ll::IndirectReturn<SmallOptional<short, ::Bedrock::DefaultSmallOptionalTraits<short>>> {
public:
    // SmallOptional<int16_t, Bedrock::DefaultSmallOptionalTraits<int16_t>> inner types define
#if !defined(LL_PLAT_A)
    using value_type = short;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk48575b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SmallOptional() = default;

    SmallOptional(::Bedrock::SmallOptional<short, ::Bedrock::DefaultSmallOptionalTraits<short>> const&);

    SmallOptional(::Bedrock::SmallOptional<short, ::Bedrock::DefaultSmallOptionalTraits<short>>&&);

    explicit SmallOptional(short);
    // NOLINTEND
};

template <>
class SmallOptional<schar, ::Bedrock::DefaultSmallOptionalTraits<schar>>
: public ::ll::IndirectReturn<SmallOptional<schar, ::Bedrock::DefaultSmallOptionalTraits<schar>>> {
public:
    // SmallOptional<int8_t, Bedrock::DefaultSmallOptionalTraits<int8_t>> inner types define
#if !defined(LL_PLAT_A)
    using value_type = schar;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk48575b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SmallOptional() = default;

    SmallOptional(::Bedrock::SmallOptional<schar, ::Bedrock::DefaultSmallOptionalTraits<schar>> const&);

    SmallOptional(::Bedrock::SmallOptional<schar, ::Bedrock::DefaultSmallOptionalTraits<schar>>&&);

    explicit SmallOptional(schar);
    // NOLINTEND
};

template <>
class SmallOptional<::BiomeIdType, ::Bedrock::DefaultSmallOptionalTraits<::BiomeIdType>>
: public ::ll::IndirectReturn<SmallOptional<::BiomeIdType, ::Bedrock::DefaultSmallOptionalTraits<::BiomeIdType>>> {
public:
    // SmallOptional<BiomeIdType, Bedrock::DefaultSmallOptionalTraits<BiomeIdType>> inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::BiomeIdType;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk48575b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SmallOptional() = default;

    SmallOptional(::Bedrock::SmallOptional<::BiomeIdType, ::Bedrock::DefaultSmallOptionalTraits<::BiomeIdType>> const&);

    SmallOptional(::Bedrock::SmallOptional<::BiomeIdType, ::Bedrock::DefaultSmallOptionalTraits<::BiomeIdType>>&&);

    explicit SmallOptional(::BiomeIdType);
    // NOLINTEND
};

} // namespace Bedrock
