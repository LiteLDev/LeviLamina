#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ISceneStack;
class SceneFactory;
namespace Social { class IUserManager; }
// clang-format on

namespace Screens::Navigation {

class NavigationContext {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack>          mSceneStack;
    ::SceneFactory&                                       mSceneFactory;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NavigationContext(
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack>,
        ::SceneFactory&
    );

    ~NavigationContext() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NavigationContext& operator=(NavigationContext const&);
    NavigationContext();
    // NOLINTEND
};

} // namespace Screens::Navigation
