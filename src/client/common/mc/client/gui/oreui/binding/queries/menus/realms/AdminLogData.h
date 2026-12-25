#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct AdminLog; }
// clang-format on

namespace OreUI {

class AdminLogData : public ::OreUI::PropertyObject<::OreUI::AdminLogData> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>       mLogType;
    ::OreUI::Property<::std::string, ::std::string>       mDatePosted;
    ::OreUI::Property<::std::string, ::std::string>       mTimePosted;
    ::OreUI::PropertyVector<::std::string, ::std::string> mParameters;
    ::OreUI::PropertyVector<::std::string, ::std::string> mKeys;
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
    MCNAPI void $destructor();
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
