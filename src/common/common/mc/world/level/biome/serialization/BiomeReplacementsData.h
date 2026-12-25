#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
struct BiomeReplacementData;
// clang-format on

struct BiomeReplacementsData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BiomeReplacementData> mBiomeReplacements;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void write(::BinaryStream& stream) const;

    MCNAPI ~BiomeReplacementsData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeReplacementsData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Result<::BiomeReplacementsData> read(::ReadOnlyBinaryStream& stream);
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
