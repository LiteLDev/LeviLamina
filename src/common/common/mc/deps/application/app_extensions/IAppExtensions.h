#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace AppExtensions { class IGameModuleExtensions; }
namespace AppExtensions { class ITestExtensions; }
#endif
// clang-format on

namespace AppExtensions {

class IAppExtensions : public ::Bedrock::EnableNonOwnerReferences {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ::Bedrock::NonOwnerPointer<::AppExtensions::ITestExtensions> tryGetTestExtensions() const = 0;

    virtual ::Bedrock::NonOwnerPointer<::AppExtensions::IGameModuleExtensions> tryGetGameModuleExtensions() const = 0;
#endif
    // NOLINTEND
};

} // namespace AppExtensions
