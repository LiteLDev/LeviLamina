#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/Component.h"
#include "mc/client/settings/ComponentState.h"

namespace Settings {

class GroupInfoComponent : public ::Settings::Component<::Settings::GroupInfoComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool()> mFlushCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GroupInfoComponent() /*override*/;

    virtual ::Settings::ComponentState getDefaultState() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) GroupInfoComponent(::std::string_view id, ::std::string_view name, ::std::optional<::std::string> description);

#if defined(LL_PLAT_A)
    MCNAPI bool flush();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GroupInfoComponent(::Settings::GroupInfoComponent&);

    GroupInfoComponent(::Settings::GroupInfoComponent&&) = default;

    ::Settings::GroupInfoComponent& operator=(::Settings::GroupInfoComponent const&) = default;

    ::Settings::GroupInfoComponent& operator=(::Settings::GroupInfoComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GroupInfoComponent();
    GroupInfoComponent(GroupInfoComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(::std::string_view id, ::std::string_view name, ::std::optional<::std::string> description);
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
    MCNAPI ::Settings::ComponentState $getDefaultState() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Settings
