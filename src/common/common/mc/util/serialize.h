#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class CompoundTag;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

template <typename T0>
struct serialize {};

template <>
struct serialize<::CompoundTag> {
public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Bedrock::Result<::CompoundTag> read(::ReadOnlyBinaryStream& stream);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static void write(::CompoundTag const& item, ::BinaryStream& stream);
    // NOLINTEND
};
