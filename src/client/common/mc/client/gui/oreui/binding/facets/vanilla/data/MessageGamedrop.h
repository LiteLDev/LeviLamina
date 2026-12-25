#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/MessageButton.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace OreUI { struct MessagePatchnote; }
struct ButtonData;
struct ImageData;
struct MessageGamedropData;
// clang-format on

namespace OreUI {

struct MessageGamedrop {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::MessagePatchnote> mPatchnotes;
    ::OreUI::MessageButton                   mFooterButton;
    ::std::string                            mFooterTitle;
    ::std::string                            mFooterBody;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MessageGamedrop(
        ::MessageGamedropData const&                               item,
        ::std::function<::ButtonData(::std::string)>               buttonLookup,
        ::std::function<::ImageData(::std::string)>                imageLookup,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI ~MessageGamedrop();

    MCNAPI ::OreUI::MessageGamedrop& operator=(::OreUI::MessageGamedrop&&);

#if defined(LL_PLAT_A)
    MCNAPI MessageGamedrop(::OreUI::MessageGamedrop const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MessageGamedrop& operator=(MessageGamedrop const&);
    MessageGamedrop();
    MessageGamedrop(MessageGamedrop const&);
#endif

#if defined(LL_PLAT_A)
    MessageGamedrop& operator=(MessageGamedrop const&);
    MessageGamedrop();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::MessageGamedropData const&                               item,
        ::std::function<::ButtonData(::std::string)>               buttonLookup,
        ::std::function<::ImageData(::std::string)>                imageLookup,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::MessageGamedrop const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
