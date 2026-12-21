#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct DropdownOption {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mName;
    ::std::string mText;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI DropdownOption(::SharedTypes::v3_0_0::PackManifestDefinition::DropdownOption const&);

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::DropdownOption&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::DropdownOption&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v3_0_0::PackManifestDefinition::DropdownOption const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DropdownOption& operator=(DropdownOption const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::DropdownOption const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
