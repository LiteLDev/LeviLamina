#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentView;
struct PackIdVersion;
// clang-format on

struct ContentViews {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::ContentView> mSelectedContentView;
    ::Bedrock::NonOwnerPointer<::ContentView> mGlobalContentView;
    ::Bedrock::NonOwnerPointer<::ContentView> mAvailableContentView;
    ::Bedrock::NonOwnerPointer<::ContentView> mRealmsContentView;
    ::Bedrock::NonOwnerPointer<::ContentView> mInvalidContentView;
    ::Bedrock::NonOwnerPointer<::ContentView> mUnownedContentView;
    ::std::vector<::PackIdVersion>            mInitialSelectedPacks;
    bool                                      mRepopulateReports;
    bool                                      mSelectedContentUpdated;
    bool                                      mGetInitialSelectedPacks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ContentViews();

#if defined(LL_PLAT_A)
    MCNAPI ContentViews(::ContentViews const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ContentViews& operator=(ContentViews const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ContentViews const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
