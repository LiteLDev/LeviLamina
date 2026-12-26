#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockStateCommandParam;
class CommandBlockNameResult;
class CommandOutput;
// clang-format on

class CommandBlockName : public ::ll::IndirectReturn<CommandBlockName> {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mBlockNameHash;
    // NOLINTEND

#ifndef LL_PLAT_A
public:
    LLNDAPI std::string const& getBlockName() const;
    LLNDAPI std::string getDescriptionId() const;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CommandBlockName(uint64 blockNameHash);

    MCNAPI ::std::string getDescriptionId() const;

    MCNAPI operator uint64() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CommandBlockNameResult resolveBlock(
        ::std::vector<::BlockStateCommandParam> const& states,
        ::CommandOutput&                               output
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::CommandBlockNameResult
    resolveBlock(::std::vector<::BlockStateCommandParam> const& states, int data, ::CommandOutput& output) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CommandBlockNameResult resolveBlock(int data) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandBlockName() = default;

#if !defined(LL_PLAT_A)
    explicit CommandBlockName(uint64 blockNameHash);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint64 blockNameHash);
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::CommandBlockName>();
// clang-format on
#endif
