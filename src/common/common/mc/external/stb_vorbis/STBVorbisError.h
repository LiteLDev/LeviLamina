#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class STBVorbisError : LL_PLATVAL_CA(int, uint){
    NoError                       = 0,
    NeedMoreData                  = 1,
    InvalidApiMixing              = 2,
    Outofmem                      = 3,
    FeatureNotSupported           = 4,
    TooManyChannels               = 5,
    FileOpenFailure               = 6,
    SeekWithoutLength             = 7,
    UnexpectedEof                 = 10,
    SeekInvalid                   = 11,
    InvalidSetup                  = 20,
    InvalidStream                 = 21,
    MissingCapturePattern         = 30,
    InvalidStreamStructureVersion = 31,
    ContinuedPacketFlagInvalid    = 32,
    IncorrectStreamSerialNumber   = 33,
    InvalidFirstPage              = 34,
    BadPacketType                 = 35,
    CantFindLastPage              = 36,
    SeekFailed                    = 37,
    OggSkeletonNotSupported       = 38,
};
