#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Legacy {

struct RenderOffsetsItemComponent {
public:
    // RenderOffsetsItemComponent inner types declare
    // clang-format off
    struct TRS;
    struct ItemTransforms;
    // clang-format on

    // RenderOffsetsItemComponent inner types define
    struct TRS {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::array<float, 3> mTranslation;
        ::std::array<float, 3> mRotation;
        ::std::array<float, 3> mScale;
        // NOLINTEND
    };

    struct ItemTransforms {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::RenderOffsetsItemComponent::TRS mFirstPerson;
        ::SharedTypes::Legacy::RenderOffsetsItemComponent::TRS mThirdPerson;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::RenderOffsetsItemComponent::ItemTransforms mMainHand;
    ::SharedTypes::Legacy::RenderOffsetsItemComponent::ItemTransforms mOffhand;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SharedTypes::Legacy::RenderOffsetsItemComponent const& other) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace SharedTypes::Legacy
