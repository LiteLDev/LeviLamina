#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IPropertyHandler.h"
#include "mc/client/settings/IStringPropertyHandler.h"

// auto generated forward declare list
// clang-format off
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

class IStringLevelDataPropertyHandler : public ::Settings::IStringPropertyHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::Settings::RegistryBuilder::IBuilderContext& mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IStringLevelDataPropertyHandler() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IStringLevelDataPropertyHandler(::Settings::RegistryBuilder::IBuilderContext&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IStringLevelDataPropertyHandler& operator=(IStringLevelDataPropertyHandler const&);
    IStringLevelDataPropertyHandler();
    IStringLevelDataPropertyHandler(IStringLevelDataPropertyHandler const&);
    // NOLINTEND
};

} // namespace Settings
