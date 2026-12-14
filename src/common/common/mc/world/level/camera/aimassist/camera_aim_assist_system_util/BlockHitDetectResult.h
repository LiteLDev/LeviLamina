#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class BlockPos;
// clang-format on

namespace CameraAimAssistSystemUtil {

struct BlockHitDetectResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk24fb92;
    ::ll::UntypedStorage<4, 24> mUnk4537d3;
    ::ll::UntypedStorage<1, 1>  mUnk73c43e;
    ::ll::UntypedStorage<4, 4>  mUnk627b80;
    ::ll::UntypedStorage<1, 1>  mUnkc9c3e8;
    ::ll::UntypedStorage<1, 1>  mUnk649b07;
    ::ll::UntypedStorage<1, 1>  mUnk6dc6dc;
    ::ll::UntypedStorage<1, 1>  mUnkcddc10;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockHitDetectResult() = default;

    BlockHitDetectResult(::BlockPos const&, ::AABB const&, uchar, int, bool, bool, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockHitDetectResult& operator=(BlockHitDetectResult const&);
    // NOLINTEND
};

} // namespace CameraAimAssistSystemUtil
