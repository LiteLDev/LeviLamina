#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class ContentAcquisition : public ::ll::UntypedStorage<8, 8>, public ::Bedrock::EnableNonOwnerReferences {
public:
    // ContentAcquisition inner types declare
    // clang-format off
    struct DownloadCallback;
    struct DownloadHistory;
    struct PackImportCallbackInfo;
    // clang-format on

    // ContentAcquisition inner types define
    enum class DownloadHistoryEntryResult : int {
        NotStarted = 0,
        InProgress = 1,
        Success    = 2,
        Failure    = 3,
        Cancelled  = 4,
    };

    struct DownloadCallback {};

    struct DownloadHistory {};

    struct PackImportCallbackInfo {};
};
