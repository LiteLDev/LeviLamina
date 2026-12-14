#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
// clang-format on

struct ControllerIDtoClientMap : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                useGameControllerId;
    bool                                                onScreenAcceptingAllControllerInput;
    bool                                                acceptInputFromAllControllers;
    bool                                                inGame;
    int                                                 primaryUserControllerId;
    int                                                 lastInputUserControllerId;
    ::std::map<int, ::std::weak_ptr<::IClientInstance>> controllerIDtoClientMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ControllerIDtoClientMap() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ControllerIDtoClientMap() = default;

    ControllerIDtoClientMap(::ControllerIDtoClientMap const&) = default;

    ControllerIDtoClientMap(::ControllerIDtoClientMap&&) = default;

    ::ControllerIDtoClientMap& operator=(::ControllerIDtoClientMap const&) = default;

    ::ControllerIDtoClientMap& operator=(::ControllerIDtoClientMap&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
