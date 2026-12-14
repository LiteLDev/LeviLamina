#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
#if defined(LL_PLAT_A)
namespace mce { class Color; }
#endif
// clang-format on

struct EduLibraryCategory {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                   categoryLabel;
    ::std::string                                                   icon;
    ::std::string                                                   screenshot;
    ::std::array<float, 3>                                          defaultColor;
    ::std::array<float, 3>                                          interactColor;
    ::std::function<void(::std::shared_ptr<::MainMenuScreenModel>)> interactCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EduLibraryCategory(::EduLibraryCategory const&);

    MCNAPI ~EduLibraryCategory();

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Color getDefaultColor() const;

    MCNAPI ::mce::Color getInteractColor() const;

    MCNAPI EduLibraryCategory(::EduLibraryCategory&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduLibraryCategory& operator=(EduLibraryCategory const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::EduLibraryCategory const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EduLibraryCategory&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
