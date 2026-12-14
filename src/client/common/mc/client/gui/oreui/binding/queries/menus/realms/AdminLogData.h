#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct AdminLog; }
// clang-format on

namespace OreUI {

class AdminLogData : public ::OreUI::PropertyObject<::OreUI::AdminLogData> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mLogType;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mDatePosted;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mTimePosted;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mParameters;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mKeys;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AdminLogData() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AdminLogData(::Realms::AdminLog const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AdminLogData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
