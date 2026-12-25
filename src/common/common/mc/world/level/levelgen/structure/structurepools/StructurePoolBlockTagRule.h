#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class Block;
class CompoundTag;
#endif
class IStructurePoolBlockTagPredicate;
#if defined(LL_PLAT_C)
namespace Util { class XXHash; }
#endif
// clang-format on

class StructurePoolBlockTagRule {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::IStructurePoolBlockTagPredicate> const mSourcePredicate;
    ::std::string const                                        mResultKey;
    ::std::string const                                        mResultValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StructurePoolBlockTagRule(
        ::std::unique_ptr<::IStructurePoolBlockTagPredicate>&& sourceBlockTagPredicate,
        ::std::string                                          resultKey,
        ::std::string                                          resultValue
    );

#if !defined(LL_PLAT_A)
    MCNAPI ~StructurePoolBlockTagRule();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void appendMetadataKey(::Util::XXHash& hash) const;

    MCNAPI bool processRule(::Block const& sourceBlock, ::CompoundTag& sourceTag) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructurePoolBlockTagRule();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::IStructurePoolBlockTagPredicate>&& sourceBlockTagPredicate,
        ::std::string                                          resultKey,
        ::std::string                                          resultValue
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
