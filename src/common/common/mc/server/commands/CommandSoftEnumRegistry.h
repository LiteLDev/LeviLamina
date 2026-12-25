#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/network/packet/SoftEnumUpdateType.h"
#endif

// auto generated forward declare list
// clang-format off
class CommandRegistry;
// clang-format on

class CommandSoftEnumRegistry : public ::ll::IndirectReturn<CommandSoftEnumRegistry> {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandRegistry* mRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CommandSoftEnumRegistry(::CommandRegistry* registry);

    MCNAPI void
    updateSoftEnum(::SoftEnumUpdateType type, ::std::string const& enumName, ::std::vector<::std::string> const values);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandSoftEnumRegistry() = default;

#if !defined(LL_PLAT_A)
    explicit CommandSoftEnumRegistry(::CommandRegistry* registry);
#endif

    ~CommandSoftEnumRegistry() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CommandRegistry* registry);
#endif
    // NOLINTEND
};
