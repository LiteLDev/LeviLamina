#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/models/Model.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class Actor;
class ScreenContext;
#endif
// clang-format on

class TripodCameraModel : public ::Model {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual void render(::ScreenContext&, ::Actor&, float, float, float, float, float, float) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TripodCameraModel() = default;
#endif
    // NOLINTEND
};
