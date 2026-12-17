#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class LevelData;
class PackCapability;
#endif
// clang-format on

class EducationOptions : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkc96ea3;
    ::ll::UntypedStorage<8, 8> mUnk6ceaa3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EducationOptions() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EducationOptions();

#if defined(LL_PLAT_A)
    MCNAPI void init(::LevelData const& levelData);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EducationOptions& operator=(EducationOptions const&);
    EducationOptions(EducationOptions const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::PackCapability getPackCapability();
#endif

    MCNAPI static bool isChemistryEnabled();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
