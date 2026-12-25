#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
class PersonaClient;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class PersonaCommands : public ::OreUI::CommandGroupBase<::OreUI::PersonaCommands> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Detail::CallableImpl<void> mEquipDefaultSkin;
    ::PersonaClient&                    mPersonaClient;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersonaCommands() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PersonaCommands(::OreUI::ClientDependencies const& client);

    MCNAPI void _equipDefaultSkin();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersonaCommands& operator=(PersonaCommands const&);
    PersonaCommands();
    PersonaCommands(PersonaCommands const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[16]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
