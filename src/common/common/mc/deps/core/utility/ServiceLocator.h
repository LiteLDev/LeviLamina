#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
namespace Bedrock::Threading { class PrioritizeSharedOwnership; }
namespace Bedrock::Threading { template <typename T0> class PrioritySharedMutex; }
template <typename T0> class ServiceReference;
// clang-format on

template <typename T0>
class ServiceLocator {};

template <>
class ServiceLocator<::AppPlatform> {
public:
    // static functions
    // NOLINTBEGIN
    MCAPI static ::ServiceReference<::AppPlatform> get();

    MCNAPI static void resetIf(::AppPlatform* service);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Threading::PrioritySharedMutex<::Bedrock::Threading::PrioritizeSharedOwnership>& mMutex();

    MCNAPI static ::Bedrock::NonOwnerPointer<::AppPlatform>& mService();
    // NOLINTEND
};
