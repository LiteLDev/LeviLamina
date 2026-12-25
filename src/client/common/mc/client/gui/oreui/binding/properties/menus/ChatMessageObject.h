#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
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
    ::OreUI::Property<::std::string, ::std::string>                         mId;
    ::OreUI::Property<uint, uint>                                           mOrder;
    ::OreUI::RedactableStringProperty                                       mMessage;
    ::OreUI::Property<::std::string, ::std::string>                         mSenderXuid;
    ::OreUI::Property<::Social::ChatMessageType, ::Social::ChatMessageType> mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ChatMessageObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ChatMessageObject(::OreUI::ChatMessageObject&&);

    MCNAPI ChatMessageObject(
        ::OreUI::Detail::IPropertyObject*                 parent,
        ::std::string                                     id,
        uint                                              order,
        ::Bedrock::Safety::RedactableString               content,
        ::std::string                                     senderXuid,
        ::Social::ChatMessageType                         type,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> profanityContext
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChatMessageObject& operator=(ChatMessageObject const&);
    ChatMessageObject();
    ChatMessageObject(ChatMessageObject const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ChatMessageObject&&);

    MCNAPI void* $constructor(
        ::OreUI::Detail::IPropertyObject*                 parent,
        ::std::string                                     id,
        uint                                              order,
        ::Bedrock::Safety::RedactableString               content,
        ::std::string                                     senderXuid,
        ::Social::ChatMessageType                         type,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> profanityContext
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
