#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/safety/RedactableString.h"

// auto generated forward declare list
// clang-format off
class ProfanityContext;
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class RedactableStringProperty {
public:
    // RedactableStringProperty inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>  mProperty;
    ::Bedrock::Safety::RedactableString               mRedactableString;
    ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> mProfanityContext;
    ::Bedrock::PubSub::Subscription                   mProfanityToggleSubscription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RedactableStringProperty();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RedactableStringProperty(
        ::std::string,
        ::OreUI::Detail::IPropertyObject* const,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>,
        ::Bedrock::Safety::RedactableString
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RedactableStringProperty();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
