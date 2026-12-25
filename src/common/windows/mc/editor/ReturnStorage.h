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
struct ReturnStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnk8ab071;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnStorage& operator=(ReturnStorage const&);

    ReturnStorage();
    // NOLINTEND
};

template <>
struct ReturnStorage<::nonstd::expected<bool, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnk8ab071;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnStorage& operator=(ReturnStorage const&);
    ReturnStorage();
    // NOLINTEND
};

template <>
struct ReturnStorage<::nonstd::expected<::Editor::InteractiveTools::ExtrudeResultStream, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 160> mUnk8ab071;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnStorage& operator=(ReturnStorage const&);
    ReturnStorage();
    // NOLINTEND
};

template <>
struct ReturnStorage<::nonstd::expected<::Editor::InteractiveTools::FloodResultStream, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 152> mUnk8ab071;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnStorage& operator=(ReturnStorage const&);
    ReturnStorage();
    // NOLINTEND
};

template <>
struct ReturnStorage<
    ::nonstd::expected<::Editor::InteractiveTools::SmartFillResultStream, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 88> mUnk8ab071;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnStorage& operator=(ReturnStorage const&);
    ReturnStorage();
    // NOLINTEND
};

template <>
struct ReturnStorage<::nonstd::expected<::Editor::Rpc::RpcResultStreamBatch, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnk8ab071;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void store(::nonstd::expected<::Editor::Rpc::RpcResultStreamBatch, ::Editor::Rpc::RpcRejection> v);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnStorage& operator=(ReturnStorage const&);
    ReturnStorage();
    // NOLINTEND
};

template <>
struct ReturnStorage<::nonstd::expected<::Editor::Rpc::RpcResultStreamPayload, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnk8ab071;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void store(::nonstd::expected<::Editor::Rpc::RpcResultStreamPayload, ::Editor::Rpc::RpcRejection> v);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnStorage& operator=(ReturnStorage const&);
    ReturnStorage();
    // NOLINTEND
};

template <>
struct ReturnStorage<::nonstd::expected<
    ::Editor::Rpc::RpcResultStreamTypedBatch<::Editor::InteractiveTools::FloodEntryBatch>,
    ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnk8ab071;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnStorage& operator=(ReturnStorage const&);
    ReturnStorage();
    // NOLINTEND
};

template <>
struct ReturnStorage<::nonstd::expected<
    ::Editor::Rpc::RpcResultStreamTypedBatch<::Editor::InteractiveTools::VolumeResultBatch>,
    ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnk8ab071;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnStorage& operator=(ReturnStorage const&);
    ReturnStorage();
    // NOLINTEND
};

template <>
struct ReturnStorage<void> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk18f905;
    // NOLINTEND
};

} // namespace Editor::detail
