#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TreatmentPackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk6789bf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4d94eb;
    ::ll::UntypedStorage<1, 1>                     mUnk9821c2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~TreatmentPackSourceOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    TreatmentPackSourceOptions& operator=(TreatmentPackSourceOptions const&);
    TreatmentPackSourceOptions();
#endif

#if !defined(LL_PLAT_S)
    TreatmentPackSourceOptions& operator=(TreatmentPackSourceOptions const&);
    TreatmentPackSourceOptions();
    TreatmentPackSourceOptions(TreatmentPackSourceOptions const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
