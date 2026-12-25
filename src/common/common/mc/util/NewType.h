#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace ClientBlockPipeline { template <typename T0> struct ArrayCache; }
#endif
// clang-format on

template <typename T0>
struct NewType {
public:
    // NewType inner types define
    using value_type = T0;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkdc8812;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NewType() = default;

    explicit NewType(T0 const&);

    explicit NewType(T0&&);

    NewType(::NewType<T0> const&);

    NewType(::NewType<T0>&&);

    ~NewType() = default;
    // NOLINTEND
};

template <>
struct NewType<::std::string> {
public:
    // NewType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types define
    using value_type = ::std::string;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdc8812;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~NewType();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NewType() = default;

    explicit NewType(::std::string const&);

    explicit NewType(::std::string&&);

    NewType(::NewType<::std::string> const&);

    NewType(::NewType<::std::string>&&);

#if defined(LL_PLAT_A)
    ~NewType() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct NewType<::std::optional<uint>> {
public:
    // NewType<std::optional<uint32_t>> inner types define
    using value_type = ::std::optional<uint>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnkdc8812;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NewType() = default;

    explicit NewType(::std::optional<uint> const&);

    explicit NewType(::std::optional<uint>&&);

    NewType(::NewType<::std::optional<uint>> const&);

    NewType(::NewType<::std::optional<uint>>&&);

    ~NewType() = default;
    // NOLINTEND
};

template <>
struct NewType<ushort> {
public:
    // NewType<uint16_t> inner types define
    using value_type = ushort;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkdc8812;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NewType() = default;

    NewType(::NewType<ushort> const&);

    NewType(::NewType<ushort>&&);

    explicit NewType(ushort const&);

    explicit NewType(ushort&&);

    ~NewType() = default;
    // NOLINTEND
};

template <>
struct NewType<uint64> {
public:
    // NewType<uint64_t> inner types define
    using value_type = uint64;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdc8812;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NewType() = default;

    NewType(::NewType<uint64> const&);

    NewType(::NewType<uint64>&&);

    explicit NewType(uint64 const&);

    explicit NewType(uint64&&);

    ~NewType() = default;
    // NOLINTEND
};

template <>
struct NewType<uchar> {
public:
    // NewType<uint8_t> inner types define
    using value_type = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkdc8812;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NewType() = default;

    NewType(::NewType<uchar> const&);

    NewType(::NewType<uchar>&&);

    explicit NewType(uchar const&);

    explicit NewType(uchar&&);

    ~NewType() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_S)
template <>
struct NewType<::std::optional<uint64>> {
public:
    // NewType<std::optional<uint64_t>> inner types define
    using value_type = ::std::optional<uint64>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdc8812;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NewType() = default;

    explicit NewType(::std::optional<uint64> const&);

    explicit NewType(::std::optional<uint64>&&);

    NewType(::NewType<::std::optional<uint64>> const&);

    NewType(::NewType<::std::optional<uint64>>&&);

    ~NewType() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
struct NewType<::ClientBlockPipeline::ArrayCache<float>> {
public:
    // NewType<ClientBlockPipeline::ArrayCache<float32_t>> inner types define
    using value_type = ::ClientBlockPipeline::ArrayCache<float>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 32000> mUnkdc8812;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NewType() = default;

    explicit NewType(::ClientBlockPipeline::ArrayCache<float> const&);

    explicit NewType(::ClientBlockPipeline::ArrayCache<float>&&);

    NewType(::NewType<::ClientBlockPipeline::ArrayCache<float>> const&);

    NewType(::NewType<::ClientBlockPipeline::ArrayCache<float>>&&);

    ~NewType() = default;
    // NOLINTEND
};
#endif
