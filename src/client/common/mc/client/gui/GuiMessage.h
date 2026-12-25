#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SoundDirection.h"

class GuiMessage {
public:
    // GuiMessage inner types define
    enum class MessageType : int {
        None                     = 0,
        ChatMessage              = 1,
        ClientMessage            = 2,
        LocalizedMessage         = 3,
        SystemMessage            = 4,
        WhisperMessage           = 5,
        TextObjectMessage        = 6,
        TextObjectWhisperMessage = 7,
        AnnouncementMessage      = 8,
        AudioSubtitleMessage     = 9,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::GuiMessage::MessageType      mType;
    ::std::string                  mMessage;
    ::std::optional<::std::string> mFilteredMessage;
    ::std::string                  mTTSMessage;
    ::std::string                  mUsername;
    ::std::string                  mFullString;
    ::std::optional<::std::string> mFilteredFullString;
    ::std::string                  mAuthorXuid;
    bool                           mForceVisible;
    bool                           mTTSRequired;
    float                          mDuration;
    bool                           mHasBeenSeen;
    bool                           mHasEverBeenSeen;
    ::SoundDirection               mDirection;
    bool                           mIsLocalPlayer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GuiMessage(::GuiMessage const&);

#if defined(LL_PLAT_C)
    MCNAPI GuiMessage(
        ::GuiMessage::MessageType      type,
        ::std::string const&           username,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage,
        ::std::string const&           ttsMessage,
        ::std::string const&           authorXuid,
        float                          lifetime,
        bool                           forceVisible,
        bool                           ttsRequired
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI GuiMessage(
        ::GuiMessage::MessageType            type,
        ::std::string const&                 username,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage,
        ::std::string const&                 ttsMessage,
        ::std::string const&                 authorXuid,
        float                                lifetime,
        bool                                 forceVisible,
        bool                                 ttsRequired
    );
#endif

    MCNAPI ~GuiMessage();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getAuthorXuid() const;

    MCNAPI ::SoundDirection getDirection() const;

    MCNAPI ::std::string const getFilteredMessage() const;

    MCNAPI ::std::string const getFilteredString() const;

    MCNAPI ::std::string const& getMessage() const;

    MCNAPI ::std::string const& getString() const;

    MCNAPI ::std::string const& getTTSMessage() const;

    MCNAPI ::GuiMessage::MessageType getType() const;

    MCNAPI ::std::string const& getUser() const;

    MCNAPI bool hasBeenSeen() const;

    MCNAPI bool isAlive() const;

    MCNAPI bool isForceVisible() const;

    MCNAPI bool isLocalPlayer() const;
#endif

    MCNAPI ::GuiMessage& operator=(::GuiMessage&&);

#if defined(LL_PLAT_A)
    MCNAPI void setDuration(float seconds);

    MCNAPI void setHasBeenSeen();

    MCNAPI void setIsLocalPlayer(bool isLocalPlayer);

    MCNAPI bool wasEverSeen() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GuiMessage() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuiMessage& operator=(GuiMessage const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::GuiMessage const&);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::GuiMessage::MessageType      type,
        ::std::string const&           username,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage,
        ::std::string const&           ttsMessage,
        ::std::string const&           authorXuid,
        float                          lifetime,
        bool                           forceVisible,
        bool                           ttsRequired
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::GuiMessage::MessageType            type,
        ::std::string const&                 username,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage,
        ::std::string const&                 ttsMessage,
        ::std::string const&                 authorXuid,
        float                                lifetime,
        bool                                 forceVisible,
        bool                                 ttsRequired
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
