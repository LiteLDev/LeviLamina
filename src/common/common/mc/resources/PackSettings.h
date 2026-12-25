#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct DropdownSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct LabelSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct MultiSelectSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct SliderSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct ToggleSetting; }
struct PackSettingValueAndDefault;
// clang-format on

class PackSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID const mPackId;
    ::std::weak_ptr<::Bedrock::PubSub::Publisher<
        void(
            ::mce::UUID const&,
            ::std::string const&,
            ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&
        ),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>>
                                                                      mOnChangePublisher;
    ::std::unordered_map<::std::string, ::PackSettingValueAndDefault> mNameValueMap;
    uint64                                                            mLastUsed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~PackSettings();
#endif

    MCNAPI void applyDefinitions(
        ::std::vector<::std::variant<
            ::SharedTypes::v3_0_0::PackManifestDefinition::LabelSetting,
            ::SharedTypes::v3_0_0::PackManifestDefinition::SliderSetting,
            ::SharedTypes::v3_0_0::PackManifestDefinition::ToggleSetting,
            ::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting,
            ::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting>> const& packSettingDef,
        ::std::map<::std::string, ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>>> const*
            userOverrides
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::std::string, ::PackSettingValueAndDefault> const& getNameValueMap() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setValue(
        ::std::string const&                                                            name,
        ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const& value
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackSettings(::PackSettings const&) = default;

    PackSettings(::PackSettings&&) = default;

    PackSettings(
        ::mce::UUID const&,
        ::std::weak_ptr<::Bedrock::PubSub::Publisher<
            void(
                ::mce::UUID const&,
                ::std::string const&,
                ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&
            ),
            ::Bedrock::PubSub::ThreadModel::MultiThreaded,
            0>>
    );

#if defined(LL_PLAT_A)
    ~PackSettings() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackSettings& operator=(PackSettings const&);
    PackSettings();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
