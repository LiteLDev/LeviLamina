#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SaveContext : public ::ll::IndirectReturn<SaveContext> {
public:
    // SaveContext inner types define
    enum class SaveOperation : uchar {
        DeepCopy    = 0,
        ShallowCopy = 1,
    };

    enum class SaveUseCase : uchar {
        SaveToDisk               = 0,
        SendOverNetwork          = 1,
        Clone                    = 2,
        Move                     = 3,
        BlockActorToItemUserData = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SaveContext::SaveUseCase mSaveUseCase{SaveUseCase::Clone};
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::SaveContext::SaveOperation getOperation() const;

    MCNAPI bool isBlockActorToItemUserDataContext() const;

    MCNAPI bool isMoveContext() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SaveContext() = default;

    explicit SaveContext(::SaveContext::SaveUseCase);
    // NOLINTEND
};
