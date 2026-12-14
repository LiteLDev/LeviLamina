#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/RedactableStringProperty.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/social/ChatMessageType.h"

// auto generated forward declare list
// clang-format off
class ProfanityContext;
namespace Bedrock::Safety { class RedactableString; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class ChatMessageObject : public ::OreUI::PropertyObject<::OreUI::ChatMessageObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mOrder;
    ::OreUI::RedactableStringProperty                mMessage;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mSenderXuid;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ChatMessageObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ChatMessageObject(
        ::OreUI::Detail::IPropertyObject*                 parent,
        ::std::string                                     id,
        uint                                              order,
        ::Bedrock::Safety::RedactableString               content,
        ::std::string                                     senderXuid,
        ::Social::ChatMessageType                         type,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> profanityContext
    );

#if defined(LL_PLAT_A)
    MCNAPI ChatMessageObject(::OreUI::ChatMessageObject&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ChatMessageObject();
#endif

#if defined(LL_PLAT_A)
    ChatMessageObject& operator=(ChatMessageObject const&);
    ChatMessageObject();
    ChatMessageObject(ChatMessageObject const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OreUI::Detail::IPropertyObject*                 parent,
        ::std::string                                     id,
        uint                                              order,
        ::Bedrock::Safety::RedactableString               content,
        ::std::string                                     senderXuid,
        ::Social::ChatMessageType                         type,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> profanityContext
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::ChatMessageObject&&);
#endif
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

} // namespace OreUI
