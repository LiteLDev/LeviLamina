#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/world/Flip.h"

namespace ClientBlockPipeline {

class UvTransform {
public:
    // UvTransform inner types define
    enum class BoxType : uchar {
        CUSTOM_BOX_WITH_LEGACY_TOP_ROTATION = 0,
        CUSTOM_BOX_NO_LEGACY_TOP_ROTATION   = 1,
        MINECRAFT_FULL_BLOCK_V1             = 2,
        MINECRAFT_FULL_BLOCK                = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::Vec2, 4> mUVs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void flipTransform(::Flip flip);

    MCNAPI void lockUVs(
        uchar                                       rotX,
        uchar                                       rotY,
        uchar                                       rotZ,
        uchar                                       face,
        ::ClientBlockPipeline::UvTransform::BoxType orientationType
    );

#if defined(LL_PLAT_A)
    MCNAPI void setFromStartAndEnd(::Vec2 start, ::Vec2 end);

    MCNAPI void setFromStartAndSize(::Vec2 start, ::Vec2 size);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UvTransform() = default;

    explicit UvTransform(::Flip);
    // NOLINTEND
};

} // namespace ClientBlockPipeline
