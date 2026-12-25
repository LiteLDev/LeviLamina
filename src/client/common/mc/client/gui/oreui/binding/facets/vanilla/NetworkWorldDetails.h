#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/NetworkWorldType.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/world/WorldPingStatus.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { struct NetworkWorldActivity; }
// clang-format on

namespace OreUI {

struct NetworkWorldDetails {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                id;
    ::std::string                                name;
    ::std::string                                description;
    ::std::string                                address;
    int                                          port;
    ::std::string                                ping;
    ::OreUI::AllowListPath                       imagePath;
    ::WorldPingStatus                            pingStatus;
    int                                          playerCount;
    int                                          capacity;
    ::std::vector<::OreUI::NetworkWorldActivity> activities;
    ::std::string                                newsTitle;
    ::std::string                                newsDescription;
    ::OreUI::NetworkWorldType                    type;
    bool                                         mIsSupportedForPartyTravel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetworkWorldDetails();

    MCNAPI ~NetworkWorldDetails();

    MCNAPI ::OreUI::NetworkWorldDetails& operator=(::OreUI::NetworkWorldDetails&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkWorldDetails& operator=(NetworkWorldDetails const&);
    NetworkWorldDetails(NetworkWorldDetails const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
