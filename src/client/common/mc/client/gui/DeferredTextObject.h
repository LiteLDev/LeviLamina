#pragma once

#include "mc/_HeaderOutputPredefine.h"

class DeferredTextObject {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void()> mParseRawInputCallback;
    ::std::string           mRawText;
    bool                    mRawTextModfied;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getRawText() const;
#endif

    MCNAPI void setParseRawInputCallback(::std::function<void()> callback);

    MCNAPI void setRawText(::std::string const& str);

#if defined(LL_PLAT_A)
    MCNAPI void tick();
#endif
    // NOLINTEND
};
