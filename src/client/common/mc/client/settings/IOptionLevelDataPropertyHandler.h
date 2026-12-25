#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IOptionPropertyHandler.h"
#include "mc/client/settings/IPropertyHandler.h"

// auto generated forward declare list
// clang-format off
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

class IOptionLevelDataPropertyHandler : public ::Settings::IOptionPropertyHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::Settings::RegistryBuilder::IBuilderContext& mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IOptionLevelDataPropertyHandler() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IOptionLevelDataPropertyHandler(::Settings::RegistryBuilder::IBuilderContext&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IOptionLevelDataPropertyHandler& operator=(IOptionLevelDataPropertyHandler const&);
    IOptionLevelDataPropertyHandler();
    IOptionLevelDataPropertyHandler(IOptionLevelDataPropertyHandler const&);
    // NOLINTEND
};

} // namespace Settings
