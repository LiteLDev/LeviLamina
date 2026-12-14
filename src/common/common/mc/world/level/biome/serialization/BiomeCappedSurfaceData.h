#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_C)
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

struct BiomeCappedSurfaceData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<uint>   mFloorBlocks;
    ::std::vector<uint>   mCeilingBlocks;
    ::std::optional<uint> mSeaBlock;
    ::std::optional<uint> mFoundationBlock;
    ::std::optional<uint> mBeachBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::BiomeCappedSurfaceData& operator=(::BiomeCappedSurfaceData&&);
#endif

    MCNAPI bool operator==(::BiomeCappedSurfaceData const& other) const;

#if !defined(LL_PLAT_C)
    MCNAPI void write(::BinaryStream& stream) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI BiomeCappedSurfaceData(::BiomeCappedSurfaceData const&);

    MCNAPI ~BiomeCappedSurfaceData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeCappedSurfaceData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeCappedSurfaceData& operator=(BiomeCappedSurfaceData const&);
    BiomeCappedSurfaceData(BiomeCappedSurfaceData const&);
#endif

#if defined(LL_PLAT_A)
    BiomeCappedSurfaceData& operator=(BiomeCappedSurfaceData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static ::Bedrock::Result<::BiomeCappedSurfaceData> read(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BiomeCappedSurfaceData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
