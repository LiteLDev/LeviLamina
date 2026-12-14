#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/block_geo_type/GeoType.h"
#include "mc/deps/core/string/HashedString.h"

namespace BlockGeoType {

class GeoTypeResolver {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::BlockGeoType::GeoType> mGeoTypeMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GeoTypeResolver();

#if defined(LL_PLAT_A)
    MCNAPI ~GeoTypeResolver();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace BlockGeoType
