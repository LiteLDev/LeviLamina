#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/MessageImage.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
struct ImageData;
struct MessagePatchnoteData;
// clang-format on

namespace OreUI {

struct MessagePatchnote {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string         mTitle;
    ::std::string         mBody;
    ::OreUI::MessageImage mImage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MessagePatchnote(::OreUI::MessagePatchnote const&);

    MCNAPI ~MessagePatchnote();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MessagePatchnote(
        ::MessagePatchnoteData const&,
        ::std::function<::ImageData(::std::string)>,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MessagePatchnote& operator=(MessagePatchnote const&);
    MessagePatchnote();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::MessagePatchnote const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
