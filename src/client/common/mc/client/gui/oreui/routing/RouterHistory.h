#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/RouteMode.h"
#include "mc/client/gui/oreui/interface/RouteType.h"
#include "mc/client/gui/oreui/routing/RouterAction.h"

// auto generated forward declare list
// clang-format off
class AbstractScene;
namespace OreUI { class RouterLocation; }
// clang-format on

namespace OreUI {

class RouterHistory {
public:
    // RouterHistory inner types define
    using OnChangeCallback = ::std::function<
        void(::std::optional<::OreUI::RouterLocation> const&, ::std::optional<::OreUI::RouterLocation> const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::RouterLocation> mEntries;
    ::OreUI::RouterAction                  mLastAction;
    ::std::function<
        void(::std::optional<::OreUI::RouterLocation> const&, ::std::optional<::OreUI::RouterLocation> const&)>
                  mOnChangeCallback;
    ::std::string mGetActionHelper;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RouterHistory(
        ::std::function<void(
            ::std::optional<::OreUI::RouterLocation> const&,
            ::std::optional<::OreUI::RouterLocation> const&
        )> const& onChangeCallback
    );
#endif

    MCNAPI ::std::string const& getAction() const;

#if defined(LL_PLAT_A)
    MCNAPI ::OreUI::RouterAction getActionEnum() const;

    MCNAPI ::std::optional<::OreUI::RouterLocation> getCurrentLocation() const;

    MCNAPI ::std::vector<::std::string> getFullHistory() const;

    MCNAPI uint64 getLength() const;

    MCNAPI ::std::optional<::OreUI::RouterLocation> getPreviousLocation() const;
#endif

    MCNAPI void goBack();

#if defined(LL_PLAT_A)
    MCNAPI void goBackAndReplace(
        ::std::weak_ptr<::AbstractScene> const& scene,
        ::std::string const&                    url,
        ::OreUI::RouteMode                      mode,
        ::OreUI::RouteType                      routeType
    );

    MCNAPI bool isCurrentRoute(::std::string_view route) const;

    MCNAPI bool isEmpty() const;
#endif

    MCNAPI void push(
        ::std::weak_ptr<::AbstractScene> const& scene,
        ::std::string const&                    url,
        ::OreUI::RouteMode                      mode,
        ::OreUI::RouteType                      routeType
    );

#if defined(LL_PLAT_A)
    MCNAPI void removeScenes(::std::vector<::std::shared_ptr<::AbstractScene>> const& scenes);
#endif

    MCNAPI void replace(
        ::std::weak_ptr<::AbstractScene> const& scene,
        ::std::string const&                    url,
        ::OreUI::RouteMode                      mode,
        ::OreUI::RouteType                      routeType
    );

#if defined(LL_PLAT_A)
    MCNAPI ~RouterHistory();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit RouterHistory(
        ::std::function<void(
            ::std::optional<::OreUI::RouterLocation> const&,
            ::std::optional<::OreUI::RouterLocation> const&
        )> const& onChangeCallback
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RouterHistory();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> ACTION_POP();

    MCNAPI static ::std::add_lvalue_reference_t<char const[]> ACTION_PUSH();

    MCNAPI static ::std::add_lvalue_reference_t<char const[]> ACTION_REPLACE();

    MCNAPI static ::std::add_lvalue_reference_t<char const[]> ACTION_UNKNOWN();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::function<void(
            ::std::optional<::OreUI::RouterLocation> const&,
            ::std::optional<::OreUI::RouterLocation> const&
        )> const& onChangeCallback
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
