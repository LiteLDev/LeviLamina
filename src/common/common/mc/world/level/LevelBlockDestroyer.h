#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ILevelBlockDestroyerProxy;
class LevelEventManager;
// clang-format on

class LevelBlockDestroyer {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::LevelEventManager> const              mLevelEventManager;
    ::gsl::not_null<::std::unique_ptr<::ILevelBlockDestroyerProxy>> const mLevelBlockDestroyerProxy;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelBlockDestroyer(
        ::Bedrock::NotNullNonOwnerPtr<::LevelEventManager>,
        ::std::unique_ptr<::ILevelBlockDestroyerProxy>
    );

    ~LevelBlockDestroyer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelBlockDestroyer();
    // NOLINTEND
};
