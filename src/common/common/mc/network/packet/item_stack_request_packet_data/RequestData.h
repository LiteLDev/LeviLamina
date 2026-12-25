#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/TextProcessingEventOrigin.h"
#include "mc/world/inventory/network/TypedClientNetId.h"

// auto generated forward declare list
// clang-format off
namespace ItemStackRequestCereal { struct BeaconPaymentActionData; }
namespace ItemStackRequestCereal { struct ConsumeActionData; }
namespace ItemStackRequestCereal { struct CraftCreativeActionData; }
namespace ItemStackRequestCereal { struct CraftDiscPressActionData; }
namespace ItemStackRequestCereal { struct CraftLoomActionData; }
namespace ItemStackRequestCereal { struct CraftNonImplementedActionData; }
namespace ItemStackRequestCereal { struct CraftRecipeActionData; }
namespace ItemStackRequestCereal { struct CraftRecipeAutoActionData; }
namespace ItemStackRequestCereal { struct CraftRecipeOptionalActionData; }
namespace ItemStackRequestCereal { struct CraftRepairAndDisenchantActionData; }
namespace ItemStackRequestCereal { struct CraftResultsActionData; }
namespace ItemStackRequestCereal { struct CreateActionData; }
namespace ItemStackRequestCereal { struct DestroyActionData; }
namespace ItemStackRequestCereal { struct DropActionData; }
namespace ItemStackRequestCereal { struct LabTableCombineActionData; }
namespace ItemStackRequestCereal { struct MineBlockActionData; }
namespace ItemStackRequestCereal { struct PlaceActionData; }
namespace ItemStackRequestCereal { struct SwapActionData; }
namespace ItemStackRequestCereal { struct TakeActionData; }
struct ItemStackRequestIdTag;
// clang-format on

namespace ItemStackRequestPacketData {

struct RequestData {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackRequestId mClientRequestId;
    ::std::vector<::std::variant<
        ::ItemStackRequestCereal::TakeActionData,
        ::ItemStackRequestCereal::PlaceActionData,
        ::ItemStackRequestCereal::SwapActionData,
        ::ItemStackRequestCereal::DropActionData,
        ::ItemStackRequestCereal::DestroyActionData,
        ::ItemStackRequestCereal::ConsumeActionData,
        ::ItemStackRequestCereal::CreateActionData,
        ::ItemStackRequestCereal::LabTableCombineActionData,
        ::ItemStackRequestCereal::BeaconPaymentActionData,
        ::ItemStackRequestCereal::MineBlockActionData,
        ::ItemStackRequestCereal::CraftRecipeActionData,
        ::ItemStackRequestCereal::CraftRecipeAutoActionData,
        ::ItemStackRequestCereal::CraftCreativeActionData,
        ::ItemStackRequestCereal::CraftRecipeOptionalActionData,
        ::ItemStackRequestCereal::CraftRepairAndDisenchantActionData,
        ::ItemStackRequestCereal::CraftLoomActionData,
        ::ItemStackRequestCereal::CraftDiscPressActionData,
        ::ItemStackRequestCereal::CraftNonImplementedActionData,
        ::ItemStackRequestCereal::CraftResultsActionData>>
                                 mActions;
    ::std::vector<::std::string> mStringsToFilter;
    ::TextProcessingEventOrigin  mStringsToFilterOrigin;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::ItemStackRequestPacketData::RequestData const&) const;

#if !defined(LL_PLAT_S)
    MCNAPI ~RequestData();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackRequestPacketData::RequestData& operator=(::ItemStackRequestPacketData::RequestData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RequestData& operator=(RequestData const&);
    RequestData();
    RequestData(RequestData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ItemStackRequestPacketData
