#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::InteractiveTools { struct ExtrudeResultStream; }
namespace Editor::InteractiveTools { struct FloodEntryBatch; }
namespace Editor::InteractiveTools { struct FloodResultStream; }
namespace Editor::InteractiveTools { struct SmartFillResultStream; }
namespace Editor::InteractiveTools { struct VolumeResultBatch; }
namespace Editor::Rpc { struct RpcRejection; }
namespace Editor::Rpc { struct RpcResultStreamBatch; }
namespace Editor::Rpc { struct RpcResultStreamPayload; }
namespace Editor::Rpc { template <typename T0> struct RpcResultStreamTypedBatch; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::detail {

template <typename T0>
struct ReturnBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnkebd30f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(T0 value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);

    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<bool, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnkebd30f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(::nonstd::expected<bool, ::Editor::Rpc::RpcRejection> value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<::Editor::InteractiveTools::ExtrudeResultStream, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 160> mUnkebd30f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<::Editor::InteractiveTools::FloodResultStream, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 152> mUnkebd30f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<::Editor::InteractiveTools::SmartFillResultStream, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 88> mUnkebd30f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<::Editor::Rpc::RpcResultStreamBatch, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnkebd30f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<::Editor::Rpc::RpcResultStreamPayload, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnkebd30f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<
    ::Editor::Rpc::RpcResultStreamTypedBatch<::Editor::InteractiveTools::FloodEntryBatch>,
    ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnkebd30f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(
        ::nonstd::expected<
            ::Editor::Rpc::RpcResultStreamTypedBatch<::Editor::InteractiveTools::FloodEntryBatch>,
            ::Editor::Rpc::RpcRejection> value
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<
    ::Editor::Rpc::RpcResultStreamTypedBatch<::Editor::InteractiveTools::VolumeResultBatch>,
    ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnkebd30f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(
        ::nonstd::expected<
            ::Editor::Rpc::RpcResultStreamTypedBatch<::Editor::InteractiveTools::VolumeResultBatch>,
            ::Editor::Rpc::RpcRejection> value
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<void> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkebd30f;
    // NOLINTEND
};

} // namespace Editor::detail
