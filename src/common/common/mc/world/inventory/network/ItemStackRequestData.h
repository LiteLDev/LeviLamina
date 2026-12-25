#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/TextProcessingEventOrigin.h"
#if defined(LL_PLAT_A)
#include "mc/world/inventory/network/ItemStackRequestActionType.h"
#endif
#include "mc/world/inventory/network/TypedClientNetId.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPalette;
#endif
class ItemStackRequestAction;
struct ItemStackRequestIdTag;
// clang-format on

class ItemStackRequestData {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackRequestId                                       mClientRequestId;
    ::std::vector<::std::string>                               mStringsToFilter;
    ::TextProcessingEventOrigin                                mStringsToFilterOrigin;
    ::std::vector<::std::unique_ptr<::ItemStackRequestAction>> mActions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackRequestData();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ItemStackRequestData(::ItemStackRequestData&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit ItemStackRequestData(::ItemStackRequestId const& clientRequestId);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ItemStackRequestData();

#if defined(LL_PLAT_A)
    MCNAPI void addAction(::std::unique_ptr<::ItemStackRequestAction> requestAction);

    MCNAPI void addDeserializedAction(::std::unique_ptr<::ItemStackRequestAction> requestAction);

    MCNAPI int addStringToFilter(::std::string const& stringToFilter, ::TextProcessingEventOrigin const origin);

    MCNAPI ::std::vector<::std::unique_ptr<::ItemStackRequestAction>> const& getActions() const;

    MCNAPI ::std::vector<::std::string> const& getStringsToFilter() const;

    MCNAPI ::TextProcessingEventOrigin const& getStringsToFilterOrigin() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ItemStackRequestData& operator=(::ItemStackRequestData&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void postLoadItems(::BlockPalette& blockPalette, bool isClientSide);

    MCNAPI void setStringsToFilterOrigin(::TextProcessingEventOrigin origin);

    MCNAPI ::ItemStackRequestAction const* tryFindAction(::ItemStackRequestActionType type) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemStackRequestData() = default;
#endif

    ItemStackRequestData(::ItemStackRequestData const&) = default;

#if defined(LL_PLAT_S)
    ItemStackRequestData(::ItemStackRequestData&&) = default;
#endif

#if !defined(LL_PLAT_A)
    explicit ItemStackRequestData(::ItemStackRequestId const& clientRequestId);
#endif

    ::ItemStackRequestData& operator=(::ItemStackRequestData const&) = default;

#if defined(LL_PLAT_S)
    ::ItemStackRequestData& operator=(::ItemStackRequestData&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ItemStackRequestData&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemStackRequestId const& clientRequestId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
