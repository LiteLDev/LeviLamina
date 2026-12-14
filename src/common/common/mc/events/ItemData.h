#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
namespace Social::Events::PlayerTelemetryItemUtilities { struct Property; }
// clang-format on

namespace Social::Events::PlayerTelemetryItemUtilities {

class ItemData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka67d7e;
    ::ll::UntypedStorage<8, 24>                    mUnka5e187;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void addToJsonData(::Json::Value& json) const;

    MCNAPI ::std::string getKey(::std::string_view extraKey) const;

    MCNAPI ~ItemData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemData(::std::string, ::std::vector<::Social::Events::PlayerTelemetryItemUtilities::Property>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ItemData& operator=(ItemData const&);
    ItemData();
#endif

#if !defined(LL_PLAT_S)
    ItemData& operator=(ItemData const&);
    ItemData();
    ItemData(ItemData const&);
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

} // namespace Social::Events::PlayerTelemetryItemUtilities
