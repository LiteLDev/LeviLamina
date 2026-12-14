#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class WorkerPool;
#if defined(LL_PLAT_A)
struct AllWorkerConfigurations;
#endif
// clang-format on

class MinecraftWorkerPool {
public:
    // MinecraftWorkerPool inner types define
    enum class UseAsyncOrDiskPoolForLoading : int {
        USE_ASYNC = 0,
        USE_DISK  = 1,
    };

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftWorkerPool() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void configureGamefaceThread();
#endif

    MCNAPI static void configureMainThread();

    MCNAPI static void configureServerThread();

    MCNAPI static void createSingletons();

    MCNAPI static void destroySingletons();

#if defined(LL_PLAT_A)
    MCNAPI static ::WorkerPool& getASYNCOrDISKWorkerPoolForLoading();

    MCNAPI static ::std::optional<::AllWorkerConfigurations> const getAllWorkerConfigurations();

    MCNAPI static uint64 getAudioThreadMask();
#endif

    MCNAPI static void loadWorkerConfigurations(uint highPowerCores, uint totalCores);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Bedrock::NonOwnerPointer<::WorkerPool>& ASYNC();

#if !defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::NonOwnerPointer<::WorkerPool>& CONNECTEDSTORAGE();
#endif

    MCNAPI static ::Bedrock::NonOwnerPointer<::WorkerPool>& DISK();

    MCNAPI static ::Bedrock::NonOwnerPointer<::WorkerPool>& GAMEFACE_LAYOUT();

#if !defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::NonOwnerPointer<::WorkerPool>& INPUT();
#endif

    MCNAPI static ::Bedrock::NonOwnerPointer<::WorkerPool>& LEVELDB();

    MCNAPI static ::Bedrock::NonOwnerPointer<::WorkerPool>& LEVELDB_COMPACTION();

    MCNAPI static ::Bedrock::NonOwnerPointer<::WorkerPool>& NETWORK();

    MCNAPI static ::Bedrock::NonOwnerPointer<::WorkerPool>& RENDERING();

    MCNAPI static ::Bedrock::NonOwnerPointer<::WorkerPool>& RENDERING_HELPERS();

#if !defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::NonOwnerPointer<::WorkerPool>& WATCHDOG();
#endif
    // NOLINTEND
};
