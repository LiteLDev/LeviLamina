#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/edu/make_code_fileio/MakeCodeFileResult.h"

namespace MakeCodeFileIO {

struct MakeCodeFileIOReadResult {
public:
    // member variables
    // NOLINTBEGIN
    ::MakeCodeFileIO::MakeCodeFileResult mResult;
    ::std::string                        mFileContents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~MakeCodeFileIOReadResult();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace MakeCodeFileIO
