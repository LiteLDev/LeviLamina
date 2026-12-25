#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/FileRequestBody.h"
#include "mc/util/IFileChunkUploader.h"

class RealmsFileUploader_DEPRECATED : public ::IFileChunkUploader,
                                      public ::std::enable_shared_from_this<::RealmsFileUploader_DEPRECATED> {
public:
    // RealmsFileUploader_DEPRECATED inner types declare
    // clang-format off
    struct RealmUploadInfo;
    struct UploadResult;
    // clang-format on

    // RealmsFileUploader_DEPRECATED inner types define
    struct RealmUploadInfo : public ::Bedrock::Http::FileRequestBody {};

    struct UploadResult {};
};
