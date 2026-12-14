#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
struct LevelSummary;
// clang-format on

namespace OreUI {

struct LevelSummaryBindings {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::AllowListPath mWorldIconPathString;
    ::std::string          mFileSizeString;
    ::std::string          mLastSavedString;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelSummaryBindings(
        ::LevelSummary const&                                      levelSummary,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI ~LevelSummaryBindings();

#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::LevelSummaryBindings& operator=(::OreUI::LevelSummaryBindings&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LevelSummaryBindings& operator=(LevelSummaryBindings const&);
    LevelSummaryBindings();
    LevelSummaryBindings(LevelSummaryBindings const&);
#endif

#if defined(LL_PLAT_A)
    LevelSummaryBindings();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::LevelSummary const&                                      levelSummary,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
