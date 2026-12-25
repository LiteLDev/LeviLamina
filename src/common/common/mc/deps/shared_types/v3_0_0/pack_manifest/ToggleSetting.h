#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v3_0_0/pack_manifest/SettingType.h"

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct ToggleSetting {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v3_0_0::PackManifestDefinition::SettingType mType;
    ::std::string                                              mName;
    ::std::string                                              mText;
    bool                                                       mDefault;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ToggleSetting(::SharedTypes::v3_0_0::PackManifestDefinition::ToggleSetting const&);

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::ToggleSetting&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::ToggleSetting&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v3_0_0::PackManifestDefinition::ToggleSetting const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ToggleSetting& operator=(ToggleSetting const&);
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
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::ToggleSetting const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
