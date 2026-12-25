#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/diagnostics/LogAreaID.h"
#include "mc/platform/CallStack.h"
#include "mc/platform/ErrorInfo.h"
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class AssertLevel; }
namespace Bedrock { class LogLevel; }
namespace Bedrock::Services { struct ServiceError; }
namespace Bedrock::Services { template <typename T0, auto T1> struct Discriminated; }
namespace Bedrock::Services::gatherings::model { struct JoinResponseData; }
namespace Bedrock::Services::layout::model { struct BulkFabsResponseData; }
namespace Bedrock::Services::layout::model { struct PageableDataBase; }
namespace Bedrock::Services::layout::model { struct PageableExperiences; }
namespace Bedrock::Services::layout::model { struct PageableStandardMarketplaceItemPreview; }
namespace Bedrock::Services::layout::model { struct PageableTiles; }
namespace Bedrock::Services::multiplayer::model { struct Party; }
namespace Json { class Value; }
namespace JsonRpc { class JsonRpcError; }
// clang-format on

namespace Bedrock {

template <typename T0, typename T1>
class Result : public ::nonstd::expected<T0, ::Bedrock::ErrorInfo<::std::error_code>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Result(::Bedrock::Result<T0> const&);

    Result(::Bedrock::Result<T0>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND
};

template <>
class Result<bool, ::std::error_code> : public ::nonstd::expected<bool, ::Bedrock::ErrorInfo<::std::error_code>> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Result(::Bedrock::Result<bool> const&);

    MCNAPI Result(::Bedrock::Result<bool>&&);

    MCNAPI ::nonstd::expected<bool, ::Bedrock::ErrorInfo<::std::error_code>>&& discardError() &&;
#endif

    MCNAPI ::nonstd::expected<bool, ::Bedrock::ErrorInfo<::std::error_code>>&& logError(
        ::std::variant<::Bedrock::LogLevel, ::Bedrock::AssertLevel> logOrAssertLevel,
        ::LogAreaID                                                 logArea,
        ::brstd::function_ref<::std::string()>                      createContextString,
        ::Bedrock::CallStack::Frame                                 frame
    ) &&;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Result(::Bedrock::Result<bool> const&);

    Result(::Bedrock::Result<bool>&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::Result<bool> const&);

    MCNAPI void* $constructor(::Bedrock::Result<bool>&&);
#endif
    // NOLINTEND
};

template <>
class Result<::Json::Value, ::JsonRpc::JsonRpcError> : public ::ll::UntypedStorage<8, LL_PLATVAL_CA(280, 256)> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Result(::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError> const&);

    Result(::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND
};

template <>
class Result<::std::string, ::std::error_code>
: public ::nonstd::expected<::std::string, ::Bedrock::ErrorInfo<::std::error_code>> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Result(::Bedrock::Result<::std::string> const&);

    MCNAPI Result(::Bedrock::Result<::std::string>&&);

    MCNAPI ::nonstd::expected<::std::string, ::Bedrock::ErrorInfo<::std::error_code>>&& discardError() &&;
#endif

    MCNAPI ::nonstd::expected<::std::string, ::Bedrock::ErrorInfo<::std::error_code>>&& logError(
        ::std::variant<::Bedrock::LogLevel, ::Bedrock::AssertLevel> logOrAssertLevel,
        ::LogAreaID                                                 logArea,
        ::brstd::function_ref<::std::string()>                      createContextString,
        ::Bedrock::CallStack::Frame                                 frame
    ) &&;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Result(::Bedrock::Result<::std::string> const&);

    Result(::Bedrock::Result<::std::string>&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::Result<::std::string> const&);

    MCNAPI void* $constructor(::Bedrock::Result<::std::string>&&);
#endif
    // NOLINTEND
};

