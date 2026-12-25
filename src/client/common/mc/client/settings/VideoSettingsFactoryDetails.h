#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/GraphicsMode.h"
#include "mc/options/option_types/OptionID.h"

// auto generated forward declare list
// clang-format off
namespace Settings { class ActionComponent; }
namespace Settings { class BannerComponent; }
namespace Settings { class BooleanComponent; }
namespace Settings { class GroupInfoComponent; }
namespace Settings { class OptionComponent; }
namespace Settings { class StringComponent; }
namespace Settings { class TextComponent; }
namespace Settings { template <typename T0> class NumberComponent; }
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings::VideoSettingsFactoryDetails {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createFrameRate(::std::string_view id, ::Settings::RegistryBuilder::IBuilderContext& context, ::OptionID optionId);

#if defined(LL_PLAT_C)
MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createGraphicsModeGroup(
    ::std::string_view id,
    ::GraphicsMode     graphicsMode,
    ::std::variant<
        ::Settings::BooleanComponent,
        ::Settings::NumberComponent<int>,
        ::Settings::NumberComponent<float>,
        ::Settings::OptionComponent,
        ::Settings::StringComponent,
        ::Settings::ActionComponent,
        ::Settings::TextComponent,
        ::Settings::GroupInfoComponent,
        ::Settings::BannerComponent>& graphicsModeSettingsValue
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createGraphicsModeGroup(
    ::std::string_view                            id,
    ::Settings::RegistryBuilder::IBuilderContext& context,
    ::GraphicsMode                                graphicsMode,
    ::std::variant<
        ::Settings::BooleanComponent,
        ::Settings::NumberComponent<int>,
        ::Settings::NumberComponent<float>,
        ::Settings::OptionComponent,
        ::Settings::StringComponent,
        ::Settings::ActionComponent,
        ::Settings::TextComponent,
        ::Settings::GroupInfoComponent,
        ::Settings::BannerComponent>& graphicsModeSettingsValue
);
#endif
// NOLINTEND

} // namespace Settings::VideoSettingsFactoryDetails
