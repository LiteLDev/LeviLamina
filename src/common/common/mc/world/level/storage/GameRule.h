#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/NullType.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class CompoundTag;
#if defined(LL_PLAT_A)
struct GameRuleId;
#endif
// clang-format on

class GameRule {
public:
    // GameRule inner types declare
    // clang-format off
    class ValidationError;
    // clang-format on

    // GameRule inner types define
    enum class Type : uchar {
        Invalid = 0,
        Bool    = 1,
        Int     = 2,
        Float   = 3,
    };

    using CommandValueRedirectCallback = ::std::function<::std::variant<::cereal::NullType, bool, int, float>(
        ::std::variant<::cereal::NullType, bool, int, float> const&
    )>;

    using TagDataNotFoundCallback = ::std::function<void(::GameRule&, ::BaseGameVersion const&, ::CompoundTag const&)>;

    using ValidateValueCallback = ::std::function<
        bool(::std::variant<::cereal::NullType, bool, int, float> const&, ::GameRule::ValidationError*)>;

    using Value = ::std::variant<::cereal::NullType, bool, int, float>;

    class ValidationError {
    public:
        // member variables
        // NOLINTBEGIN
        bool                         mSuccess;
        ::std::string                mErrorDescription;
        ::std::vector<::std::string> mErrorParameters;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ValidationError();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ValidationError() = default;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                               mShouldSave;
    ::GameRule::Type                                                                   mType;
    ::std::variant<::cereal::NullType, bool, int, float>                               mValue;
    ::std::string                                                                      mName;
    bool                                                                               mAllowUseInCommand;
    bool                                                                               mAllowUseInScripting;
    bool                                                                               mIsDefaultSet;
    bool                                                                               mRequiresCheats;
    bool                                                                               mCanBeModifiedByPlayer;
    ::std::function<void(::GameRule&, ::BaseGameVersion const&, ::CompoundTag const&)> mTagNotFoundCallback;
    ::std::function<bool(::std::variant<::cereal::NullType, bool, int, float> const&, ::GameRule::ValidationError*)>
                                   mValidateValueCallback;
    ::std::map<::std::string, int> mCommandEnumNames;
    int                            mMinCommandVersion;
    int                            mMaxCommandVersion;
    ::std::function<::std::variant<::cereal::NullType, bool, int, float>(
        ::std::variant<::cereal::NullType, bool, int, float> const&
    )>
                         mCommandValueRedirectConverter;
    ::std::optional<int> mCommandValueRedirectTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameRule();

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameRule(::GameRule const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameRule(::GameRule&&);

#if !defined(LL_PLAT_A)
    MCAPI GameRule(::std::string const& name, bool canBeModifiedByPlayer);

    MCNAPI GameRule(
        ::std::string const& name,
        bool                 value,
        bool                 shouldSave,
        bool                 allowInCommand,
        bool                 requiresCheats,
        bool                 canBeModifiedByPlayer
    );

    MCAPI ~GameRule();

    MCNAPI bool _set(
        ::std::variant<::cereal::NullType, bool, int, float> const& v,
        bool*                                                       pValidated,
        ::GameRule::ValidationError*                                errorOutput
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool allowUseInCommand() const;

    MCNAPI bool allowUseInScripting() const;

    MCNAPI ::std::variant<::cereal::NullType, bool, int, float>
    applyCommandValueRedirect(::std::variant<::cereal::NullType, bool, int, float> const& value) const;

    MCNAPI bool canBeModifiedByPlayer() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool compareValue(::std::variant<::cereal::NullType, bool, int, float> const& v) const;

    MCNAPI bool getBool() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::map<::std::string, int> const& getCommandEnumNames() const;

    MCNAPI ::GameRuleId getCommandValueRedirectTarget() const;

    MCNAPI float getFloat() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int getInt() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getLowercaseName() const;

    MCNAPI int getMaxCommandVersion() const;

    MCNAPI int getMinCommandVersion() const;

    MCNAPI ::std::string const& getName() const;

    MCNAPI ::GameRule::Type getType() const;

    MCNAPI ::std::variant<::cereal::NullType, bool, int, float> const& getValue() const;

    MCNAPI bool hasCommandEnumNames() const;

    MCNAPI bool hasCommandValueRedirect() const;

    MCNAPI bool isCommandVersionUnrestricted() const;
#endif

    MCNAPI ::GameRule& operator=(::GameRule const&);

    MCNAPI ::GameRule& operator=(::GameRule&&);

    MCNAPI bool operator==(::GameRule const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI bool requiresCheats() const;

    MCNAPI void resetType(::GameRule::Type type);

    MCNAPI bool setBool(bool value, bool* pValidated, ::GameRule::ValidationError* errorOutput);

    MCNAPI void setCanBeModifiedByPlayer(bool value);

    MCNAPI bool setFloat(float value, bool* pValidated, ::GameRule::ValidationError* errorOutput);

    MCNAPI bool setInt(int value, bool* pValidated, ::GameRule::ValidationError* errorOutput);
#endif

    MCNAPI ::GameRule& setName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI bool shouldSave() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    GameRule(::std::string const& name, bool canBeModifiedByPlayer);

    GameRule(
        ::std::string const& name,
        bool                 value,
        bool                 shouldSave,
        bool                 allowInCommand,
        bool                 requiresCheats,
        bool                 canBeModifiedByPlayer
    );
#endif

    GameRule(::std::string const&, float, bool, bool, bool, bool);

    GameRule(::std::string const&, int, bool, bool, bool, bool);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::GameRule const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::GameRule&&);

#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::std::string const& name, bool canBeModifiedByPlayer);

    MCNAPI void* $constructor(
        ::std::string const& name,
        bool                 value,
        bool                 shouldSave,
        bool                 allowInCommand,
        bool                 requiresCheats,
        bool                 canBeModifiedByPlayer
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};
