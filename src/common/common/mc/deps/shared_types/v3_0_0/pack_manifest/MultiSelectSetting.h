#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v3_0_0/pack_manifest/SettingType.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct DropdownOption; }
// clang-format on

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct MultiSelectSetting {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v3_0_0::PackManifestDefinition::SettingType                   mType;
    ::std::string                                                                mName;
    ::std::string                                                                mText;
    ::std::string                                                                mSelectionText;
    ::std::vector<::SharedTypes::v3_0_0::PackManifestDefinition::DropdownOption> mOptions;
    ::std::vector<::std::string>                                                 mDefaults;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MultiSelectSetting(::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting const&);

    MCNAPI ~MultiSelectSetting();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting const&);
#endif

    MCNAPI bool operator==(::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MultiSelectSetting& operator=(MultiSelectSetting const&);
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
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
