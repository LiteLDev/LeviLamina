#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/util/ProfanityFilterContext.h"

// auto generated forward declare list
// clang-format off
class ITTSEventManager;
class Option;
namespace OreUI { struct ScreenReaderOptions; }
// clang-format on

namespace OreUI {

class ScreenReaderFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::ScreenReaderFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::ITTSEventManager> mTTSEventManager;
    bool                                mIsDirty;
    ::Option*                           mChatTextToSpeechOption;
    ::Bedrock::PubSub::Subscription     mChatTextToSpeechOptionSubscription;
    bool                                mIsChatTextToSpeechEnabled;
    ::Option*                           mUITextToSpeechOption;
    ::Bedrock::PubSub::Subscription     mUITextToSpeechOptionSubscription;
    bool                                mIsUITextToSpeechEnabled;
    bool                                mIsIdle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScreenReaderFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScreenReaderFacet(
        ::std::weak_ptr<::ITTSEventManager> ttsEventManager,
        ::gsl::not_null<::Option*>          chatTextToSpeechOption,
        ::gsl::not_null<::Option*>          uiTextToSpeechOption
    );

    MCNAPI void _registerObservers();

    MCNAPI void clear();

    MCNAPI bool getIsChatTextToSpeechEnabled() const;

    MCNAPI bool getIsIdle() const;

    MCNAPI bool getIsUITextToSpeechEnabled() const;

    MCNAPI void read(
        ::std::string const&                textToRead,
        ::ProfanityFilterContext            profanityFilterContext,
        ::OreUI::ScreenReaderOptions const& options
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenReaderFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[18]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::weak_ptr<::ITTSEventManager> ttsEventManager,
        ::gsl::not_null<::Option*>          chatTextToSpeechOption,
        ::gsl::not_null<::Option*>          uiTextToSpeechOption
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
