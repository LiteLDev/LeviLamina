#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/resources/ResourcePackListener.h"

class TreatmentPackDownloadMonitor : public ::Bedrock::EnableNonOwnerReferences, public ::ResourcePackListener {
public:
    // TreatmentPackDownloadMonitor inner types define
    enum class FetchState : int {
        NotStarted = 0,
        Fetching   = 1,
        Complete   = 2,
    };
};
