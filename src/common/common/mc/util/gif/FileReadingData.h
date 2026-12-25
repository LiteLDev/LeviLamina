#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace gif {

struct FileReadingData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk1f142a;
    ::ll::UntypedStorage<8, 24> mUnka4e7d3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~FileReadingData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    FileReadingData& operator=(FileReadingData const&);
    FileReadingData();
#endif

#if !defined(LL_PLAT_S)
    FileReadingData& operator=(FileReadingData const&);
    FileReadingData();
    FileReadingData(FileReadingData const&);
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

} // namespace gif
