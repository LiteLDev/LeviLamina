#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/block_utils/BlockUtilityFloodMatchCriteria.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace Editor::BlockUtils::Task {

class BlockCriteriaMatcher {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnka2ec57;
    ::ll::UntypedStorage<8, 8>  mUnk120d66;
    ::ll::UntypedStorage<1, 1>  mUnk2f8ca7;
    ::ll::UntypedStorage<8, 64> mUnkd5f269;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlockCriteriaMatcher(
        ::Block const&                                             seedBlock,
        ::Editor::BlockUtils::Task::BlockUtilityFloodMatchCriteria criteria,
        ::std::vector<::std::string> const&                        customBlockList
    );

    MCNAPI ~BlockCriteriaMatcher();

    MCNAPI bool operator()(::Block const& block) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockCriteriaMatcher& operator=(BlockCriteriaMatcher const&);
    BlockCriteriaMatcher();
    BlockCriteriaMatcher(BlockCriteriaMatcher const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Block const&                                             seedBlock,
        ::Editor::BlockUtils::Task::BlockUtilityFloodMatchCriteria criteria,
        ::std::vector<::std::string> const&                        customBlockList
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
