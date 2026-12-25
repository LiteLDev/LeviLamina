#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace mce { class Color; }
#endif
// clang-format on

namespace persona {

class PersonaColors {
public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::std::pair<::mce::Color, ::std::string>> const& mHairColors();

    MCNAPI static ::std::vector<::std::pair<::mce::Color, ::std::string>> const& mIrisColors();

    MCNAPI static ::std::vector<::std::pair<::mce::Color, ::std::string>> const& mMouthColors();

    MCNAPI static ::std::vector<::std::pair<::mce::Color, ::std::string>> const& mPremiumColors();

    MCNAPI static ::std::vector<::std::pair<::mce::Color, ::std::string>> const& mScleraColors();

    MCNAPI static ::std::vector<::std::pair<::mce::Color, ::std::string>> const& mSkinColors();
#endif
    // NOLINTEND
};

} // namespace persona
