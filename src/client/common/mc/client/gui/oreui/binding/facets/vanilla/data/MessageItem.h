#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/MessageButton.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/MessageImage.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace OreUI { class IResourceAllowList; }
struct ImageData;
struct MessageItemData;
// clang-format on

namespace OreUI {

struct MessageItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string          mId;
    ::OreUI::MessageImage  mImage;
    ::OreUI::MessageButton mButton;
    ::std::string          mSaleBanner;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MessageItem(
        ::MessageItemData const&                                   item,
        ::std::function<::ImageData(::std::string)>                imageLookup,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>           client
    );

    MCNAPI MessageItem(::OreUI::MessageItem const&);

#if defined(LL_PLAT_C)
    MCNAPI MessageItem(::OreUI::MessageItem&&);
#endif

    MCNAPI ~MessageItem();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MessageItem& operator=(MessageItem const&);
    MessageItem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::MessageItemData const&                                   item,
        ::std::function<::ImageData(::std::string)>                imageLookup,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>           client
    );

    MCNAPI void* $constructor(::OreUI::MessageItem const&);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OreUI::MessageItem&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
