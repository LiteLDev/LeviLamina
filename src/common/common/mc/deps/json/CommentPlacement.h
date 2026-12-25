#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Json {

enum class CommentPlacement : LL_PLATVAL_CA(int, uint){
    commentBefore            = 0,
    commentAfterOnSameLine   = 1,
    commentAfter             = 2,
    numberOfCommentPlacement = 3,
};

}
