#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class IDataInput;
class IDataOutput;
class Tag;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace NbtIo {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<void> loadTagPayload(::Tag& tag, ::IDataInput& dis, int depth);

MCAPI ::Bedrock::Result<::std::unique_ptr<::CompoundTag>> read(::IDataInput& dis);

MCNAPI ::Bedrock::Result<::std::unique_ptr<::CompoundTag>> readNamedCompoundTag(::IDataInput& dis, ::std::string& name);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> readOrGetEmpty(::IDataInput& dis);

MCAPI void write(::CompoundTag const* tag, ::IDataOutput& dos);

MCNAPI void writeNamedTag(::std::string const& name, ::Tag const& tag, ::IDataOutput& dos, int depth);
// NOLINTEND

} // namespace NbtIo
