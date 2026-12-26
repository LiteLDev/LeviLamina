#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/server/commands/CommandOutputMessage.h"
#include "mc/server/commands/CommandOutputParameter.h"
#include "mc/server/commands/CommandPropertyBag.h"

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
    CommandOutputType                   mType;
    std::unique_ptr<CommandPropertyBag> mBag;
    std::vector<CommandOutputMessage>   mMessages;
    uint                                mSuccessCount;
    bool                                mHasPlayerText;
    // NOLINTEND

public:
#ifndef LL_PLAT_A
    void error(std::string_view msgId, std::vector<::CommandOutputParameter> const& params = {}) {
        addMessage(msgId, params, CommandOutputMessageType::Error);
    }
#endif

    template <class First, class... Args>
        requires(!std::is_same_v<std::remove_cvref_t<First>, std::vector<class CommandOutputParameter>>)
    void success(fmt::format_string<First, Args...> fmt, First&& _args, Args&&... args) {
        success(fmt::vformat(fmt.get(), fmt::make_format_args(_args, args...)));
    }

    template <class First, class... Args>
        requires(!std::is_same_v<std::remove_cvref_t<First>, std::vector<class CommandOutputParameter>>)
    void error(fmt::format_string<First, Args...> fmt, First&& _args, Args&&... args) {
        error(fmt::vformat(fmt.get(), fmt::make_format_args(_args, args...)));
    }

    CommandOutput() {
        mType          = CommandOutputType::None;
        mBag           = {};
        mMessages      = {};
        mSuccessCount  = 0;
        mHasPlayerText = false;
    }

public:
    // member functions
    // NOLINTBEGIN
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

    MCAPI void error(::std::string_view msgId, ::std::vector<::CommandOutputParameter> const& params = {});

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

    MCAPI void success(::std::string_view msgId, ::std::vector<::CommandOutputParameter> const& params = {});

#if defined(LL_PLAT_A)
    MCNAPI bool wantsData() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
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
