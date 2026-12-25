#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
namespace Bedrock::Threading { class PrioritizeSharedOwnership; }
namespace Bedrock::Threading { template <typename T0> class PrioritySharedMutex; }
namespace Bedrock::Threading { template <typename T0> class SharedLock; }
// clang-format on

template <typename T0>
class ServiceReference {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf8b300;
    ::ll::UntypedStorage<8, 24> mUnk22be46;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ServiceReference();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServiceReference(::Bedrock::NonOwnerPointer<T0>);

    ServiceReference(
        ::Bedrock::NonOwnerPointer<T0>,
        ::Bedrock::Threading::SharedLock<
            ::Bedrock::Threading::PrioritySharedMutex<::Bedrock::Threading::PrioritizeSharedOwnership>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServiceReference& operator=(ServiceReference const&);

    ServiceReference();

    ServiceReference(ServiceReference const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class ServiceReference<::AppPlatform> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf8b300;
    ::ll::UntypedStorage<8, 24> mUnk22be46;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) ~ServiceReference();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServiceReference(::Bedrock::NonOwnerPointer<::AppPlatform>);

    ServiceReference(
        ::Bedrock::NonOwnerPointer<::AppPlatform>,
        ::Bedrock::Threading::SharedLock<
            ::Bedrock::Threading::PrioritySharedMutex<::Bedrock::Threading::PrioritizeSharedOwnership>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServiceReference& operator=(ServiceReference const&);
    ServiceReference();
    ServiceReference(ServiceReference const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
