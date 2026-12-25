#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/AnimatedButtonResourceObject.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class PlayerMessagingService;
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
struct MessageData;
// clang-format on

namespace OreUI {

class AnimatedButtonQuery : public ::OreUI::QueryBase<::OreUI::AnimatedButtonQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>                              mAvailable;
    ::OreUI::AnimatedButtonResourceObject                      mResource;
    ::PlayerMessagingService&                                  mPlayerMessagingService;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::std::string                                              mResourceKey;
    ::std::string                                              mLoadedMessageId;
    ::std::string                                              mLoadedMessageInstanceId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~AnimatedButtonQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AnimatedButtonQuery(::OreUI::GameDependencies const& game, ::std::string const& resourceKey);

    MCNAPI ::std::string _getImageUrl(::MessageData const& message, ::std::string const& imageId) const;

    MCNAPI void _refresh();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnimatedButtonQuery& operator=(AnimatedButtonQuery const&);
    AnimatedButtonQuery();
    AnimatedButtonQuery(AnimatedButtonQuery const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string const& resourceKey);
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
    MCNAPI void $update(double time);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
