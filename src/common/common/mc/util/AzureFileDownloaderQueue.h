#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/CallbackLogLevel.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class AzureFileStorageEndpoint;
class Scheduler;
class WorkerPool;
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

class AzureFileDownloaderQueue {
public:
    // AzureFileDownloaderQueue inner types declare
    // clang-format off
    struct Request;
    // clang-format on

    // AzureFileDownloaderQueue inner types define
    struct Request {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkf3c63a;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk4b840c;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Request() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Request& operator=(Request const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk4c885b;
    ::ll::UntypedStorage<8, 24>                                       mUnk5b97f9;
    ::ll::UntypedStorage<4, 4>                                        mUnk47fcec;
    ::ll::UntypedStorage<4, 4>                                        mUnk7258be;
    ::ll::UntypedStorage<4, 4>                                        mUnkfc686f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk288549;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk41e797;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                    mUnk7beb1a;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnk1cd99a;
    ::ll::UntypedStorage<8, 16>                                       mUnkffd0d5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(336, 240)>                  mUnk97c729;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AzureFileDownloaderQueue(
        ::std::unique_ptr<::AzureFileStorageEndpoint>,
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>,
        ::WorkerPool&,
        ::Scheduler&,
        ::std::function<void(::std::string const&, ::CallbackLogLevel)>,
        ::Core::PathBuffer<::std::string>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AzureFileDownloaderQueue& operator=(AzureFileDownloaderQueue const&);
    AzureFileDownloaderQueue();
    // NOLINTEND
};
