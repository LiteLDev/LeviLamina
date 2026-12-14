#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IBooleanPropertyHandler.h"
#include "mc/client/settings/IPropertyHandler.h"

// auto generated forward declare list
// clang-format off
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

class IBooleanLevelDataPropertyHandler : public ::Settings::IBooleanPropertyHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::Settings::RegistryBuilder::IBuilderContext& mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IBooleanLevelDataPropertyHandler() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IBooleanLevelDataPropertyHandler(::Settings::RegistryBuilder::IBuilderContext&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IBooleanLevelDataPropertyHandler& operator=(IBooleanLevelDataPropertyHandler const&);
    IBooleanLevelDataPropertyHandler();
    IBooleanLevelDataPropertyHandler(IBooleanLevelDataPropertyHandler const&);
    // NOLINTEND
};

} // namespace Settings
