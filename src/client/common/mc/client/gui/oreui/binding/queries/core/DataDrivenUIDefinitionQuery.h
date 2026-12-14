#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/queries/core/DefinitionType.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IDataDrivenUIRepository;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class DataDrivenUIDefinitionQuery : public ::OreUI::QueryBase<::OreUI::DataDrivenUIDefinitionQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mChildrenNodes;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mSourcePackId;
    ::Bedrock::PubSub::Subscription                  mOnCompositionsReloadedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataDrivenUIDefinitionQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataDrivenUIDefinitionQuery(
        ::OreUI::GameDependencies const& game,
        ::OreUI::DefinitionType          definitionType,
        ::std::string const&             definitionId
    );

    MCNAPI void _updateState(
        ::IDataDrivenUIRepository& dataDrivenUIRepository,
        ::OreUI::DefinitionType    definitionType,
        ::std::string const&       definitionId
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenUIDefinitionQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OreUI::GameDependencies const& game,
        ::OreUI::DefinitionType          definitionType,
        ::std::string const&             definitionId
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
