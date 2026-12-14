#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v3_0_0/pack_manifest/SettingType.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct DropdownOption; }
// clang-format on

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct DropdownSetting {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v3_0_0::PackManifestDefinition::SettingType                   mType;
    ::std::string                                                                mName;
    ::std::string                                                                mText;
    ::std::vector<::SharedTypes::v3_0_0::PackManifestDefinition::DropdownOption> mOptions;
    ::std::string                                                                mDefault;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DropdownSetting(::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting const&);

    MCNAPI ~DropdownSetting();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting const&);
#endif

    MCNAPI bool operator==(::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DropdownSetting& operator=(DropdownSetting const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& TYPE_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
