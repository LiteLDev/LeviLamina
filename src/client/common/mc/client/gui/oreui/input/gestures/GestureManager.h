#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GestureRecognizerBase; }
// clang-format on

namespace OreUI {

class GestureManager {
public:
    // GestureManager inner types define
    using GestureRecognizerPtrVector = ::std::vector<::std::unique_ptr<::OreUI::GestureRecognizerBase>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::OreUI::GestureRecognizerBase>> mRecognizers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GestureManager();

#if defined(LL_PLAT_A)
    MCNAPI void addRecognizer(::std::unique_ptr<::OreUI::GestureRecognizerBase> recognizer);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GestureManager() = default;

    GestureManager(::OreUI::GestureManager const&) = default;

    ::OreUI::GestureManager& operator=(::OreUI::GestureManager const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
