#pragma once

#include "mc/_HeaderOutputPredefine.h"

class TitleMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mTitle;
    ::std::optional<::std::string> mFilteredTitle;
    ::std::string                  mSubtitle;
    ::std::optional<::std::string> mFilteredSubtitle;
    int                            mFadeInTime;
    int                            mStayTime;
    int                            mFadeOutTime;
    ::std::string                  mActionBarMessage;
    ::std::optional<::std::string> mFilteredActionBarMessage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TitleMessage();
#endif

    MCNAPI ~TitleMessage();

    MCNAPI void clearTitleMessages();

    MCNAPI ::TitleMessage& copyTitleMessageWithSubtitle(::TitleMessage const& sourceTitle);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getActionBarMessage() const;

    MCNAPI int getFadeInTime() const;

    MCNAPI int getFadeOutTime() const;

    MCNAPI ::std::optional<::std::string> const& getFilteredActionBarMessage() const;

    MCNAPI ::std::optional<::std::string> const& getFilteredSubtitle() const;

    MCNAPI ::std::optional<::std::string> const& getFilteredTitle() const;

    MCNAPI int getStayTime() const;

    MCNAPI ::std::string const& getSubtitle() const;

    MCNAPI bool hasSubtitle() const;

    MCNAPI bool hasTitle() const;
#endif

    MCNAPI ::TitleMessage& operator=(::TitleMessage const&);

    MCNAPI void resetTitle();

    MCNAPI void setActionBarMessage(::std::string const& message, ::std::optional<::std::string> filteredMessage);

#if defined(LL_PLAT_C)
    MCNAPI void setSubtitle(::std::string const& subtitle, ::std::optional<::std::string> filteredSubtitle);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setSubtitle(::std::string const& subtitle, ::std::optional<::std::string> const filteredSubtitle);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setTitle(::std::string const& title, ::std::optional<::std::string> filteredTitle);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setTitle(::std::string const& title, ::std::optional<::std::string> const filteredTitle);

    MCNAPI void setTitleAnimationTimes(int fadeInTime, int stayTime, int fadeOutTime);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TitleMessage() = default;
#endif

    TitleMessage(::TitleMessage const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
