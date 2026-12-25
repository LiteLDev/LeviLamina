#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/TextPacketType.h"

// auto generated forward declare list
// clang-format off
class ResolvedTextObject;
class TextPacket;
#if defined(LL_PLAT_A)
namespace PlayerCapabilities { struct IPlayerData; }
namespace PlayerCapabilities { struct ISharedController; }
#endif
// clang-format on

struct TextPacketPayload {
public:
    // TextPacketPayload inner types declare
    // clang-format off
    struct AuthorAndMessage;
    struct MessageAndParams;
    struct MessageOnly;
    // clang-format on

    // TextPacketPayload inner types define
    struct AuthorAndMessage {
    public:
        // member variables
        // NOLINTBEGIN
        ::TextPacketType mType;
        ::std::string    mAuthor;
        ::std::string    mMessage;
        // NOLINTEND

    public:
        AuthorAndMessage& operator=(AuthorAndMessage const&) = default;
        AuthorAndMessage(AuthorAndMessage const&)            = default;
        AuthorAndMessage()                                   = default;
        AuthorAndMessage(TextPacketType type, std::string const& author, std::string const& message)
        : mType(type),
          mAuthor(author),
          mMessage(message) {}

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCAPI ::TextPacketPayload::AuthorAndMessage& operator=(::TextPacketPayload::AuthorAndMessage&&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::TextPacketPayload::AuthorAndMessage const& other) const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::TextPacketPayload::AuthorAndMessage const&);
#endif
        // NOLINTEND
    };

    struct MessageAndParams {
    public:
        // member variables
        // NOLINTBEGIN
        ::TextPacketType             mType;
        ::std::string                mMessage;
        ::std::vector<::std::string> mParams;
        // NOLINTEND

    public:
        MessageAndParams(TextPacketType type, std::string const& message, std::vector<std::string> const& params)
        : mType(type),
          mMessage(message),
          mParams(params) {}

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI MessageAndParams(::TextPacketPayload::MessageAndParams const&);
#endif

        MCNAPI bool operator==(::TextPacketPayload::MessageAndParams const& other) const;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MessageAndParams& operator=(MessageAndParams const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::TextPacketPayload::MessageAndParams const&);
#endif
        // NOLINTEND
    };

    struct MessageOnly {
    public:
        // member variables
        // NOLINTBEGIN
        ::TextPacketType mType;
        ::std::string    mMessage;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                           mLocalize;
    ::std::string                  mXuid;
    ::std::string                  mPlatformId;
    ::std::optional<::std::string> mFilteredMessage;
    ::std::variant<
        ::TextPacketPayload::MessageOnly,
        ::TextPacketPayload::AuthorAndMessage,
        ::TextPacketPayload::MessageAndParams>
        mBody;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) TextPacketPayload(::TextPacketPayload const&);

#if !defined(LL_PLAT_A)
    MCAPI ~TextPacketPayload();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getAuthorOrEmpty() const;

    MCNAPI ::std::string const& getMessage() const;

    MCNAPI ::std::vector<::std::string> const& getParams() const;

    MCNAPI ::TextPacketType getType() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::TextPacketPayload& operator=(::TextPacketPayload const&);

    MCNAPI ::TextPacketPayload& operator=(::TextPacketPayload&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool const _shouldHandleTextPacketForPlayer(
        ::PlayerCapabilities::IPlayerData&             playerData,
        ::PlayerCapabilities::ISharedController const& sharedController
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::TextPacket createAnnouncement(
        ::std::string const&           author,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage,
        ::std::string const&           xuid,
        ::std::string const&           platformId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TextPacket createAnnouncement(
        ::std::string const&                 author,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage,
        ::std::string const&                 xuid,
        ::std::string const&                 platformId
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI static ::TextPacket createChat(
        ::std::string const&           author,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage,
        ::std::string const&           xuid,
        ::std::string const&           platformId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TextPacket createChat(
        ::std::string const&                 author,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage,
        ::std::string const&                 xuid,
        ::std::string const&                 platformId
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::TextPacket createJukeboxPopup(::std::string const& message, ::std::vector<::std::string> const& params);

#if !defined(LL_PLAT_S)
    MCNAPI static ::TextPacket createRaw(::std::string const& raw);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::TextPacket createRawJsonObjectMessage(::std::string const& rawJson);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::TextPacket createSystemMessage(::std::string const& message);

    MCNAPI static ::TextPacket createTextObjectMessage(
        ::ResolvedTextObject const& resolvedTextObject,
        ::std::string               fromXuid,
        ::std::string               fromPlatformId
    );

    MCNAPI static ::TextPacket createTextObjectWhisperMessage(
        ::ResolvedTextObject const& resolvedTextObject,
        ::std::string const&        xuid,
        ::std::string const&        platformId
    );

    MCNAPI static ::TextPacket createTextObjectWhisperMessage(
        ::std::string const& message,
        ::std::string const& xuid,
        ::std::string const& platformId
    );

    MCNAPI static ::TextPacket
    createTranslated(::std::string const& message, ::std::vector<::std::string> const& params);

    MCNAPI static ::TextPacket createTranslatedAnnouncement(
        ::std::string const& author,
        ::std::string const& message,
        ::std::string const& xuid,
        ::std::string const& platformId
    );

    MCNAPI static ::TextPacket createTranslatedChat(
        ::std::string const& author,
        ::std::string const& message,
        ::std::string const& xuid,
        ::std::string const& platformId
    );

#if !defined(LL_PLAT_A)
    MCNAPI static ::TextPacket createWhisper(
        ::std::string const&           author,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage,
        ::std::string const&           xuid,
        ::std::string const&           platformId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TextPacket createWhisper(
        ::std::string const&                 author,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage,
        ::std::string const&                 xuid,
        ::std::string const&                 platformId
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::TextPacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};
