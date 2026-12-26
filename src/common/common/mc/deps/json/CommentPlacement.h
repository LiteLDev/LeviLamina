#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Json {

enum class CommentPlacement : LL_PLATVAL_CA(int, uint){
    CommentBefore            = 0,
    CommentAfterOnSameLine   = 1,
    CommentAfter             = 2,
    NumberOfCommentPlacement = 3,
};

}
