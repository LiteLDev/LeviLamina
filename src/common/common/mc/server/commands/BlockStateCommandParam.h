#pragma once

#include "ll/api/Expected.h"
#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/block/Block.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockState;
class CommandOutput;
class CompoundTag;
// clang-format on

class BlockStateCommandParam {
public:
    // BlockStateCommandParam inner types define
    enum class Type : LL_PLATVAL_CA(int, uint){
        Integer = 0,
        Float   = 1,
        Bool    = 2,
        String  = 3,
        Invalid = 4,
    };

public:
    LLNDAPI ll::Expected<Block::BlockStateValueType> toStateValue() const;

    LLNDAPI static ll::Expected<Block::BlockStatesType> toStateMap(std::vector<BlockStateCommandParam> const&);

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mBlockState;
    ::std::string                  mValue;
    ::BlockStateCommandParam::Type mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockStateCommandParam(::BlockStateCommandParam const&) = default;
#endif

#if defined(LL_PLAT_A)
    MCAPI ~BlockStateCommandParam();
#else
    ~BlockStateCommandParam() = default;
#endif

    MCNAPI bool _createCompoundTag(::CompoundTag& tag, ::CommandOutput& output) const;

    MCNAPI ::BlockState const* getBlockState(::Block const& block) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockStateCommandParam(::std::string, ::std::string, ::BlockStateCommandParam::Type);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockStateCommandParam& operator=(BlockStateCommandParam const&);
    BlockStateCommandParam();
#endif

#if defined(LL_PLAT_A)
    BlockStateCommandParam();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockStateCommandParam const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::std::vector<::BlockStateCommandParam>>();
// clang-format on
#endif