template <>
class Result<
    ::std::variant<
        ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::PageableDataBase, 0>,
        ::Bedrock::Services::
            Discriminated<::Bedrock::Services::layout::model::PageableStandardMarketplaceItemPreview, 1>,
        ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::PageableExperiences, 2>,
        ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::PageableTiles, 3>>,
    ::Bedrock::Services::ServiceError> : public ::ll::UntypedStorage<8, LL_PLATVAL_CA(288, 232)> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Result(
        ::Bedrock::Result<
            ::std::variant<
                ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::PageableDataBase, 0>,
                ::Bedrock::Services::
                    Discriminated<::Bedrock::Services::layout::model::PageableStandardMarketplaceItemPreview, 1>,
                ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::PageableExperiences, 2>,
                ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::PageableTiles, 3>>,
            ::Bedrock::Services::ServiceError> const&
    );

    Result(
        ::Bedrock::Result<
            ::std::variant<
                ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::PageableDataBase, 0>,
                ::Bedrock::Services::
                    Discriminated<::Bedrock::Services::layout::model::PageableStandardMarketplaceItemPreview, 1>,
                ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::PageableExperiences, 2>,
                ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::PageableTiles, 3>>,
            ::Bedrock::Services::ServiceError>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND
};

template <>
class Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(408, 352)> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Result(
        ::Bedrock::
            Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError> const&
    );

    Result(
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND
};

template <>
class Result<::Bedrock::Services::layout::model::BulkFabsResponseData, ::Bedrock::Services::ServiceError>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(288, 232)> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Result(
        ::Bedrock::
            Result<::Bedrock::Services::layout::model::BulkFabsResponseData, ::Bedrock::Services::ServiceError> const&
    );

    Result(
        ::Bedrock::Result<::Bedrock::Services::layout::model::BulkFabsResponseData, ::Bedrock::Services::ServiceError>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND
};

template <>
class Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(376, 296)> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Result(::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError> const&);

    Result(::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND
};

template <>
class Result<uint64, ::std::error_code> : public ::nonstd::expected<uint64, ::Bedrock::ErrorInfo<::std::error_code>> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::nonstd::expected<uint64, ::Bedrock::ErrorInfo<::std::error_code>>&& logError(
        ::std::variant<::Bedrock::LogLevel, ::Bedrock::AssertLevel> logOrAssertLevel,
        ::LogAreaID                                                 logArea,
        ::brstd::function_ref<::std::string()>                      createContextString,
        ::Bedrock::CallStack::Frame                                 frame
    ) &&;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Result(::Bedrock::Result<uint64> const&);

    Result(::Bedrock::Result<uint64>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND
};

template <>
class Result<void, ::JsonRpc::JsonRpcError> : public ::ll::UntypedStorage<8, LL_PLATVAL_CA(280, 256)> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Result(::Bedrock::Result<void, ::JsonRpc::JsonRpcError> const&);

    Result(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND
};

template <>
class Result<void, ::std::error_code> : public ::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Result(::Bedrock::Result<void> const&);

    MCNAPI Result(::Bedrock::Result<void>&&);

    MCNAPI ::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>&& discardError() &&;

    MCNAPI bool ignoreError();
#endif

    MCNAPI ::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>&& logError(
        ::std::variant<::Bedrock::LogLevel, ::Bedrock::AssertLevel> logOrAssertLevel,
        ::LogAreaID                                                 logArea,
        ::brstd::function_ref<::std::string()>                      createContextString,
        ::Bedrock::CallStack::Frame                                 frame
    ) &&;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<void>& operator=(::Bedrock::Result<void>&&);

    MCNAPI ::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>> const& unsafeAccess() const&;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Result(::Bedrock::Result<void> const&);

    Result(::Bedrock::Result<void>&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::Result<void> const&);

    MCNAPI void* $constructor(::Bedrock::Result<void>&&);
#endif
    // NOLINTEND
};

template <>
class Result<void, ::Bedrock::Services::ServiceError> : public ::ll::UntypedStorage<8, LL_PLATVAL_CA(288, 232)> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Result(::Bedrock::Result<void, ::Bedrock::Services::ServiceError> const&);

    Result(::Bedrock::Result<void, ::Bedrock::Services::ServiceError>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND
};

} // namespace Bedrock
