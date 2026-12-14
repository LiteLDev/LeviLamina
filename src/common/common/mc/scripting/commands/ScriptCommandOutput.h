#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ScriptCommandOutput {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk112401;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8c5479;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptCommandOutput();
#endif

    MCNAPI ::std::string getMessages() const;

#if defined(LL_PLAT_A)
    MCNAPI int getSuccessCount() const;

    MCNAPI void setOutput(int successCount, ::std::string&& messages);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptCommandOutput() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCommandOutput& operator=(ScriptCommandOutput const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
