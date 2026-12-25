#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_90 { struct KineticEffectConditions; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct KineticEffectConditions {
public:
    // member variables
    // NOLINTBEGIN
    float mMinSpeed;
    float mMinRelativeSpeed;
    short mMaxDuration;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    KineticEffectConditions() = default;

    explicit KineticEffectConditions(::SharedTypes::v1_21_90::KineticEffectConditions const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};
