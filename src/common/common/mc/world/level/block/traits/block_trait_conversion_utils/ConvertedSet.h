#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockType;
class HashedString;
// clang-format on

namespace BlockTraitConversionUtils {

struct ConvertedSet {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::reference_wrapper<::HashedString const>> const mNames;
    ::std::function<::std::optional<int>(::BlockType const&, int)>      mGetter;
    ::std::function<::Block const*(::BlockType const&, int, int)>       mSetter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ConvertedSet();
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

} // namespace BlockTraitConversionUtils
