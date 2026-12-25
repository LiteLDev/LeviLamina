#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct InternalPacket; }
// clang-format on

namespace DataStructures {

template <typename T0, typename T1, bool T2>
class Heap {};

template <>
class Heap<uint64, ::RakNet::InternalPacket*, 0> {
public:
    // Heap<uint64_t, RakNet::InternalPacket*, 0> inner types declare
    // clang-format off
    struct HeapNode;
    // clang-format on

    // Heap<uint64_t, RakNet::InternalPacket*, 0> inner types define
    struct HeapNode {
    public:
        // member variables
        // NOLINTBEGIN
        uint64                    weight;
        ::RakNet::InternalPacket* data;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        HeapNode() = default;

        HeapNode(uint64 const&, ::RakNet::InternalPacket* const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> heap;
    bool                        optimizeNextSeriesPush;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::InternalPacket* Pop(uint startingIndex);
#endif

    MCNAPI void Push(uint64 const& weight, ::RakNet::InternalPacket* const& data, char const* file, uint line);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Heap() = default;

    ~Heap() = default;
    // NOLINTEND
};

} // namespace DataStructures
