#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Safety {

struct TextFilterResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkca9cbe;
    ::ll::UntypedStorage<8, 24> mUnk50401f;
    ::ll::UntypedStorage<8, 24> mUnkcac63f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TextFilterResult(::Safety::TextFilterResult const&);

    MCNAPI ~TextFilterResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextFilterResult& operator=(TextFilterResult const&);
    TextFilterResult();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Safety::TextFilterResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Safety
