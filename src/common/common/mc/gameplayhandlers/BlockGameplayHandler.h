#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/gameplayhandlers/GameplayHandler.h"
#include "mc/gameplayhandlers/HandlerResult.h"

// auto generated forward declare list
// clang-format off
template <typename T0> struct BlockGameplayEvent;
template <typename T0> struct GameplayHandlerResult;
template <typename T0> struct MutableBlockGameplayEvent;
// clang-format on

class BlockGameplayHandler : public ::GameplayHandler {
public:
    // BlockGameplayHandler inner types define
#if !defined(LL_PLAT_A)
    using EventTypes = ::entt::type_list<
        ::BlockGameplayEvent<void> const,
        ::BlockGameplayEvent<::CoordinatorResult> const,
        ::BlockGameplayEvent<::std::optional<::std::string>> const,
        ::MutableBlockGameplayEvent<::CoordinatorResult>>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockGameplayHandler() /*override*/ = default;

    virtual ::HandlerResult handleEvent(::BlockGameplayEvent<void> const& event) = 0;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::BlockGameplayEvent<::CoordinatorResult> const& event) = 0;

    virtual ::GameplayHandlerResult<::std::optional<::std::string>>
    handleEvent(::BlockGameplayEvent<::std::optional<::std::string>> const& event) = 0;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::MutableBlockGameplayEvent<::CoordinatorResult>& event) = 0;
    // NOLINTEND
};
