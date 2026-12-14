#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class UIControl;
// clang-format on

class RecentFocusVector {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::weak_ptr<::UIControl>> mRecentControlVector;
    int                                         mNextInsert;
    bool                                        mIncludeMagnetControls;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RecentFocusVector(int const size, bool const includeMagnetControls);
#endif

    MCNAPI ~RecentFocusVector();

#if defined(LL_PLAT_A)
    MCNAPI bool _canControlBeFocused(::UIControl& control) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::UIControl>
    _getValidControl(int startIndex, int endIndex, ::std::shared_ptr<::UIControl> lastFocusedControl);
#endif

    MCNAPI bool _isCurrentIndexControl(::std::weak_ptr<::UIControl> control) const;

    MCNAPI void addRecentFocusControl(::std::weak_ptr<::UIControl> control);

    MCNAPI ::std::shared_ptr<::UIControl> getLastGoodFocusedControl(::std::shared_ptr<::UIControl> lastFocusedControl);

#if defined(LL_PLAT_A)
    MCNAPI void setIncludeMagnetControls(bool const include);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RecentFocusVector(int const size, bool const includeMagnetControls);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecentFocusVector();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int const size, bool const includeMagnetControls);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
