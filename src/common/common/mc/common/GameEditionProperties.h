#pragma once

#include "mc/_HeaderOutputPredefine.h"

class GameEditionProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6da1d4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GameEditionProperties(::std::string_view edition);

    MCNAPI bool isConsoleEdition() const;

    MCNAPI bool isIosEducationEdition() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isPocketEdition() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~GameEditionProperties();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit GameEditionProperties(::std::string_view edition);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    GameEditionProperties& operator=(GameEditionProperties const&);
    GameEditionProperties();
#endif

#if defined(LL_PLAT_C)
    GameEditionProperties& operator=(GameEditionProperties const&);
    GameEditionProperties();
    GameEditionProperties(GameEditionProperties const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view edition);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
