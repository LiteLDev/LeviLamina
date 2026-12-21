#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace ScriptModuleMinecraftServerUI { class ScriptUIRawMessage; }
namespace ScriptModuleMinecraftServerUI { struct ScriptObservableOptions; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

template <typename T0>
class ScriptObservable {};

template <>
class ScriptObservable<bool> {
public:
    // ScriptObservable<bool> inner types define
    using CppChangeCallback = ::std::function<void(bool)>;

    using ScriptChangeCallback = ::Scripting::Closure<void(bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk919c2a;
    ::ll::UntypedStorage<1, 1>                     mUnk4dcc7e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkc27c65;
    ::ll::UntypedStorage<8, 24>                    mUnk35d600;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptObservable<bool>&
    operator=(::ScriptModuleMinecraftServerUI::ScriptObservable<bool>&&);
#endif

    MCNAPI void setData(bool data);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptObservable(bool, ::std::optional<::ScriptModuleMinecraftServerUI::ScriptObservableOptions>);

    ScriptObservable(::ScriptModuleMinecraftServerUI::ScriptObservable<bool> const&);

    ScriptObservable(::ScriptModuleMinecraftServerUI::ScriptObservable<bool>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptObservable();
    // NOLINTEND
};

template <>
class ScriptObservable<::ScriptModuleMinecraftServerUI::ScriptUIRawMessage> {
public:
    // ScriptObservable<ScriptModuleMinecraftServerUI::ScriptUIRawMessage> inner types define
    using CppChangeCallback = ::std::function<void(::ScriptModuleMinecraftServerUI::ScriptUIRawMessage)>;

    using ScriptChangeCallback = ::Scripting::Closure<void(::ScriptModuleMinecraftServerUI::ScriptUIRawMessage)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(208, 176)> mUnkb84a42;
    ::ll::UntypedStorage<1, 1>                       mUnkad9111;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>   mUnk90a582;
    ::ll::UntypedStorage<8, 24>                      mUnkba1b53;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptObservable();

    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptObservable<::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>&
    operator=(::ScriptModuleMinecraftServerUI::ScriptObservable<::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>&&);
#endif

    MCNAPI void setData(::ScriptModuleMinecraftServerUI::ScriptUIRawMessage data);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptObservable(
        ::ScriptModuleMinecraftServerUI::ScriptObservable<::ScriptModuleMinecraftServerUI::ScriptUIRawMessage> const&
    );

    ScriptObservable(
        ::ScriptModuleMinecraftServerUI::ScriptObservable<::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>&&
    );

    ScriptObservable(
        ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptObservableOptions>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptObservable();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ScriptObservable<::std::string> {
public:
    // ScriptObservable<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types define
    using CppChangeCallback = ::std::function<void(::std::string)>;

    using ScriptChangeCallback = ::Scripting::Closure<void(::std::string)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk59054a;
    ::ll::UntypedStorage<1, 1>                     mUnkf91af1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkdfe722;
    ::ll::UntypedStorage<8, 24>                    mUnkc7362a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptObservable();

    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptObservable<::std::string>&
    operator=(::ScriptModuleMinecraftServerUI::ScriptObservable<::std::string>&&);
#endif

    MCNAPI void setData(::std::string data);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptObservable(::ScriptModuleMinecraftServerUI::ScriptObservable<::std::string> const&);

    ScriptObservable(::ScriptModuleMinecraftServerUI::ScriptObservable<::std::string>&&);

    ScriptObservable(::std::string, ::std::optional<::ScriptModuleMinecraftServerUI::ScriptObservableOptions>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptObservable();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ScriptObservable<double> {
public:
    // ScriptObservable<float64_t> inner types define
    using CppChangeCallback = ::std::function<void(double)>;

    using ScriptChangeCallback = ::Scripting::Closure<void(double)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkdd9b99;
    ::ll::UntypedStorage<1, 1>                     mUnkd0ce98;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk8c846c;
    ::ll::UntypedStorage<8, 24>                    mUnk618e15;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptObservable<double>&
    operator=(::ScriptModuleMinecraftServerUI::ScriptObservable<double>&&);
#endif

    MCNAPI void setData(double data);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription subscribe(::std::function<void(double)> callback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptObservable(::ScriptModuleMinecraftServerUI::ScriptObservable<double> const&);

    ScriptObservable(::ScriptModuleMinecraftServerUI::ScriptObservable<double>&&);

    ScriptObservable(double, ::std::optional<::ScriptModuleMinecraftServerUI::ScriptObservableOptions>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptObservable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
