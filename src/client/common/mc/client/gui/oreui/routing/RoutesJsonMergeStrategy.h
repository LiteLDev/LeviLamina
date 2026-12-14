#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/ResourcePackMergeStrategy.h"

// auto generated forward declare list
// clang-format off
class LoadedResourceData;
namespace OreUI { struct RouteData; }
struct PackIdVersion;
// clang-format on

namespace OreUI {

class RoutesJsonMergeStrategy : public ::ResourcePackMergeStrategy {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::RouteData>& mRoutes;
    ::std::vector<::PackIdVersion>&    mRoutesMetadata;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void mergeFiles(::std::vector<::LoadedResourceData> const& fileStack) /*override*/;

    virtual ~RoutesJsonMergeStrategy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    RoutesJsonMergeStrategy(::std::vector<::OreUI::RouteData>& routes, ::std::vector<::PackIdVersion>& routesMetadata);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RoutesJsonMergeStrategy(::std::vector<::OreUI::RouteData>& routes, ::std::vector<::PackIdVersion>& routesMetadata);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RoutesJsonMergeStrategy& operator=(RoutesJsonMergeStrategy const&);
    RoutesJsonMergeStrategy();
    RoutesJsonMergeStrategy(RoutesJsonMergeStrategy const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::std::vector<::OreUI::RouteData>& routes, ::std::vector<::PackIdVersion>& routesMetadata);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $mergeFiles(::std::vector<::LoadedResourceData> const& fileStack);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
