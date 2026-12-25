#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ISceneStack;
// clang-format on

class ConstCompositeSceneStackView {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> const mMainStack;
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> const mClientInstanceStack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ConstCompositeSceneStackView(
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> const& mainStack,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> const& clientInstanceStack
    );
#endif

    MCNAPI ~ConstCompositeSceneStackView();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getTopScreenName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ConstCompositeSceneStackView(
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> const& mainStack,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> const& clientInstanceStack
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConstCompositeSceneStackView();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> const& mainStack,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> const& clientInstanceStack
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
