#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/AddWorldFromTemplateError.h"

namespace OreUI {

template <typename T0, typename T1>
class FallibleAction_DEPRECATED {};

template <>
class FallibleAction_DEPRECATED<::World::AddWorldFromTemplateError, ::std::string const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::string const&)>         mAction;
    ::std::optional<::World::AddWorldFromTemplateError> mError;
    bool                                                mIsDirty;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FallibleAction_DEPRECATED(::std::function<void(::std::string const&)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FallibleAction_DEPRECATED();
    // NOLINTEND
};

} // namespace OreUI
