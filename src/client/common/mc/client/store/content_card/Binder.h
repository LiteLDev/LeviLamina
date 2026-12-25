#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/function_ref.h"
#endif

// auto generated forward declare list
// clang-format off
class IDlcBatchModel;
class IEntitlement;
class IStoreCatalogItem;
class StoreBaseScreenController;
#if defined(LL_PLAT_A)
class StringHash;
#endif
class UIPropertyBag;
namespace ContentCard { class ItemData; }
namespace ContentCard { class StyleDataGrid; }
#if defined(LL_PLAT_A)
namespace ContentCard::Binder { struct CallbackData; }
#endif
// clang-format on

namespace ContentCard::Binder {

// functions
// NOLINTBEGIN
MCNAPI ::std::string bindOfferPromptText(
    ::IStoreCatalogItem const& catalogItem,
    ::IDlcBatchModel const&    dlcBatchModel,
    ::IEntitlement const&      itemEntitlement,
    bool                       hidePriceIfOwned
);

MCNAPI ::std::shared_ptr<::ContentCard::StyleDataGrid const>
getContentCardGridFromController(::StoreBaseScreenController& controller, ::UIPropertyBag& bag);

MCNAPI ::ContentCard::ItemData const*
getContentCardItemDataFromBag(::StoreBaseScreenController& controller, ::UIPropertyBag& bag);

MCNAPI void registerBindings(::StoreBaseScreenController& controller);

#if defined(LL_PLAT_A)
MCNAPI void bindForGlobalOrAnyCollection(
    ::StoreBaseScreenController& controller,
    ::StringHash const&          bindingHash,
    ::brstd::function_ref<
        void(::ContentCard::Binder::CallbackData const&) const,
        void(::ContentCard::Binder::CallbackData const&)> callback
);
#endif
// NOLINTEND

} // namespace ContentCard::Binder
