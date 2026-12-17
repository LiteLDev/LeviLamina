#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/UIComponent.h"

// auto generated forward declare list
// clang-format off
class UIControl;
// clang-format on

class TextToSpeechComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    int           mTTSComponentNamePriority;
    int           mTTSComponentValuePriority;
    int           mTTSIndexValuePriority;
    ::std::string mOverrideComponentValue;
    ::std::string mComponentHeader;
    ::std::string mSectionHeaderOverride;
    ::std::string mTTSControlType;
    bool          mInheritTTSSiblings;
    bool          mMessageInterruptible;
    ::std::string mMessageInterruptibleId;
    int           mTTSIndexOrder;
    bool          mIgnoreSubsections;
    bool          mIgnoreForTTSIndexCount;
    bool          mSkipNarration;
    bool          mSkipChildren;
    bool          mSkipEnumeration;
    bool          mPlayOnUnchangedFocusControl;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TextToSpeechComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string const _convertString(
        ::std::string const& value,
        ::std::function<::std::string(::std::string const&, ::std::optional<::std::vector<::std::string>>)> const&
            localizationCallback
    ) const;

    MCNAPI int _getControlIndex(::std::shared_ptr<::UIControl> ancestor);

    MCNAPI int _getMaximumContainerSize(::std::shared_ptr<::UIControl> ancestor);

    MCNAPI int getControlIndex();

#if defined(LL_PLAT_A)
    MCNAPI bool getInheritTTSSiblings() const;
#endif

    MCNAPI int getSectionCount();

#if defined(LL_PLAT_A)
    MCNAPI bool getSkipChildren() const;

    MCNAPI bool getTTSMessageInterruptible() const;
#endif

    MCNAPI ::std::string getTTSMessageInterruptibleId() const;

    MCNAPI void populateMessageQueue(
        ::std::multimap<int, ::std::string>& messageQueue,
        bool                                 excludeHeader,
        ::std::string&                       sectionHeader,
        ::std::function<::std::string(::std::string const&, ::std::optional<::std::vector<::std::string>>)> const&
            localizationCallback
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TextToSpeechComponent(::UIControl&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextToSpeechComponent();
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
    MCNAPI ::std::unique_ptr<::UIComponent> $clone(::UIControl& cloneOwner) const;

    MCNAPI void $reset();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
