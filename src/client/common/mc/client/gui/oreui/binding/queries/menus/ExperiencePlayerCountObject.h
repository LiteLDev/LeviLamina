#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
struct ExperiencePlayerCount;
// clang-format on

namespace OreUI {

class ExperiencePlayerCountObject : public ::OreUI::PropertyObject<::OreUI::ExperiencePlayerCountObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mExperienceId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPlayerCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ExperiencePlayerCountObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExperiencePlayerCountObject(::std::string const&, ::ExperiencePlayerCount const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExperiencePlayerCountObject();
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
