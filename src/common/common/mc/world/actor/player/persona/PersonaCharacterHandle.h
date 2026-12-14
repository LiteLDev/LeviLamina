#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/persona/ProfileType.h"

namespace persona {

struct PersonaCharacterHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string          mSkinName;
    ::persona::ProfileType mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI PersonaCharacterHandle(::std::string const& skinName, ::persona::ProfileType type);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::persona::ProfileType getType() const;

    MCNAPI void invalidate();

    MCNAPI bool isValid() const;

    MCNAPI bool operator!=(::persona::PersonaCharacterHandle const& handle) const;

    MCNAPI bool operator==(::persona::PersonaCharacterHandle const& handle) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~PersonaCharacterHandle();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersonaCharacterHandle() = default;

#if defined(LL_PLAT_S)
    PersonaCharacterHandle(::std::string const& skinName, ::persona::ProfileType type);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::persona::PersonaCharacterHandle const& INVALID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string const& skinName, ::persona::ProfileType type);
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

} // namespace persona
