#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct WorldTemplateManagerInitData;
struct WorldTemplateManagerInitDeps;
// clang-format on

class IWorldTemplateManagerInitializer {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IWorldTemplateManagerInitializer() = default;

    virtual ::WorldTemplateManagerInitData buildInitData() = 0;

    virtual ::WorldTemplateManagerInitDeps& getInitDeps() = 0;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::IWorldTemplateManagerInitializer> create(::WorldTemplateManagerInitDeps&& deps);
#endif
    // NOLINTEND
};
