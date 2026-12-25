#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DecodeTargetIndication.h"
#include "mc/external/webrtc/ScalabilityMode.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class RenderResolution; }
namespace webrtc { class TimeDelta; }
namespace webrtc { struct CodecBufferUsage; }
// clang-format on

namespace absl {

template <typename T0, uint64 T1, typename T2>
class InlinedVector {};

template <>
class InlinedVector<::std::optional<int64>, 4, ::std::allocator<::std::optional<int64>>> {
public:
    // InlinedVector<std::optional<int64_t>, 4, std::allocator<std::optional<int64_t>>> inner types define
    using allocator_type = ::std::allocator<::std::optional<int64>>;

    using const_iterator = ::std::optional<int64> const*;

    using const_pointer = ::std::optional<int64> const*;

    using const_reference = ::std::optional<int64> const&;

    using const_reverse_iterator = ::std::reverse_iterator<::std::optional<int64> const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::std::optional<int64>*;

    using pointer = ::std::optional<int64>*;

    using reference = ::std::optional<int64>&;

    using reverse_iterator = ::std::reverse_iterator<::std::optional<int64>*>;

    using size_type = uint64;

    using value_type = ::std::optional<int64>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72> mUnke91165;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(::absl::InlinedVector<::std::optional<int64>, 4, ::std::allocator<::std::optional<int64>>> const&);

    InlinedVector(
        ::absl::InlinedVector<::std::optional<int64>, 4, ::std::allocator<::std::optional<int64>>> const&,
        ::std::allocator<::std::optional<int64>> const&
    );

    InlinedVector(::absl::InlinedVector<::std::optional<int64>, 4, ::std::allocator<::std::optional<int64>>>&&);

    InlinedVector(
        ::absl::InlinedVector<::std::optional<int64>, 4, ::std::allocator<::std::optional<int64>>>&&,
        ::std::allocator<::std::optional<int64>> const&
    );

    explicit InlinedVector(::std::allocator<::std::optional<int64>> const&);

    InlinedVector(::std::initializer_list<::std::optional<int64>>, ::std::allocator<::std::optional<int64>> const&);

    InlinedVector(uint64, ::std::allocator<::std::optional<int64>> const&);

    InlinedVector(uint64, ::std::optional<int64> const&, ::std::allocator<::std::optional<int64>> const&);

    ~InlinedVector() = default;
    // NOLINTEND
};

template <>
class InlinedVector<::webrtc::DataRate, 4, ::std::allocator<::webrtc::DataRate>> {
public:
    // InlinedVector<webrtc::DataRate, 4, std::allocator<webrtc::DataRate>> inner types define
    using allocator_type = ::std::allocator<::webrtc::DataRate>;

    using const_iterator = ::webrtc::DataRate const*;

    using const_pointer = ::webrtc::DataRate const*;

    using const_reference = ::webrtc::DataRate const&;

    using const_reverse_iterator = ::std::reverse_iterator<::webrtc::DataRate const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::webrtc::DataRate*;

    using pointer = ::webrtc::DataRate*;

    using reference = ::webrtc::DataRate&;

    using reverse_iterator = ::std::reverse_iterator<::webrtc::DataRate*>;

    using size_type = uint64;

    using value_type = ::webrtc::DataRate;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnke91165;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(::absl::InlinedVector<::webrtc::DataRate, 4, ::std::allocator<::webrtc::DataRate>> const&);

    InlinedVector(
        ::absl::InlinedVector<::webrtc::DataRate, 4, ::std::allocator<::webrtc::DataRate>> const&,
        ::std::allocator<::webrtc::DataRate> const&
    );

    InlinedVector(::absl::InlinedVector<::webrtc::DataRate, 4, ::std::allocator<::webrtc::DataRate>>&&);

    InlinedVector(
        ::absl::InlinedVector<::webrtc::DataRate, 4, ::std::allocator<::webrtc::DataRate>>&&,
        ::std::allocator<::webrtc::DataRate> const&
    );

    explicit InlinedVector(::std::allocator<::webrtc::DataRate> const&);

    InlinedVector(::std::initializer_list<::webrtc::DataRate>, ::std::allocator<::webrtc::DataRate> const&);

