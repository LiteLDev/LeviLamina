#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IFileChunkUploader.h"

class RealmsAzureFileUploader : public ::IFileChunkUploader,
                                public ::std::enable_shared_from_this<::RealmsAzureFileUploader> {
public:
    // RealmsAzureFileUploader inner types define
    enum class UploadStage : int {
        None             = 0,
        Uploading        = 1,
        SendingBlockList = 2,
        SendingComplete  = 3,
        Cancelling       = 4,
        Processing       = 5,
    };
};
