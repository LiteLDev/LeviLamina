#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct DxbcOperandType {
public:
    // DxbcOperandType inner types define
    enum class Enum : int {
        Temp                          = 0,
        Input                         = 1,
        Output                        = 2,
        TempArray                     = 3,
        Imm32                         = 4,
        Imm64                         = 5,
        Sampler                       = 6,
        Resource                      = 7,
        ConstantBuffer                = 8,
        ImmConstantBuffer             = 9,
        Label                         = 10,
        PrimitiveID                   = 11,
        OutputDepth                   = 12,
        Null                          = 13,
        Rasterizer                    = 14,
        CoverageMask                  = 15,
        Stream                        = 16,
        FunctionBody                  = 17,
        FunctionTable                 = 18,
        Interface                     = 19,
        FunctionInput                 = 20,
        FunctionOutput                = 21,
        OutputControlPointId          = 22,
        InputForkInstanceId           = 23,
        InputJoinInstanceId           = 24,
        InputControlPoint             = 25,
        OutputControlPoint            = 26,
        InputPatchConstant            = 27,
        InputDomainPoint              = 28,
        ThisPointer                   = 29,
        UnorderedAccessView           = 30,
        ThreadGroupSharedMemory       = 31,
        InputThreadId                 = 32,
        InputThreadGroupId            = 33,
        InputThreadIdInGroup          = 34,
        InputCoverageMask             = 35,
        InputThreadIdInGroupFlattened = 36,
        InputGsInstanceId             = 37,
        OutputDepthGreaterEqual       = 38,
        OutputDepthLessEqual          = 39,
        CycleCounter                  = 40,
        Count                         = 41,
    };
};

} // namespace bgfx
