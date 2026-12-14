#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

struct NpcGUIOffset {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mTranslation;
    ::Vec3 mRotation;
    ::Vec3 mScale;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NpcGUIOffset() = default;

    explicit NpcGUIOffset(::Json::Value const&);
    // NOLINTEND
};
