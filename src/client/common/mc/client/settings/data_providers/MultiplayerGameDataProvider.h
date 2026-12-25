#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IBooleanDataProvider.h"
#include "mc/client/settings/IDataProvider.h"

// auto generated forward declare list
// clang-format off
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

class MultiplayerGameDataProvider : public ::Settings::IBooleanDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::Settings::RegistryBuilder::IBuilderContext& mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool getValue() const /*override*/;

    virtual void setValue(bool) /*override*/;

    virtual bool canModify() const /*override*/;

    virtual ~MultiplayerGameDataProvider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MultiplayerGameDataProvider(::Settings::RegistryBuilder::IBuilderContext& context);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit MultiplayerGameDataProvider(::Settings::RegistryBuilder::IBuilderContext& context);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MultiplayerGameDataProvider& operator=(MultiplayerGameDataProvider const&);
    MultiplayerGameDataProvider();
    MultiplayerGameDataProvider(MultiplayerGameDataProvider const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Settings::RegistryBuilder::IBuilderContext& context);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $getValue() const;

    MCNAPI void $setValue(bool);

    MCNAPI bool $canModify() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Settings
