#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ClientLevel;
namespace Social { class MultiplayerServiceManager; }
// clang-format on

namespace OreUI {

class InGameFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::InGameFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                               mIsInGame;
    bool                                                               mIsHosting;
    bool                                                               mIsInMultiplayerSession;
    ::std::string                                                      mCurrentLevelId;
    ::std::function<::ClientLevel*()>                                  mGetCurrentLevel;
    ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> mMultiplayerServiceManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InGameFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI InGameFacet(
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> multiplayerServiceManager,
        ::std::function<::ClientLevel*()>                                  getCurrentLevel
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI InGameFacet(
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> const multiplayerServiceManager,
        ::std::function<::ClientLevel*()>                                        getCurrentLevel
    );
#endif

    MCNAPI ::std::string const& getCurrentLevelId() const;

    MCNAPI bool getIsHosting() const;

    MCNAPI bool getIsInGame() const;

    MCNAPI bool getIsInMultiplayerSession() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InGameFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[15]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> multiplayerServiceManager,
        ::std::function<::ClientLevel*()>                                  getCurrentLevel
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> const multiplayerServiceManager,
        ::std::function<::ClientLevel*()>                                        getCurrentLevel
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

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
