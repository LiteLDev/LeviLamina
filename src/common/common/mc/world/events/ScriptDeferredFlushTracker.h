#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

class ScriptDeferredFlushTracker {
public:
    // member variables
    // NOLINTBEGIN
    bool mWorkDone;
    ::Bedrock::PubSub::Publisher<void(::ScriptDeferredFlushTracker&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>&
         mFlushingCoroutinePublisher;
    bool mFlushingCoroutines;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void onCoroutineExecuted();

    MCNAPI void onEventSignalExecuted();

    MCNAPI void onSystemRunTaskExecuted();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptDeferredFlushTracker(
        ::Bedrock::PubSub::
            Publisher<void(::ScriptDeferredFlushTracker&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDeferredFlushTracker& operator=(ScriptDeferredFlushTracker const&);
    ScriptDeferredFlushTracker();
    // NOLINTEND
};
