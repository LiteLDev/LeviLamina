#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"

namespace cg {

struct VariationMap {
public:
    // VariationMap inner types define
    using MaterialJsonVariationMap = ::std::map<::std::string, ::cg::VariationMap>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::std::string, ::cg::VariationMap> mMaterialJsonVariationMap;
    ::Json::Value                                 mVariantJson;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~VariationMap();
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

} // namespace cg
