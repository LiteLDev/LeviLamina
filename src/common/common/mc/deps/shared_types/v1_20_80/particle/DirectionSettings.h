#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"

namespace SharedTypes::v1_20_80 {

struct DirectionSettings {
public:
    // DirectionSettings inner types define
    enum class Mode : int {
        UseVelocity = 0,
        Custom      = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_20_80::DirectionSettings::Mode       mMode;
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 3> mCustomDirectionExpr;
    float                                                  mMinSpeedThreshold;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DirectionSettings();

    MCNAPI ::SharedTypes::v1_20_80::DirectionSettings& operator=(::SharedTypes::v1_20_80::DirectionSettings const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DirectionSettings();
    DirectionSettings(DirectionSettings const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
