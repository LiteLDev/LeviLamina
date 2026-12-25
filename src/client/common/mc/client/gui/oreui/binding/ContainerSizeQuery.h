#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/containers/ContainerEnumName.h"

// auto generated forward declare list
// clang-format off
namespace GameplayUI { struct GameplayUIContext; }
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class ContainerSizeQuery : public ::OreUI::QueryBase<::OreUI::ContainerSizeQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<int, int>                                    mSize;
    ::ContainerEnumName                                            mContainerName;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUI::GameplayUIContext> mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~ContainerSizeQuery() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerSizeQuery(::OreUI::GameDependencies const&, ::OreUI::ClientDependencies const&, ::ContainerEnumName);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerSizeQuery();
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