    InlinedVector(uint64, ::std::allocator<::webrtc::DataRate> const&);

    InlinedVector(uint64, ::webrtc::DataRate const&, ::std::allocator<::webrtc::DataRate> const&);

    ~InlinedVector() = default;
    // NOLINTEND
};

template <>
class InlinedVector<::webrtc::RenderResolution, 4, ::std::allocator<::webrtc::RenderResolution>> {
public:
    // InlinedVector<webrtc::RenderResolution, 4, std::allocator<webrtc::RenderResolution>> inner types define
    using allocator_type = ::std::allocator<::webrtc::RenderResolution>;

    using const_iterator = ::webrtc::RenderResolution const*;

    using const_pointer = ::webrtc::RenderResolution const*;

    using const_reference = ::webrtc::RenderResolution const&;

    using const_reverse_iterator = ::std::reverse_iterator<::webrtc::RenderResolution const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::webrtc::RenderResolution*;

    using pointer = ::webrtc::RenderResolution*;

    using reference = ::webrtc::RenderResolution&;

    using reverse_iterator = ::std::reverse_iterator<::webrtc::RenderResolution*>;

    using size_type = uint64;

    using value_type = ::webrtc::RenderResolution;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnke91165;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~InlinedVector();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(
        ::absl::InlinedVector<::webrtc::RenderResolution, 4, ::std::allocator<::webrtc::RenderResolution>> const&
    );

    InlinedVector(
        ::absl::InlinedVector<::webrtc::RenderResolution, 4, ::std::allocator<::webrtc::RenderResolution>> const&,
        ::std::allocator<::webrtc::RenderResolution> const&
    );

    InlinedVector(::absl::InlinedVector<::webrtc::RenderResolution, 4, ::std::allocator<::webrtc::RenderResolution>>&&);

    InlinedVector(
        ::absl::InlinedVector<::webrtc::RenderResolution, 4, ::std::allocator<::webrtc::RenderResolution>>&&,
        ::std::allocator<::webrtc::RenderResolution> const&
    );

    explicit InlinedVector(::std::allocator<::webrtc::RenderResolution> const&);

    InlinedVector(
        ::std::initializer_list<::webrtc::RenderResolution>,
        ::std::allocator<::webrtc::RenderResolution> const&
    );

    InlinedVector(uint64, ::std::allocator<::webrtc::RenderResolution> const&);

    InlinedVector(uint64, ::webrtc::RenderResolution const&, ::std::allocator<::webrtc::RenderResolution> const&);

#if defined(LL_PLAT_A)
    ~InlinedVector() = default;
#endif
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
class InlinedVector<::webrtc::TimeDelta, 5, ::std::allocator<::webrtc::TimeDelta>> {
public:
    // InlinedVector<webrtc::TimeDelta, 5, std::allocator<webrtc::TimeDelta>> inner types define
    using allocator_type = ::std::allocator<::webrtc::TimeDelta>;

    using const_iterator = ::webrtc::TimeDelta const*;

    using const_pointer = ::webrtc::TimeDelta const*;

    using const_reference = ::webrtc::TimeDelta const&;

    using const_reverse_iterator = ::std::reverse_iterator<::webrtc::TimeDelta const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::webrtc::TimeDelta*;

    using pointer = ::webrtc::TimeDelta*;

    using reference = ::webrtc::TimeDelta&;

    using reverse_iterator = ::std::reverse_iterator<::webrtc::TimeDelta*>;

    using size_type = uint64;

    using value_type = ::webrtc::TimeDelta;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnke91165;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~InlinedVector();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(::absl::InlinedVector<::webrtc::TimeDelta, 5, ::std::allocator<::webrtc::TimeDelta>> const&);

    InlinedVector(
        ::absl::InlinedVector<::webrtc::TimeDelta, 5, ::std::allocator<::webrtc::TimeDelta>> const&,
        ::std::allocator<::webrtc::TimeDelta> const&
    );

    InlinedVector(::absl::InlinedVector<::webrtc::TimeDelta, 5, ::std::allocator<::webrtc::TimeDelta>>&&);

