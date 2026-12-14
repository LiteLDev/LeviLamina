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
namespace Realms { class RealmsWorldContext; }
namespace Realms { class RealmsWorldEditor; }
namespace Realms { class RealmsWorldPackContext; }
// clang-format on

namespace OreUI::EntryPoints {

class RealmsReplaceWorldScreen : public ::OreUI::IEntryPoint {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::shared_ptr<::Realms::RealmsWorldContext>()>                 mRealmsWorldContext;
    ::std::function<::std::shared_ptr<::Realms::RealmsWorldEditor>()>                  mRealmsWorldEditor;
    ::std::function<::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsWorldPackContext>()> mGetRealmsWorldPackContext;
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

    virtual ~RealmsReplaceWorldScreen() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsReplaceWorldScreen(
        ::std::function<::std::shared_ptr<::Realms::RealmsWorldContext>()>                   realmsWorldContext,
        ::std::function<::std::shared_ptr<::Realms::RealmsWorldEditor>()>                    realmsWorldEditor,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsWorldPackContext>()>&& getRealmsWorldPackContext
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsReplaceWorldScreen();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[21]> BASE_SCREEN_ID();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[8]> REALM_ID();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[22]> ROUTE();

    MCNAPI static ::std::add_lvalue_reference_t<char const[7]> SLOT_ID();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::std::shared_ptr<::Realms::RealmsWorldContext>()>                   realmsWorldContext,
        ::std::function<::std::shared_ptr<::Realms::RealmsWorldEditor>()>                    realmsWorldEditor,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsWorldPackContext>()>&& getRealmsWorldPackContext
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI::EntryPoints
