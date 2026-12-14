#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

class IRealmsUGCPackUploader {
public:
    // IRealmsUGCPackUploader inner types declare
    // clang-format off
    struct PackUploadInfo;
    struct UGCUploadResult;
    // clang-format on

    // IRealmsUGCPackUploader inner types define
    enum class UGCUploadResultStatus : LL_PLATVAL_SC(uint, int){
        Unknown = 0,
        Success = 1,
        Failure = 2,
    };

    struct PackUploadInfo {};

    struct UGCUploadResult {};
};

} // namespace Realms
