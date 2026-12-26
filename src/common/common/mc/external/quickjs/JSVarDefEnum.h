#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSVarDefEnum : LL_PLATVAL_CA(int, uint){
    With            = 0,
    Let             = 1,
    Const           = 2,
    FunctionDecl    = 3,
    NewFunctionDecl = 4,
    Catch           = 5,
    Var             = 6,
};
