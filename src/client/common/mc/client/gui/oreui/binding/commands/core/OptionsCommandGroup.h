#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class OptionsCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::OptionsCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::IOptionRegistry&                                                mOptions;
    ::OreUI::Detail::CallableImpl<void, ::std::string, float>         mSetFloatOption;
    ::OreUI::Detail::CallableImpl<void, ::std::string, bool>          mSetBoolOption;
    ::OreUI::Detail::CallableImpl<void, ::std::string, int>           mSetIntOption;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string> mSetStringOption;
    ::OreUI::Detail::CallableImpl<void, ::std::string>                mResetOption;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OptionsCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit OptionsCommandGroup(::OreUI::ClientDependencies const& client);
#endif

    MCNAPI void _resetOption(::std::string const& name);

    MCNAPI void _setBoolOption(::std::string const& name, bool value);

    MCNAPI void _setFloatOption(::std::string const& name, float value);

    MCNAPI void _setIntOption(::std::string const& name, int value);

    MCNAPI void _setStringOption(::std::string const& name, ::std::string const& value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit OptionsCommandGroup(::OreUI::ClientDependencies const& client);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OptionsCommandGroup& operator=(OptionsCommandGroup const&);
    OptionsCommandGroup();
    OptionsCommandGroup(OptionsCommandGroup const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client);
#endif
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
