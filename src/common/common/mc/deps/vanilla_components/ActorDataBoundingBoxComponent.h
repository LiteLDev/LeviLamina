#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/vanilla_components/ActorDataComponentBase.h"

struct ActorDataBoundingBoxComponent : public ::ActorDataComponentBase<::std::array<float, 3>> {
public:
    // ActorDataBoundingBoxComponent inner types define
    enum class Type : int {
        Scale  = 0,
        Width  = 1,
        Height = 2,
    };

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ActorDataBoundingBoxComponent const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorDataBoundingBoxComponent() = default;
    // NOLINTEND
};
