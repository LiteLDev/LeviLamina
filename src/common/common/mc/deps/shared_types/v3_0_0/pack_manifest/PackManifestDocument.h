#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v3_0_0/pack_manifest/Header.h"
#include "mc/deps/shared_types/v3_0_0/pack_manifest/Metadata.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct DropdownSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct LabelSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct Module; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct MultiSelectSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct NativeModuleDependency; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct PackDependency; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct SliderSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct Subpack; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct ToggleSetting; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct PackManifestDocument {
public:
    // member variables
    // NOLINTBEGIN
    uchar                                                                mFormatVersion;
    ::SharedTypes::v3_0_0::PackManifestDefinition::Header                mHeader;
    ::std::vector<::SharedTypes::v3_0_0::PackManifestDefinition::Module> mModules;
    ::std::optional<::std::vector<::std::variant<
        ::SharedTypes::v3_0_0::PackManifestDefinition::PackDependency,
        ::SharedTypes::v3_0_0::PackManifestDefinition::NativeModuleDependency>>>
                                                  mDependencies;
    ::std::optional<::std::vector<::std::string>> mCapabilities;
    ::std::optional<::std::vector<::std::variant<
        ::SharedTypes::v3_0_0::PackManifestDefinition::LabelSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::SliderSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::ToggleSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting>>>
                                                                                           mSettings;
    ::std::optional<::std::vector<::SharedTypes::v3_0_0::PackManifestDefinition::Subpack>> mSubpacks;
    ::std::optional<::SharedTypes::v3_0_0::PackManifestDefinition::Metadata>               mMetadata;
    ::std::optional<bool>                                                                  mHasEducationMetadata;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackManifestDocument(::SharedTypes::v3_0_0::PackManifestDefinition::PackManifestDocument const&);

    MCNAPI ~PackManifestDocument();

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::PackManifestDocument&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::PackManifestDocument const&);

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::PackManifestDocument&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::PackManifestDocument&&);

#if defined(LL_PLAT_A)
    MCNAPI PackManifestDocument(::SharedTypes::v3_0_0::PackManifestDefinition::PackManifestDocument&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::PackManifestDocument const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::PackManifestDocument&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