    InlinedVector(
        ::absl::InlinedVector<::webrtc::TimeDelta, 5, ::std::allocator<::webrtc::TimeDelta>>&&,
        ::std::allocator<::webrtc::TimeDelta> const&
    );

    explicit InlinedVector(::std::allocator<::webrtc::TimeDelta> const&);

    InlinedVector(::std::initializer_list<::webrtc::TimeDelta>, ::std::allocator<::webrtc::TimeDelta> const&);

    InlinedVector(uint64, ::std::allocator<::webrtc::TimeDelta> const&);

    InlinedVector(uint64, ::webrtc::TimeDelta const&, ::std::allocator<::webrtc::TimeDelta> const&);

#if defined(LL_PLAT_A)
    ~InlinedVector() = default;
#endif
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
class InlinedVector<::webrtc::DecodeTargetIndication, 10, ::std::allocator<::webrtc::DecodeTargetIndication>> {
public:
    // InlinedVector<webrtc::DecodeTargetIndication, 10, std::allocator<webrtc::DecodeTargetIndication>> inner types
    // define
    using allocator_type = ::std::allocator<::webrtc::DecodeTargetIndication>;

    using const_iterator = ::webrtc::DecodeTargetIndication const*;

    using const_pointer = ::webrtc::DecodeTargetIndication const*;

    using const_reference = ::webrtc::DecodeTargetIndication const&;

    using const_reverse_iterator = ::std::reverse_iterator<::webrtc::DecodeTargetIndication const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::webrtc::DecodeTargetIndication*;

    using pointer = ::webrtc::DecodeTargetIndication*;

    using reference = ::webrtc::DecodeTargetIndication&;

    using reverse_iterator = ::std::reverse_iterator<::webrtc::DecodeTargetIndication*>;

    using size_type = uint64;

    using value_type = ::webrtc::DecodeTargetIndication;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnke91165;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI InlinedVector(
        ::absl::InlinedVector<
            ::webrtc::DecodeTargetIndication,
            10,
            ::std::allocator<::webrtc::DecodeTargetIndication>> const&
    );

    MCNAPI ~InlinedVector();

    MCNAPI void resize(uint64);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

#if defined(LL_PLAT_A)
    InlinedVector(
        ::absl::InlinedVector<
            ::webrtc::DecodeTargetIndication,
            10,
            ::std::allocator<::webrtc::DecodeTargetIndication>> const&
    );
#endif

    InlinedVector(
        ::absl::InlinedVector<
            ::webrtc::DecodeTargetIndication,
            10,
            ::std::allocator<::webrtc::DecodeTargetIndication>> const&,
        ::std::allocator<::webrtc::DecodeTargetIndication> const&
    );

    InlinedVector(
        ::absl::
            InlinedVector<::webrtc::DecodeTargetIndication, 10, ::std::allocator<::webrtc::DecodeTargetIndication>>&&
    );

    InlinedVector(
        ::absl::
            InlinedVector<::webrtc::DecodeTargetIndication, 10, ::std::allocator<::webrtc::DecodeTargetIndication>>&&,
        ::std::allocator<::webrtc::DecodeTargetIndication> const&
    );

    explicit InlinedVector(::std::allocator<::webrtc::DecodeTargetIndication> const&);

    InlinedVector(
        ::std::initializer_list<::webrtc::DecodeTargetIndication>,
        ::std::allocator<::webrtc::DecodeTargetIndication> const&
    );

    InlinedVector(uint64, ::std::allocator<::webrtc::DecodeTargetIndication> const&);

    InlinedVector(
        uint64,
        ::webrtc::DecodeTargetIndication const&,
        ::std::allocator<::webrtc::DecodeTargetIndication> const&
    );

#if defined(LL_PLAT_A)
    ~InlinedVector() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::absl::InlinedVector<
            ::webrtc::DecodeTargetIndication,
            10,
            ::std::allocator<::webrtc::DecodeTargetIndication>> const&
    );
#endif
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
class InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>> {
public:
    // InlinedVector<webrtc::ScalabilityMode, 34, std::allocator<webrtc::ScalabilityMode>> inner types define
    using allocator_type = ::std::allocator<::webrtc::ScalabilityMode>;

