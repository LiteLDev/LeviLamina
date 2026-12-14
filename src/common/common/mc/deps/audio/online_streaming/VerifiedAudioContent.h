#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

class VerifiedAudioContent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk739db1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka9cc81;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VerifiedAudioContent(::std::string document, ::std::string subject);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getSubject() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VerifiedAudioContent& operator=(VerifiedAudioContent const&);
    VerifiedAudioContent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string document, ::std::string subject);
    // NOLINTEND
};

} // namespace Audio
