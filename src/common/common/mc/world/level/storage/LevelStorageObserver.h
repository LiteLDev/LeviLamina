#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LevelStorageObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::string const&)> mOnSaveCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit LevelStorageObserver(::std::function<void(::std::string const&)> onSaveCallback);

    MCNAPI void onSave(::std::string const& levelId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit LevelStorageObserver(::std::function<void(::std::string const&)> onSaveCallback);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelStorageObserver();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::function<void(::std::string const&)> onSaveCallback);
#endif
    // NOLINTEND
};
