#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BidirectionalUnorderedMap.h"

// auto generated forward declare list
// clang-format off
class BlockState;
class BlockStateMeta;
#if defined(LL_PLAT_A)
class BlockType;
#endif
class CustomBlockStateVariant;
namespace Json { class Value; }
struct BlockStateDefinition;
// clang-format on

class BlockStateGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::CustomBlockStateVariant>> mRegisteredBlockStates;
    ::BidirectionalUnorderedMap<uint64, ::std::string>          mHashNames;
    ::BidirectionalUnorderedMap<int, uint64>                    mIdNames;
    ::std::map<int, ::std::unique_ptr<::BlockStateMeta>>        mBlockStates;
    ::std::map<int, ::std::unique_ptr<::BlockStateMeta>>        mJsonBlockStates;
    uint64                                                      lastStateID;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) BlockStateGroup();

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~BlockStateGroup();

    MCNAPI ::BlockStateMeta const* getBlockStateFromHash(uint64 const& h) const;

    MCNAPI ::BlockStateMeta const* getBlockStateFromName(::std::string const& name) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void registerBlockStateDefinition(::BlockStateDefinition const& def);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void registerExistingBlockState(::BlockState const& state);

#if defined(LL_PLAT_A)
    MCNAPI void registerToBlock(::BlockType& block);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool
    loadBlockStateFromJson(::BlockStateDefinition& blockState, ::std::string const& name, ::Json::Value const& root);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
