#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/ServiceReference.h"
#include "mc/platform/threading/PrioritizeSharedOwnership.h"
#include "mc/platform/threading/PrioritySharedMutex.h"

template <typename T>
class ServiceLocator {
public:
    static MCAPI ServiceReference<T> get();

    MCAPI static ::Bedrock::NonOwnerPointer<T>& mService();

    MCAPI static ::Bedrock::Threading::PrioritySharedMutex<::Bedrock::Threading::PrioritizeSharedOwnership>& mMutex();
};
