#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class Player;
class Vec3;
template <typename T0> class CommandSelectorResults;
// clang-format on

class CommandOutputParameter {
public:
    // CommandOutputParameter inner types define
    enum class NoCountType : LL_PLATVAL_CA(int, uint){
        NoCount = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string mString;
    int           mCount;
    // NOLINTEND

    operator std::string const&() const { return mString; }

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CommandOutputParameter(bool value);
#endif

    MCNAPI explicit CommandOutputParameter(char const* text);

#if defined(LL_PLAT_A)
    MCNAPI explicit CommandOutputParameter(::Actor const& entity);

    MCNAPI explicit CommandOutputParameter(::Actor const* entity);

    MCNAPI explicit CommandOutputParameter(::BlockPos value);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) CommandOutputParameter(::CommandOutputParameter const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI CommandOutputParameter(::CommandOutputParameter&& rhs);
#endif

    MCAPI explicit CommandOutputParameter(::CommandSelectorResults<::Actor> const& entities);

    MCNAPI explicit CommandOutputParameter(::CommandSelectorResults<::Player> const& players);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit CommandOutputParameter(::std::string const& text);

    MCNAPI explicit CommandOutputParameter(::std::vector<::Actor const*> const& entities);

    MCNAPI explicit CommandOutputParameter(::std::vector<::Player const*> const& players);

    MCNAPI explicit CommandOutputParameter(::std::vector<::std::string> const& strings);

#if defined(LL_PLAT_A)
    MCNAPI explicit CommandOutputParameter(::CommandOutputParameter::NoCountType);
#endif

    MCNAPI explicit CommandOutputParameter(float value);

    MCNAPI explicit CommandOutputParameter(int value);

#if !defined(LL_PLAT_A)
    MCAPI ~CommandOutputParameter();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CommandOutputParameter& operator=(::CommandOutputParameter&& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CommandOutputParameter(bool value);

    explicit CommandOutputParameter(::Actor const& entity);

    explicit CommandOutputParameter(::Actor const* entity);

    explicit CommandOutputParameter(::BlockPos value);

    CommandOutputParameter(::CommandOutputParameter&& rhs) = default;
#endif

    explicit CommandOutputParameter(::Vec3);

    CommandOutputParameter(::std::string const&, int);

    explicit CommandOutputParameter(::std::string_view);

    CommandOutputParameter(::std::string_view, int);

#if !defined(LL_PLAT_A)
    explicit CommandOutputParameter(::CommandOutputParameter::NoCountType);
#endif

    ::CommandOutputParameter& operator=(::CommandOutputParameter const&) = default;

#if !defined(LL_PLAT_A)
    ::CommandOutputParameter& operator=(::CommandOutputParameter&& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandOutputParameter();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool value);
#endif

    MCNAPI void* $constructor(char const* text);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Actor const& entity);

    MCNAPI void* $constructor(::Actor const* entity);

    MCNAPI void* $constructor(::BlockPos value);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::CommandOutputParameter const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CommandOutputParameter&& rhs);
#endif

    LL_PLATVAL_CA(MCFOLD, MCAPI) void* $constructor(::CommandSelectorResults<::Actor> const& entities);

    MCNAPI void* $constructor(::CommandSelectorResults<::Player> const& players);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& text);

    MCNAPI void* $constructor(::std::vector<::Actor const*> const& entities);

    MCNAPI void* $constructor(::std::vector<::Player const*> const& players);

    MCNAPI void* $constructor(::std::vector<::std::string> const& strings);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CommandOutputParameter::NoCountType);
#endif

    MCNAPI void* $constructor(float value);

    MCNAPI void* $constructor(int value);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};
