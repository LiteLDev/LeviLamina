#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/routing/IEntryPoint.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ISceneStack;
class SceneFactory;
namespace OreUI { class RouteMatcher; }
namespace ui { class ScreenTechStackSelector; }
// clang-format on

namespace OreUI::EntryPoints {

class CreateNewWorld : public ::OreUI::IEntryPoint {
public:
    // member variables
    // NOLINTBEGIN
    ::ui::ScreenTechStackSelector const& mScreenTechStackSelector;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool shouldAddToConfiguration() const /*override*/;

    virtual void addToMatcher(
        ::OreUI::RouteMatcher&                              routeMatcher,
        ::SceneFactory&                                     sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack
    ) const /*override*/;

    virtual ~CreateNewWorld() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CreateNewWorld(::ui::ScreenTechStackSelector const& screenTechStackSelector);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit CreateNewWorld(::ui::ScreenTechStackSelector const& screenTechStackSelector);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreateNewWorld& operator=(CreateNewWorld const&);
    CreateNewWorld();
    CreateNewWorld(CreateNewWorld const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string composeRoute(::std::string const& manifestId);

#if defined(LL_PLAT_A)
    MCNAPI static bool isMatchingRoute(::std::string const& route);
#endif

    MCNAPI static bool isSelected();

    MCNAPI static bool isSupported();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[24]> BASE_SCREEN_ID();

    MCNAPI static ::std::add_lvalue_reference_t<char const[25]> LEGACY_ROUTE();

#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[18]> ROUTE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ui::ScreenTechStackSelector const& screenTechStackSelector);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $shouldAddToConfiguration() const;

    MCNAPI void $addToMatcher(
        ::OreUI::RouteMatcher&                              routeMatcher,
        ::SceneFactory&                                     sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI::EntryPoints
