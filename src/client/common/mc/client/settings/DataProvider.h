#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/InputMode.h"
#include "mc/options/option_types/OptionID.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace Settings { class IBooleanDataProvider; }
namespace Settings { class IOptionsDataProvider; }
namespace Settings { class IStringDataProvider; }
namespace Settings { template <typename T0> class INumberDataProvider; }
// clang-format on

namespace Settings::DataProvider {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::std::unique_ptr<::Settings::IBooleanDataProvider>>
createBooleanDataProvider(::OptionID optionId, ::IOptionRegistry& options);

MCNAPI ::std::optional<::std::unique_ptr<::Settings::INumberDataProvider<int>>>
createFixedNumberDataProvider(::OptionID optionId, ::IOptionRegistry& options);

MCNAPI ::std::optional<::std::unique_ptr<::Settings::INumberDataProvider<float>>>
createInputFloatDataProvider(::OptionID optionId, ::InputMode inputMode, ::IOptionRegistry& options);

MCNAPI ::std::optional<::std::unique_ptr<::Settings::IOptionsDataProvider>>
createOptionsDataProvider(::OptionID optionId, ::IOptionRegistry& options);

MCNAPI ::std::optional<::std::unique_ptr<::Settings::IStringDataProvider>>
createStringDataProvider(::OptionID optionId, ::IOptionRegistry& options);

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::std::unique_ptr<::Settings::IBooleanDataProvider>>
createInputBooleanDataProvider(::OptionID optionId, ::InputMode inputMode, ::IOptionRegistry& options);
#endif
// NOLINTEND

} // namespace Settings::DataProvider
