#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

namespace Core {

class LoadTimeProfiler : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                      mUnk71036a;
    ::ll::UntypedStorage<4, 4>                       mUnk553250;
    ::ll::UntypedStorage<8, 24>                      mUnkbd4737;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(296, 304)> mUnk390ae1;
    ::ll::UntypedStorage<1, 1>                       mUnka79572;
    ::ll::UntypedStorage<1, 1>                       mUnkfa6b3f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LoadTimeProfiler() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LoadTimeProfiler();

#if defined(LL_PLAT_A)
    MCNAPI void endLogging();

    MCNAPI bool isLogging() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LoadTimeProfiler& operator=(LoadTimeProfiler const&);
    LoadTimeProfiler(LoadTimeProfiler const&);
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

} // namespace Core
