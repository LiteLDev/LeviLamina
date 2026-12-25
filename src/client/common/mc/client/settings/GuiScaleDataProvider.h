#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IDataProvider.h"
#include "mc/client/settings/IOptionsDataProvider.h"
#include "mc/client/settings/LocStringData.h"
#include "mc/client/settings/OptionData.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

class GuiScaleDataProvider : public ::Settings::IOptionsDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::IOptionRegistry&     mOptions;
    ::std::function<int()> mGetOptimalGuiScale;
    ::std::function<int()> mGetMaxGuiScale;
    ::std::function<int()> mGetClampedGuiScaleOffset;
    ::std::optional<::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> mInfo;
    ::Bedrock::PubSub::Subscription       mGuiScaleSubscription;
    ::Bedrock::PubSub::Subscription       mGuiAccessibilityScalingSubscription;
    ::Bedrock::PubSub::Subscription       mSceneSizeChangedSubscription;
    ::Bedrock::PubSub::Subscription       mLanguageChangedSubscription;
    ::std::vector<::Settings::OptionData> mDropdownOptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canModify() const /*override*/;

    virtual ::gsl::span<::Settings::OptionData const> getOptions() const /*override*/;

    virtual int getValue() const /*override*/;

    virtual void setValue(int value) /*override*/;

    virtual ::std::optional<
        ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> const&
    getInfo() const /*override*/;

    virtual ~GuiScaleDataProvider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GuiScaleDataProvider(
        ::Settings::RegistryBuilder::IBuilderContext& context,
        ::std::function<float()>                      getOptimalGuiScale,
        ::std::function<float()>                      getMaxGuiScale
    );

    MCNAPI void _updateInfo();

    MCNAPI void _updateOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuiScaleDataProvider& operator=(GuiScaleDataProvider const&);
    GuiScaleDataProvider();
    GuiScaleDataProvider(GuiScaleDataProvider const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Settings::RegistryBuilder::IBuilderContext& context,
        ::std::function<float()>                      getOptimalGuiScale,
        ::std::function<float()>                      getMaxGuiScale
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canModify() const;

    MCNAPI ::gsl::span<::Settings::OptionData const> $getOptions() const;

    MCNAPI int $getValue() const;

    MCNAPI void $setValue(int value);

    MCNAPI ::std::optional<
        ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> const&
    $getInfo() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Settings
