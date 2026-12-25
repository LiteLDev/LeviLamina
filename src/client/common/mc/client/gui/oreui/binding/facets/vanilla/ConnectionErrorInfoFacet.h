#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DisconnectionRequestHandler;
class ISceneStack;
class SceneFactory;
namespace OreUI { struct ConnectionErrorInfo; }
// clang-format on

namespace OreUI {

class ConnectionErrorInfoFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::ConnectionErrorInfoFacet> {
public:
    // ConnectionErrorInfoFacet inner types define
    using GetSceneStack = ::std::function<::Bedrock::NotNullNonOwnerPtr<::ISceneStack>()>;

    using LaunchUri = ::std::function<void(::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::DisconnectionRequestHandler>    mDisconnectionRequestHandler;
    ::std::function<::Bedrock::NotNullNonOwnerPtr<::ISceneStack>()> mGetSceneStack;
    ::SceneFactory&                                                 mSceneFactory;
    ::std::function<void(::std::string const&)>                     mLaunchUri;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~ConnectionErrorInfoFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ConnectionErrorInfoFacet(
        ::Bedrock::NotNullNonOwnerPtr<::DisconnectionRequestHandler>    disconnectionRequestHandler,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::ISceneStack>()> getSceneStack,
        ::SceneFactory&                                                 sceneFactory,
        ::std::function<void(::std::string const&)>                     launchUri
    );

    MCNAPI ::OreUI::ConnectionErrorInfo const getConnectionErrorInfo(int reason) const;

    MCNAPI void openLearnMoreLink(int reason) const;

    MCNAPI void tryReconnect();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConnectionErrorInfoFacet& operator=(ConnectionErrorInfoFacet const&);
    ConnectionErrorInfoFacet();
    ConnectionErrorInfoFacet(ConnectionErrorInfoFacet const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::DisconnectionRequestHandler>    disconnectionRequestHandler,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::ISceneStack>()> getSceneStack,
        ::SceneFactory&                                                 sceneFactory,
        ::std::function<void(::std::string const&)>                     launchUri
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
