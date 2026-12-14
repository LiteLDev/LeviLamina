#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
namespace Poi { class Manager; }
namespace Poi { class TagProvider; }
namespace Poi { struct Registry; }
struct DimensionType;
// clang-format on

struct PoiManagerComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Poi::TagProvider> mTagProvider;
    ::std::unique_ptr<::Poi::Registry>    mRegistry;
    ::brstd::flat_map<
        ::DimensionType,
        ::Poi::Manager*,
        ::std::less<::DimensionType>,
        ::std::vector<::DimensionType>,
        ::std::vector<::Poi::Manager*>>
        mManagers;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void add(::PoiManagerComponent& self, ::DimensionType type, ::Poi::Manager& manager);
#endif
    // NOLINTEND
};
