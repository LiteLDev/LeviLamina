#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/PlatformMultiplayerRestrictions.h"

class GenericPlatformMultiplayerRestrictions : public ::PlatformMultiplayerRestrictions {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GenericPlatformMultiplayerRestrictions() /*override*/;

    virtual bool platformRestrictsMultiplayer() const /*override*/;

    virtual void displayPlatformRestrictsMultiplayerModal(::std::function<void()>&& onCompleteCallback) /*override*/;

    virtual void
    displayPlatformRestrictsUserGeneratedContentModal(::std::function<void()>&& onCompleteCallback) /*override*/;

    virtual void displayPlatformRestrictsChatModal(::std::function<void()>&& onCompleteCallback) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GenericPlatformMultiplayerRestrictions() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $platformRestrictsMultiplayer() const;

    MCNAPI void $displayPlatformRestrictsMultiplayerModal(::std::function<void()>&& onCompleteCallback);

    MCNAPI void $displayPlatformRestrictsUserGeneratedContentModal(::std::function<void()>&& onCompleteCallback);

    MCNAPI void $displayPlatformRestrictsChatModal(::std::function<void()>&& onCompleteCallback);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
