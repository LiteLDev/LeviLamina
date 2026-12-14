#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/block/block_serialization_utils/NBTState.h"

// auto generated forward declare list
// clang-format off
class Block;
class CompoundTag;
class HashedString;
class IUnknownBlockTypeRegistry;
namespace BlockSerializationUtils { struct NbtToBlockCache; }
// clang-format on

namespace BlockSerializationUtils {

// functions
// NOLINTBEGIN
MCNAPI void initBlockReplaceDataMap();

MCNAPI ::Block const&
getBlockFromNBT(::CompoundTag const& tag, ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::pair<::BlockSerializationUtils::NBTState, ::Block const*> tryGetBlockFromNBT(
    ::CompoundTag const&                        tag,
    ::BlockSerializationUtils::NbtToBlockCache* localCache
);

#if defined(LL_PLAT_A)
MCNAPI void clearBlockReplaceDataMap();

MCNAPI void clearNBTToBlockCache();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::unordered_map<::HashedString, ::std::function<void(int, ::CompoundTag&)>>& BLOCK_REPLACE_DATA_MAP();
// NOLINTEND

} // namespace BlockSerializationUtils
