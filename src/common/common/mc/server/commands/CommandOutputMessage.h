#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandOutputMessageType.h"

class CommandOutputMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandOutputMessageType   mType;
    ::std::string                mMessageId;
    ::std::vector<::std::string> mParams;
    // NOLINTEND

    CommandOutputMessage(
        ::CommandOutputMessageType   type,
        ::std::string                messageId,
        ::std::vector<::std::string> params = {}
    )
    : mType(type),
      mMessageId(std::move(messageId)),
      mParams(std::move(params)) {}

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandOutputMessage();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) CommandOutputMessage(::CommandOutputMessage const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI CommandOutputMessage(::CommandOutputMessage&& rhs);

    MCNAPI ::std::string const& getMessageId() const;

    MCNAPI ::std::vector<::std::string> const& getParams() const;

    MCNAPI ::CommandOutputMessageType getType() const;

    MCNAPI ::CommandOutputMessage& operator=(::CommandOutputMessage const& rhs);

    MCNAPI ::CommandOutputMessage& operator=(::CommandOutputMessage&& rhs);
#endif

    MCNAPI bool operator==(::CommandOutputMessage const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandOutputMessage() = default;

    CommandOutputMessage(::CommandOutputMessage&& rhs) = default;
#endif

    CommandOutputMessage(::CommandOutputMessageType, ::std::string_view, ::std::vector<::std::string>&&);

#if !defined(LL_PLAT_A)
    ::CommandOutputMessage& operator=(::CommandOutputMessage const& rhs) = default;

    ::CommandOutputMessage& operator=(::CommandOutputMessage&& rhs) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool _mSuccessfulGetter(::CommandOutputMessage const& payload);

    MCNAPI static void _mSuccessfulSetter(::CommandOutputMessage& payload, bool const success);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::CommandOutputMessage const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CommandOutputMessage&& rhs);
#endif
    // NOLINTEND
};
