#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
class ItemStackBase;
namespace Json { class Value; }
#endif
// clang-format on

class ItemStackBaseComponentsHelper {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static bool isValidComponent(::std::string const& name);

    MCNAPI static bool updateComponent(::ItemStackBase& item, ::std::string const& name, ::Json::Value const& data);
#endif
    // NOLINTEND
};
