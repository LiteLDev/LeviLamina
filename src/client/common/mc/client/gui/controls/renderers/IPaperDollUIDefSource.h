#pragma once

#include "mc/_HeaderOutputPredefine.h"

class IPaperDollUIDefSource {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IPaperDollUIDefSource() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPaperDollUIDefSource();
#endif

    virtual bool getAsBool(::std::string_view key, bool defaultValue) const = 0;

    virtual float getAsFloat(::std::string_view key, float defaultValue) const = 0;

    virtual ::std::string getAsString(::std::string_view key, ::std::string_view defaultValue) const = 0;

    virtual void markUnused(::std::string_view key) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
