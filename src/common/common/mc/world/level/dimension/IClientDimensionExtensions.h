#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ChunkSource;
class ClientDimensionExtensions;
class Dimension;
class IStructureWireframeQueue;
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct DimensionType;
#endif
// clang-format on

class IClientDimensionExtensions {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~IClientDimensionExtensions() = default;

    virtual void visitMutable(::brstd::function_ref<void(::ClientDimensionExtensions&)> visitor) = 0;

    virtual void visitStructureWireframe(::brstd::function_ref<void(::IStructureWireframeQueue&)> visitor) = 0;

    virtual void init(::Dimension& dimension) = 0;

    virtual void startLeaveGame() = 0;

    virtual ::Bedrock::NonOwnerPointer<::ChunkSource> createClientServerChunkSource(::DimensionType const& id) = 0;
#endif
    // NOLINTEND
};
