#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_C)
class HashedString;
#endif
// clang-format on

namespace Editor::BlockMask {

class BlockMaskList {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkb5b97f;
    ::ll::UntypedStorage<4, 4>  mUnk8d7bd4;
    ::ll::UntypedStorage<1, 1>  mUnkf76b97;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockMaskList();

#if defined(LL_PLAT_C)
    MCNAPI bool containsBlock(::HashedString const& blockName) const;
#endif

    MCNAPI bool match(::Block const* block) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockMaskList() = default;

    BlockMaskList(::Editor::BlockMask::BlockMaskList const&) = default;

    BlockMaskList(::Editor::BlockMask::BlockMaskList&&) = default;

    ::Editor::BlockMask::BlockMaskList& operator=(::Editor::BlockMask::BlockMaskList const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::BlockMask
