#pragma once

#include "mc/_HeaderOutputPredefine.h"

class MobEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mName;
    ::std::string mLocalizableName;
    bool          mEnabled;
    bool          mIsDefaultSet;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI MobEvent(::std::string name, ::std::string localizableName, bool val);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getLocalizableName() const;

    MCNAPI bool isEnabled() const;

    MCNAPI ~MobEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobEvent() = default;

#if defined(LL_PLAT_A)
    MobEvent(::std::string name, ::std::string localizableName, bool val);
#endif

    ::MobEvent& operator=(::MobEvent const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MobEvent(MobEvent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::std::string localizableName, bool val);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
