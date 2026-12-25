#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IBooleanDataProvider.h"

namespace Settings {

class AsyncBooleanDataProvider : public ::Settings::IBooleanDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Settings::IBooleanDataProvider> mDelegateProvider;
    ::std::function<void()>                             mChangeCallback;
    ::std::optional<bool>                               mPendingValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncBooleanDataProvider() /*override*/;

    virtual void setChangeListener(::std::function<void()> callback) /*override*/;

    virtual bool canModify() const /*override*/;

    virtual bool getValue() const /*override*/;

    virtual void setValue(bool value) /*override*/;

    virtual bool flush() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AsyncBooleanDataProvider(::std::unique_ptr<::Settings::IBooleanDataProvider> delegateProvider);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncBooleanDataProvider();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::unique_ptr<::Settings::IBooleanDataProvider> delegateProvider);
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

    MCNAPI bool $getValue() const;

    MCNAPI void $setValue(bool value);

    MCNAPI bool $flush();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Settings
