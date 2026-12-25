#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/CopperType.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Bedrock { template <typename T0, typename T1, T0 T2> requires std::is_enum_v<T0> class DenseEnumMap; }
// clang-format on

struct CopperBlockSet {
public:
    // CopperBlockSet inner types declare
    // clang-format off
    class HashedStringRef;
    // clang-format on

    // CopperBlockSet inner types define
    using CopperTypeBlocks = ::Bedrock::DenseEnumMap<::CopperType, ::CopperBlockSet::HashedStringRef, (::CopperType)4>;

    class HashedStringRef : public ::ll::IndirectReturn<HashedStringRef> {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString const* mPtr;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit HashedStringRef(::HashedString const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        HashedStringRef();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mBlocks;
    ::ll::UntypedStorage<8, 32> mWaxedBlocks;
    // NOLINTEND
};
