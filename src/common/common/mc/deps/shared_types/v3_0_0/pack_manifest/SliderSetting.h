#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v3_0_0/pack_manifest/SettingType.h"

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct SliderSetting {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v3_0_0::PackManifestDefinition::SettingType mType;
    ::std::string                                              mName;
    ::std::string                                              mText;
    float                                                      mMin;
    float                                                      mMax;
    float                                                      mStep;
    float                                                      mDefault;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SliderSetting(::SharedTypes::v3_0_0::PackManifestDefinition::SliderSetting const&);

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::SliderSetting&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::SliderSetting&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v3_0_0::PackManifestDefinition::SliderSetting const& other) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SliderSetting& operator=(SliderSetting const&);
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
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::SliderSetting const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
