#pragma once

#include "mc/_HeaderOutputPredefine.h"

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
    // member variables
    // NOLINTBEGIN
    ::std::string                  mBlockState;
    ::std::string                  mValue;
    ::BlockStateCommandParam::Type mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _createCompoundTag(::CompoundTag& tag, ::CommandOutput& output) const;

    MCNAPI ::BlockState const* getBlockState(::Block const& block) const;

#if defined(LL_PLAT_A)
    MCAPI ~BlockStateCommandParam();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockStateCommandParam(::std::string, ::std::string, ::BlockStateCommandParam::Type);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockStateCommandParam();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::std::vector<::BlockStateCommandParam>>();
// clang-format on
#endif
