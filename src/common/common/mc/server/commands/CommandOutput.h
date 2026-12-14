#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandOutputMessageType.h"
#include "mc/server/commands/CommandOutputType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CommandOutputMessage;
class CommandOutputParameter;
class CommandPropertyBag;
// clang-format on

class CommandOutput {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandOutputType                     mType;
    ::std::unique_ptr<::CommandPropertyBag> mBag;
    ::std::vector<::CommandOutputMessage>   mMessages;
    uint                                    mSuccessCount;
    bool                                    mHasPlayerText;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI CommandOutput();
#endif

    MCAPI CommandOutput(::CommandOutput const& rhs);

    MCAPI explicit CommandOutput(::CommandOutputType type);

    MCAPI void addMessage(
        ::std::string_view                             msgId,
        ::std::vector<::CommandOutputParameter> const& params,
        ::CommandOutputMessageType                     type
    );

    MCNAPI void addToResultList(::std::string const& key, ::Actor const& element);

    MCNAPI void addToResultList(::std::string const& key, ::std::string const& element);

#if defined(LL_PLAT_A)
    MCNAPI bool empty() const;

    MCAPI void error(::std::string_view msgId, ::std::vector<::CommandOutputParameter> const& params);

    MCNAPI void forceOutput(::std::string_view msgId, ::std::vector<::CommandOutputParameter> const& params);

    MCNAPI ::CommandPropertyBag const& getData() const;

    MCNAPI ::std::vector<::CommandOutputMessage> const& getMessages() const;

    MCNAPI uint getSuccessCount() const;

    MCNAPI bool hasErrorMessage() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CommandOutput& operator=(::CommandOutput const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::CommandOutput const& other) const;

    MCNAPI void setHasPlayerText();

    MCNAPI void success();
#endif

    MCAPI void success(::std::string_view msgId, ::std::vector<::CommandOutputParameter> const& params);

#if defined(LL_PLAT_A)
    MCNAPI bool wantsData() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandOutput() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::std::string> _mDataGetter(::CommandOutput const& payload);

#if !defined(LL_PLAT_A)
    MCNAPI static void _mDataSetter(::CommandOutput& payload, ::std::optional<::std::string> jsonString);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _mDataSetter(::CommandOutput& payload, ::std::optional<::std::string> const jsonString);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();
#endif

    MCAPI void* $constructor(::CommandOutput const& rhs);

    MCAPI void* $constructor(::CommandOutputType type);
    // NOLINTEND
};
