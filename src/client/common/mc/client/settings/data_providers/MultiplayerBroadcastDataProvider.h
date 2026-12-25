#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IDataProvider.h"
#include "mc/client/settings/IOptionsDataProvider.h"
#include "mc/client/settings/LocStringData.h"
#include "mc/client/settings/OptionData.h"
#include "mc/client/settings/data_providers/MultiplayerBroadcastStateInfo.h"

// auto generated forward declare list
// clang-format off
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

class MultiplayerBroadcastDataProvider : public ::Settings::IOptionsDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::Settings::RegistryBuilder::IBuilderContext& mContext;
    ::Settings::MultiplayerBroadcastStateInfo     mStateInfo;
    ::std::vector<::Settings::OptionData>         mDropdownOptions;
    ::std::optional<::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> mInfo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::gsl::span<::Settings::OptionData const> getOptions() const /*override*/;

    virtual int getValue() const /*override*/;

    virtual void setValue(int) /*override*/;

    virtual ::std::optional<
        ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> const&
    getInfo() const /*override*/;

    virtual bool canModify() const /*override*/;

    virtual ~MultiplayerBroadcastDataProvider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MultiplayerBroadcastDataProvider(
        ::Settings::RegistryBuilder::IBuilderContext& context,
        ::Settings::MultiplayerBroadcastStateInfo     stateInfo
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MultiplayerBroadcastDataProvider& operator=(MultiplayerBroadcastDataProvider const&);
    MultiplayerBroadcastDataProvider();
    MultiplayerBroadcastDataProvider(MultiplayerBroadcastDataProvider const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Settings::RegistryBuilder::IBuilderContext& context,
        ::Settings::MultiplayerBroadcastStateInfo     stateInfo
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
    MCNAPI ::gsl::span<::Settings::OptionData const> $getOptions() const;

    MCNAPI int $getValue() const;

    MCNAPI void $setValue(int);

    MCNAPI ::std::optional<
        ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> const&
    $getInfo() const;

    MCNAPI bool $canModify() const;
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
