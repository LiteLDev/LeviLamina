#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IOptionsDataProvider.h"

// auto generated forward declare list
// clang-format off
namespace Settings { struct LocStringData; }
namespace Settings { struct OptionData; }
// clang-format on

namespace Settings {

class AsyncOptionsDataProvider : public ::Settings::IOptionsDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Settings::IOptionsDataProvider> mDelegateProvider;
    ::std::function<void()>                             mChangeCallback;
    ::std::optional<int>                                mPendingValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncOptionsDataProvider() /*override*/;

    virtual void setChangeListener(::std::function<void()> callback) /*override*/;

    virtual bool canModify() const /*override*/;

    virtual ::gsl::span<::Settings::OptionData const> getOptions() const /*override*/;

    virtual int getValue() const /*override*/;

    virtual void setValue(int value) /*override*/;

    virtual ::std::optional<
        ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> const&
    getInfo() const /*override*/;

    virtual bool flush() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AsyncOptionsDataProvider(::std::unique_ptr<::Settings::IOptionsDataProvider> delegateProvider);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncOptionsDataProvider();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::unique_ptr<::Settings::IOptionsDataProvider> delegateProvider);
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
    MCNAPI void $setChangeListener(::std::function<void()> callback);

    MCNAPI bool $canModify() const;

    MCNAPI ::gsl::span<::Settings::OptionData const> $getOptions() const;

    MCNAPI int $getValue() const;

    MCNAPI void $setValue(int value);

    MCNAPI ::std::optional<
        ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> const&
    $getInfo() const;

    MCNAPI bool $flush();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Settings
