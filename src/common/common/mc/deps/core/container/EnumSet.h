#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/renderer/RenderCapability.h"
#include "mc/entity/utilities/history/ComponentBits.h"
#include "mc/platform/brstd/bitset.h"

namespace Bedrock {

template <typename T0, T0 T1>
class EnumSet {};

template <>
class EnumSet<::History::ComponentBits, (::History::ComponentBits)17>
: public ::ll::IndirectReturn<EnumSet<::History::ComponentBits, (::History::ComponentBits)17>> {
public:
    // EnumSet<History::ComponentBits, 17> inner types define
    using container_type = ::brstd::bitset<17, uint>;

#if !defined(LL_PLAT_A)
    using key_type = ::History::ComponentBits;

    using size_type = uint64;
#endif

    using underlying_type = uint;

    using value_type = ::History::ComponentBits;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk49eb54;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::History::ComponentBits, (::History::ComponentBits)17> const&);

    explicit EnumSet(::std::initializer_list<::History::ComponentBits>);
    // NOLINTEND
};

template <>
class EnumSet<::RenderCapability, (::RenderCapability)14>
: public ::ll::IndirectReturn<EnumSet<::RenderCapability, (::RenderCapability)14>> {
public:
    // EnumSet<RenderCapability, 14> inner types define
    using container_type = ::brstd::bitset<14, ushort>;

#if !defined(LL_PLAT_A)
    using key_type = ::RenderCapability;

    using size_type = uint64;
#endif

    using underlying_type = ushort;

    using value_type = ::RenderCapability;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk41e9db;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::RenderCapability, (::RenderCapability)14> const&);

    explicit EnumSet(::std::initializer_list<::RenderCapability>);
    // NOLINTEND
};

} // namespace Bedrock