    using const_iterator = ::webrtc::ScalabilityMode const*;

    using const_pointer = ::webrtc::ScalabilityMode const*;

    using const_reference = ::webrtc::ScalabilityMode const&;

    using const_reverse_iterator = ::std::reverse_iterator<::webrtc::ScalabilityMode const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::webrtc::ScalabilityMode*;

    using pointer = ::webrtc::ScalabilityMode*;

    using reference = ::webrtc::ScalabilityMode&;

    using reverse_iterator = ::std::reverse_iterator<::webrtc::ScalabilityMode*>;

    using size_type = uint64;

    using value_type = ::webrtc::ScalabilityMode;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnke91165;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~InlinedVector();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>>& operator=(
        ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>> const& other
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(
        ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>> const&
    );

    InlinedVector(
        ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>> const&,
        ::std::allocator<::webrtc::ScalabilityMode> const&
    );

    InlinedVector(::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>>&&);

    InlinedVector(
        ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>>&&,
        ::std::allocator<::webrtc::ScalabilityMode> const&
    );

    explicit InlinedVector(::std::allocator<::webrtc::ScalabilityMode> const&);

    InlinedVector(
        ::std::initializer_list<::webrtc::ScalabilityMode>,
        ::std::allocator<::webrtc::ScalabilityMode> const&
    );

    InlinedVector(uint64, ::std::allocator<::webrtc::ScalabilityMode> const&);

    InlinedVector(uint64, ::webrtc::ScalabilityMode const&, ::std::allocator<::webrtc::ScalabilityMode> const&);

#if defined(LL_PLAT_A)
    ~InlinedVector() = default;
#endif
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
class InlinedVector<double, 13, ::std::allocator<double>> {
public:
    // InlinedVector<float64_t, 13, std::allocator<float64_t>> inner types define
    using allocator_type = ::std::allocator<double>;

    using const_iterator = double const*;

    using const_pointer = double const*;

    using const_reference = double const&;

    using const_reverse_iterator = ::std::reverse_iterator<double const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = double*;

    using pointer = double*;

    using reference = double&;

    using reverse_iterator = ::std::reverse_iterator<double*>;

    using size_type = uint64;

    using value_type = double;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 112> mUnke91165;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(::absl::InlinedVector<double, 13, ::std::allocator<double>> const&);

    InlinedVector(::absl::InlinedVector<double, 13, ::std::allocator<double>> const&, ::std::allocator<double> const&);

    InlinedVector(::absl::InlinedVector<double, 13, ::std::allocator<double>>&&);

    InlinedVector(::absl::InlinedVector<double, 13, ::std::allocator<double>>&&, ::std::allocator<double> const&);

    explicit InlinedVector(::std::allocator<double> const&);

    InlinedVector(::std::initializer_list<double>, ::std::allocator<double> const&);

    InlinedVector(uint64, ::std::allocator<double> const&);

    InlinedVector(uint64, double const&, ::std::allocator<double> const&);

    ~InlinedVector() = default;
    // NOLINTEND
};

template <>
class InlinedVector<int, 10, ::std::allocator<int>> {
public:
    // InlinedVector<int32_t, 10, std::allocator<int32_t>> inner types define
    using allocator_type = ::std::allocator<int>;

    using const_iterator = int const*;

    using const_pointer = int const*;

    using const_reference = int const&;

    using const_reverse_iterator = ::std::reverse_iterator<int const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = int*;

    using pointer = int*;

    using reference = int&;

    using reverse_iterator = ::std::reverse_iterator<int*>;

    using size_type = uint64;

    using value_type = int;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnke91165;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~InlinedVector();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(::absl::InlinedVector<int, 10, ::std::allocator<int>> const&);

    InlinedVector(::absl::InlinedVector<int, 10, ::std::allocator<int>> const&, ::std::allocator<int> const&);

    InlinedVector(::absl::InlinedVector<int, 10, ::std::allocator<int>>&&);

    InlinedVector(::absl::InlinedVector<int, 10, ::std::allocator<int>>&&, ::std::allocator<int> const&);

    explicit InlinedVector(::std::allocator<int> const&);

    InlinedVector(::std::initializer_list<int>, ::std::allocator<int> const&);

    InlinedVector(uint64, ::std::allocator<int> const&);

    InlinedVector(uint64, int const&, ::std::allocator<int> const&);

#if defined(LL_PLAT_A)
    ~InlinedVector() = default;
#endif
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
class InlinedVector<int, 4, ::std::allocator<int>> {
public:
    // InlinedVector<int32_t, 4, std::allocator<int32_t>> inner types define
    using allocator_type = ::std::allocator<int>;

    using const_iterator = int const*;

    using const_pointer = int const*;

    using const_reference = int const&;

    using const_reverse_iterator = ::std::reverse_iterator<int const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = int*;

    using pointer = int*;

    using reference = int&;

    using reverse_iterator = ::std::reverse_iterator<int*>;

    using size_type = uint64;

    using value_type = int;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnke91165;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI InlinedVector(::absl::InlinedVector<int, 4, ::std::allocator<int>> const&);

    MCNAPI ~InlinedVector();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

#if defined(LL_PLAT_A)
    InlinedVector(::absl::InlinedVector<int, 4, ::std::allocator<int>> const&);
#endif

    InlinedVector(::absl::InlinedVector<int, 4, ::std::allocator<int>> const&, ::std::allocator<int> const&);

    InlinedVector(::absl::InlinedVector<int, 4, ::std::allocator<int>>&&);

    InlinedVector(::absl::InlinedVector<int, 4, ::std::allocator<int>>&&, ::std::allocator<int> const&);

    explicit InlinedVector(::std::allocator<int> const&);

    InlinedVector(::std::initializer_list<int>, ::std::allocator<int> const&);

    InlinedVector(uint64, ::std::allocator<int> const&);

    InlinedVector(uint64, int const&, ::std::allocator<int> const&);

#if defined(LL_PLAT_A)
    ~InlinedVector() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::absl::InlinedVector<int, 4, ::std::allocator<int>> const&);
#endif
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
class InlinedVector<int64, 4, ::std::allocator<int64>> {
public:
    // InlinedVector<int64_t, 4, std::allocator<int64_t>> inner types define
    using allocator_type = ::std::allocator<int64>;

    using const_iterator = int64 const*;

    using const_pointer = int64 const*;

    using const_reference = int64 const&;

    using const_reverse_iterator = ::std::reverse_iterator<int64 const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = int64*;

    using pointer = int64*;

    using reference = int64&;

    using reverse_iterator = ::std::reverse_iterator<int64*>;

    using size_type = uint64;

    using value_type = int64;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnke91165;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(::absl::InlinedVector<int64, 4, ::std::allocator<int64>> const&);

    InlinedVector(::absl::InlinedVector<int64, 4, ::std::allocator<int64>> const&, ::std::allocator<int64> const&);

    InlinedVector(::absl::InlinedVector<int64, 4, ::std::allocator<int64>>&&);

    InlinedVector(::absl::InlinedVector<int64, 4, ::std::allocator<int64>>&&, ::std::allocator<int64> const&);

    explicit InlinedVector(::std::allocator<int64> const&);

    InlinedVector(::std::initializer_list<int64>, ::std::allocator<int64> const&);

    InlinedVector(uint64, ::std::allocator<int64> const&);

    InlinedVector(uint64, int64 const&, ::std::allocator<int64> const&);

    ~InlinedVector() = default;
    // NOLINTEND
};

template <>
class InlinedVector<int64, 5, ::std::allocator<int64>> {
public:
    // InlinedVector<int64_t, 5, std::allocator<int64_t>> inner types define
    using allocator_type = ::std::allocator<int64>;

    using const_iterator = int64 const*;

    using const_pointer = int64 const*;

    using const_reference = int64 const&;

    using const_reverse_iterator = ::std::reverse_iterator<int64 const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = int64*;

    using pointer = int64*;

    using reference = int64&;

    using reverse_iterator = ::std::reverse_iterator<int64*>;

    using size_type = uint64;

    using value_type = int64;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnke91165;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI InlinedVector(::absl::InlinedVector<int64, 5, ::std::allocator<int64>> const&);

    MCNAPI ~InlinedVector();
#endif

    MCNAPI void push_back(int64 const& v);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

#if defined(LL_PLAT_A)
    InlinedVector(::absl::InlinedVector<int64, 5, ::std::allocator<int64>> const&);
#endif

    InlinedVector(::absl::InlinedVector<int64, 5, ::std::allocator<int64>> const&, ::std::allocator<int64> const&);

    InlinedVector(::absl::InlinedVector<int64, 5, ::std::allocator<int64>>&&);

    InlinedVector(::absl::InlinedVector<int64, 5, ::std::allocator<int64>>&&, ::std::allocator<int64> const&);

    explicit InlinedVector(::std::allocator<int64> const&);

    InlinedVector(::std::initializer_list<int64>, ::std::allocator<int64> const&);

    InlinedVector(uint64, ::std::allocator<int64> const&);

    InlinedVector(uint64, int64 const&, ::std::allocator<int64> const&);

#if defined(LL_PLAT_A)
    ~InlinedVector() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::absl::InlinedVector<int64, 5, ::std::allocator<int64>> const&);
#endif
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
class InlinedVector<::webrtc::CodecBufferUsage, 8, ::std::allocator<::webrtc::CodecBufferUsage>> {
public:
    // InlinedVector<webrtc::CodecBufferUsage, 8, std::allocator<webrtc::CodecBufferUsage>> inner types define
#if !defined(LL_PLAT_A)
    using allocator_type = ::std::allocator<::webrtc::CodecBufferUsage>;
#endif

    using const_iterator = ::webrtc::CodecBufferUsage const*;

    using const_pointer = ::webrtc::CodecBufferUsage const*;

#if !defined(LL_PLAT_A)
    using const_reference = ::webrtc::CodecBufferUsage const&;

    using const_reverse_iterator = ::std::reverse_iterator<::webrtc::CodecBufferUsage const*>;

    using difference_type = int64;

    using iterator = ::webrtc::CodecBufferUsage*;

    using pointer = ::webrtc::CodecBufferUsage*;

    using reference = ::webrtc::CodecBufferUsage&;

    using reverse_iterator = ::std::reverse_iterator<::webrtc::CodecBufferUsage*>;
#endif

    using size_type = uint64;

#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::CodecBufferUsage;
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 72> mUnke91165;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InlinedVector() = default;

    InlinedVector(
        ::absl::InlinedVector<::webrtc::CodecBufferUsage, 8, ::std::allocator<::webrtc::CodecBufferUsage>> const&
    );

    InlinedVector(
        ::absl::InlinedVector<::webrtc::CodecBufferUsage, 8, ::std::allocator<::webrtc::CodecBufferUsage>> const&,
        ::std::allocator<::webrtc::CodecBufferUsage> const&
    );

    InlinedVector(::absl::InlinedVector<::webrtc::CodecBufferUsage, 8, ::std::allocator<::webrtc::CodecBufferUsage>>&&);

    InlinedVector(
        ::absl::InlinedVector<::webrtc::CodecBufferUsage, 8, ::std::allocator<::webrtc::CodecBufferUsage>>&&,
        ::std::allocator<::webrtc::CodecBufferUsage> const&
    );

    explicit InlinedVector(::std::allocator<::webrtc::CodecBufferUsage> const&);

    InlinedVector(
        ::std::initializer_list<::webrtc::CodecBufferUsage>,
        ::std::allocator<::webrtc::CodecBufferUsage> const&
    );

    InlinedVector(uint64, ::std::allocator<::webrtc::CodecBufferUsage> const&);

    InlinedVector(uint64, ::webrtc::CodecBufferUsage const&, ::std::allocator<::webrtc::CodecBufferUsage> const&);

    ~InlinedVector() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    InlinedVector();
#endif
    // NOLINTEND
};

template <>
class InlinedVector<uint, 3, ::std::allocator<uint>> {
public:
    // InlinedVector<uint32_t, 3, std::allocator<uint32_t>> inner types define
    using allocator_type = ::std::allocator<uint>;

    using const_iterator = uint const*;

    using const_pointer = uint const*;

    using const_reference = uint const&;

    using const_reverse_iterator = ::std::reverse_iterator<uint const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = uint*;

    using pointer = uint*;

    using reference = uint&;

    using reverse_iterator = ::std::reverse_iterator<uint*>;

    using size_type = uint64;

    using value_type = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnke91165;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~InlinedVector();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(::absl::InlinedVector<uint, 3, ::std::allocator<uint>> const&);

    InlinedVector(::absl::InlinedVector<uint, 3, ::std::allocator<uint>> const&, ::std::allocator<uint> const&);

    InlinedVector(::absl::InlinedVector<uint, 3, ::std::allocator<uint>>&&);

    InlinedVector(::absl::InlinedVector<uint, 3, ::std::allocator<uint>>&&, ::std::allocator<uint> const&);

    explicit InlinedVector(::std::allocator<uint> const&);

    InlinedVector(::std::initializer_list<uint>, ::std::allocator<uint> const&);

    InlinedVector(uint64, ::std::allocator<uint> const&);

    InlinedVector(uint64, uint const&, ::std::allocator<uint> const&);

#if defined(LL_PLAT_A)
    ~InlinedVector() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class InlinedVector<uchar, 4, ::std::allocator<uchar>> {
public:
    // InlinedVector<uint8_t, 4, std::allocator<uint8_t>> inner types define
    using allocator_type = ::std::allocator<uchar>;

    using const_iterator = uchar const*;

    using const_pointer = uchar const*;

    using const_reference = uchar const&;

    using const_reverse_iterator = ::std::reverse_iterator<uchar const*>;

    using difference_type = int64;

    using iterator = uchar*;

    using pointer = uchar*;

    using reference = uchar&;

    using reverse_iterator = ::std::reverse_iterator<uchar*>;

    using size_type = uint64;

    using value_type = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 24> mUnke91165;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(::absl::InlinedVector<uchar, 4, ::std::allocator<uchar>> const&);

    InlinedVector(::absl::InlinedVector<uchar, 4, ::std::allocator<uchar>> const&, ::std::allocator<uchar> const&);

    InlinedVector(::absl::InlinedVector<uchar, 4, ::std::allocator<uchar>>&&);

    InlinedVector(::absl::InlinedVector<uchar, 4, ::std::allocator<uchar>>&&, ::std::allocator<uchar> const&);

    explicit InlinedVector(::std::allocator<uchar> const&);

    InlinedVector(::std::initializer_list<uchar>, ::std::allocator<uchar> const&);

    InlinedVector(uint64, ::std::allocator<uchar> const&);

    InlinedVector(uint64, uchar const&, ::std::allocator<uchar> const&);

    ~InlinedVector() = default;
    // NOLINTEND
};
#endif

template <>
class InlinedVector<uchar, 6, ::std::allocator<uchar>> {
public:
    // InlinedVector<uint8_t, 6, std::allocator<uint8_t>> inner types define
    using allocator_type = ::std::allocator<uchar>;

    using const_iterator = uchar const*;

    using const_pointer = uchar const*;

    using const_reference = uchar const&;

    using const_reverse_iterator = ::std::reverse_iterator<uchar const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = uchar*;

    using pointer = uchar*;

    using reference = uchar&;

    using reverse_iterator = ::std::reverse_iterator<uchar*>;

    using size_type = uint64;

    using value_type = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnke91165;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~InlinedVector();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InlinedVector() = default;

    InlinedVector(::absl::InlinedVector<uchar, 6, ::std::allocator<uchar>> const&);

    InlinedVector(::absl::InlinedVector<uchar, 6, ::std::allocator<uchar>> const&, ::std::allocator<uchar> const&);

    InlinedVector(::absl::InlinedVector<uchar, 6, ::std::allocator<uchar>>&&);

    InlinedVector(::absl::InlinedVector<uchar, 6, ::std::allocator<uchar>>&&, ::std::allocator<uchar> const&);

    explicit InlinedVector(::std::allocator<uchar> const&);

    InlinedVector(::std::initializer_list<uchar>, ::std::allocator<uchar> const&);

    InlinedVector(uint64, ::std::allocator<uchar> const&);

    InlinedVector(uint64, uchar const&, ::std::allocator<uchar> const&);

#if defined(LL_PLAT_A)
    ~InlinedVector() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace absl
