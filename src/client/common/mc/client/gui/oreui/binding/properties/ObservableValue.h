#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
// clang-format on

namespace OreUI::Detail {

template <typename T0, typename T1>
class ObservableValue {
public:
    // ObservableValue inner types define
    using BoundToType = T0;

    using Timestamp = ::std::chrono::steady_clock::time_point;

    using WrappedType = T0;

public:
    // member variables
    // NOLINTBEGIN
    T0                                                                                      mValue;
    ::std::chrono::steady_clock::time_point                                                 mLastUpdate;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObservableValue() = default;

    explicit ObservableValue(T0);

    ObservableValue(::OreUI::Detail::ObservableValue<T0, T0> const&);

    ObservableValue(::OreUI::Detail::ObservableValue<T0, T0>&&);

    ~ObservableValue() = default;
    // NOLINTEND
};

template <>
class ObservableValue<::std::string, ::std::string> {
public:
    // ObservableValue<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using BoundToType = ::std::string;

    using Timestamp = ::std::chrono::steady_clock::time_point;
#endif

    using WrappedType = ::std::string;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mValue;
    ::std::chrono::steady_clock::time_point                                                 mLastUpdate;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit ObservableValue(::std::string value);
#endif

    MCNAPI ~ObservableValue();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObservableValue() = default;

    ObservableValue(::OreUI::Detail::ObservableValue<::std::string, ::std::string> const&);

    ObservableValue(::OreUI::Detail::ObservableValue<::std::string, ::std::string>&&);

#if defined(LL_PLAT_A)
    explicit ObservableValue(::std::string value);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::string value);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class ObservableValue<::std::optional<::std::string>, ::std::optional<::std::string>> {
public:
    // ObservableValue<std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>,
    // std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>> inner types define
#if defined(LL_PLAT_C)
    using BoundToType = ::std::optional<::std::string>;

    using Timestamp = ::std::chrono::steady_clock::time_point;
#endif

    using WrappedType = ::std::optional<::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string>                                                          mValue;
    ::std::chrono::steady_clock::time_point                                                 mLastUpdate;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit ObservableValue(::std::optional<::std::string> value);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObservableValue() = default;

    ObservableValue(
        ::OreUI::Detail::ObservableValue<::std::optional<::std::string>, ::std::optional<::std::string>> const&
    );

    ObservableValue(::OreUI::Detail::ObservableValue<::std::optional<::std::string>, ::std::optional<::std::string>>&&);

#if defined(LL_PLAT_A)
    explicit ObservableValue(::std::optional<::std::string> value);
#endif

    ~ObservableValue() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::optional<::std::string> value);
#endif
    // NOLINTEND
};

template <>
class ObservableValue<uint64, uint> {
public:
    // ObservableValue<uint64_t, uint32_t> inner types define
    using BoundToType = uint;

#if defined(LL_PLAT_C)
    using Timestamp = ::std::chrono::steady_clock::time_point;
#endif

    using WrappedType = uint64;

public:
    // member variables
    // NOLINTBEGIN
    uint64                                                                                  mValue;
    ::std::chrono::steady_clock::time_point                                                 mLastUpdate;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObservableValue() = default;

    ObservableValue(::OreUI::Detail::ObservableValue<uint64, uint> const&);

    ObservableValue(::OreUI::Detail::ObservableValue<uint64, uint>&&);

    explicit ObservableValue(uint64);

    ~ObservableValue() = default;
    // NOLINTEND
};

} // namespace OreUI::Detail
