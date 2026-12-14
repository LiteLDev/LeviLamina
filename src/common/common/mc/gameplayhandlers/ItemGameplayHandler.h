#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/gameplayhandlers/GameplayHandler.h"
#include "mc/gameplayhandlers/HandlerResult.h"

// auto generated forward declare list
// clang-format off
template <typename T0> struct GameplayHandlerResult;
template <typename T0> struct ItemGameplayEvent;
template <typename T0> struct MutableItemGameplayEvent;
// clang-format on

class ItemGameplayHandler : public ::GameplayHandler {
public:
    // ItemGameplayHandler inner types define
#if !defined(LL_PLAT_A)
    using EventTypes =
        ::entt::type_list<::ItemGameplayEvent<void> const, ::MutableItemGameplayEvent<::CoordinatorResult>>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemGameplayHandler() /*override*/ = default;

    virtual ::HandlerResult handleEvent(::ItemGameplayEvent<void> const& event) = 0;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::MutableItemGameplayEvent<::CoordinatorResult>& event) = 0;
    // NOLINTEND
};
