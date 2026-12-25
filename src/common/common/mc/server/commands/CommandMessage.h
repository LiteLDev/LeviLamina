#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/server/commands/CommandSelector.h"

// auto generated inclusion list
#include "mc/server/commands/CommandMessageParams.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CommandOrigin;
struct GenerateMessageResult;
template <typename T0> class CommandSelector;
// clang-format on

class CommandMessage {
public:
    // CommandMessage inner types declare
    // clang-format off
    struct MessageComponent;
    // clang-format on

    // CommandMessage inner types define
    struct MessageComponent {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                 string;
        ::std::unique_ptr<::CommandSelector<::Actor>> selection;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit MessageComponent(::std::string&&);

        explicit MessageComponent(::std::unique_ptr<::CommandSelector<::Actor>>&&);

        MessageComponent(::CommandMessage::MessageComponent&&) = default;

        ::CommandMessage::MessageComponent& operator=(::CommandMessage::MessageComponent&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MessageComponent& operator=(MessageComponent const&);
        MessageComponent();
        MessageComponent(MessageComponent const&);
#endif

#if defined(LL_PLAT_A)
        MessageComponent& operator=(MessageComponent const&);
        MessageComponent();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::CommandMessage::MessageComponent> mData;
    ::CommandMessageParams const                      mParameters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI explicit CommandMessage(::std::optional<::CommandMessageParams> params);

    MCAPI ~CommandMessage();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::GenerateMessageResult generateMessage(
        ::CommandOrigin const& origin,
        int                    maxLength
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CommandMessage(::std::optional<::CommandMessageParams> params);

    ~CommandMessage() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandMessage() : mData(), mParameters() {}
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor(::std::optional<::CommandMessageParams> params);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::CommandMessage>();
// clang-format on
#endif
