#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Bedrock::PackedPointer::Detail { template <uint64 T0> struct Packed64Config; }
#endif
// clang-format on

namespace Bedrock::PackedPointer {

template <typename T0, bool T1, uint64 T2>
class Packed {};

template <>
class Packed<char const, 1, 0> : public ::ll::IndirectReturn<Packed<char const, 1, 0>> {
public:
    // Packed<char const, 1, 0> inner types define
#if !defined(LL_PLAT_A)
    using Config = ::Bedrock::PackedPointer::Detail::Packed64Config<0>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkb3f4cd;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Packed(char const*, ushort);

    Packed(char const*, uchar, uchar);

    explicit Packed(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Packed& operator=(Packed const&);
    Packed();
    // NOLINTEND
};

} // namespace Bedrock::PackedPointer
