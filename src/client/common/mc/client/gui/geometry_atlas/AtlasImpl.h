#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/AtlasDimensions.h"
#include "mc/client/gui/geometry_atlas/CommandDispatcherArgs.h"
#include "mc/client/gui/geometry_atlas/IGeometryAtlas.h"
#include "mc/client/gui/geometry_atlas/ItemData.h"
#include "mc/client/gui/geometry_atlas/PaperDollData.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace GeometryAtlas { class IItemTile; }
namespace GeometryAtlas { class IPaperDollTile; }
namespace GeometryAtlas { class IRenderContext; }
namespace GeometryAtlas { struct AllocateAtlasPayload; }
namespace GeometryAtlas { struct RenderableUpdateCommand; }
namespace GeometryAtlas { struct TileDefinition; }
namespace GeometryAtlas { struct TileHandleSharedState; }
namespace dragon::atlas { class IAtlasHandle; }
namespace dragon::atlas { struct AtlasTileDescription; }
// clang-format on

namespace GeometryAtlas {

class AtlasImpl : public ::GeometryAtlas::IGeometryAtlas {
public:
    // AtlasImpl inner types declare
    // clang-format off
    struct AtlasEntry;
    struct CommandArgs;
    struct TileDirtyUpdate;
    class TileEntry;
    struct Data;
    // clang-format on

    // AtlasImpl inner types define
    enum class TileDirtyStatus : uchar {
        NewUserData           = 0,
        SubmittedForRendering = 1,
        UpToDate              = 2,
    };

    using CommandBuffer = ::std::deque<::GeometryAtlas::RenderableUpdateCommand>;

    struct AtlasEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::dragon::atlas::IAtlasHandle> mHandle;
        ::GeometryAtlas::AtlasDimensions                 mDimensions;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~AtlasEntry();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct CommandArgs {
    public:
        // member variables
        // NOLINTBEGIN
        ::GeometryAtlas::IRenderContext& mContext;
#if defined(LL_PLAT_C)
        ::std::_List_iterator<
            ::std::_List_val<::std::_List_simple_types<::std::pair<uint const, ::GeometryAtlas::AtlasImpl::TileEntry>>>>
            mIt;
#endif
#if defined(LL_PLAT_A)
        ::std::__hash_map_iterator<::std::__hash_iterator<
            ::std::__hash_node<::std::__hash_value_type<uint, ::GeometryAtlas::AtlasImpl::TileEntry>, void*>*>>
            mIt;
#endif
        ::GeometryAtlas::AtlasImpl::TileEntry* mEntry;
        uint                                   mTileID;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        CommandArgs& operator=(CommandArgs const&);
        CommandArgs();
#endif
        // NOLINTEND
    };

    struct TileDirtyUpdate {
    public:
        // member variables
        // NOLINTBEGIN
        ::GeometryAtlas::AtlasImpl::TileDirtyStatus mNewStatus;
        bool                                        mSubmitTileRender;
        bool                                        mNotifyTileUpdated;
        // NOLINTEND
    };

    class TileEntry {
    public:
        // TileEntry inner types define
        enum class Status : uchar {
            Uninitialized        = 0,
            Initialized          = 1,
            FailedInitialization = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::variant<::GeometryAtlas::ItemData, ::GeometryAtlas::PaperDollData> mData;
        bool                                                                      mIsAnimated;
        ::ll::UntypedStorage<4, 8>                                                mTileDescription;
        ::GeometryAtlas::AtlasImpl::TileEntry::Status                             mStatus;
        ::std::shared_ptr<::GeometryAtlas::TileHandleSharedState>                 mShared;
        ::ll::UntypedStorage<8, 32>                                               mBackendID;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~TileEntry();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TileEntry(
            ::dragon::atlas::AtlasTileDescription const&,
            ::std::shared_ptr<::GeometryAtlas::TileHandleSharedState>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TileEntry();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::GeometryAtlas::AtlasImpl::AtlasEntry>             mAtlases;
        ::std::unordered_map<uint, ::GeometryAtlas::AtlasImpl::TileEntry> mTiles;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 120)>                   mCommands;
        ::std::vector<::GeometryAtlas::RenderableUpdateCommand>           mFutureCommands;
        ::brstd::flat_map<
            uint,
            ::GeometryAtlas::AtlasImpl::TileDirtyStatus,
            ::std::less<uint>,
            ::std::vector<uint>,
            ::std::vector<::GeometryAtlas::AtlasImpl::TileDirtyStatus>>
                            mDirtyTiles;
        ::std::vector<uint> mTileNotifications;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::GeometryAtlas::AtlasImpl::Data>                          mData;
    ::std::shared_ptr<::GeometryAtlas::CommandDispatcherArgs::DispatchFunctions> mDispatcher;
    ::Bedrock::PubSub::Publisher<void(::std::vector<uint> const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mTileChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::GeometryAtlas::IItemTile>
    createItem(::GeometryAtlas::TileDefinition const& definition) /*override*/;

    virtual ::std::shared_ptr<::GeometryAtlas::IPaperDollTile>
    createDoll(::GeometryAtlas::TileDefinition const& definition) /*override*/;

    virtual void trySubmitUpdates(::GeometryAtlas::IRenderContext& context) /*override*/;

    virtual bool hasAnyUpdates() const /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::std::vector<uint> const&)>& getTileChangeConnector() /*override*/;

    virtual ~AtlasImpl() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AtlasImpl();

    MCNAPI void
    _processCommand(::GeometryAtlas::AtlasImpl::CommandArgs& args, ::GeometryAtlas::AllocateAtlasPayload&& payload);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::GeometryAtlas::IItemTile> $createItem(::GeometryAtlas::TileDefinition const& definition);

    MCNAPI ::std::shared_ptr<::GeometryAtlas::IPaperDollTile>
    $createDoll(::GeometryAtlas::TileDefinition const& definition);

    MCNAPI void $trySubmitUpdates(::GeometryAtlas::IRenderContext& context);

    MCNAPI bool $hasAnyUpdates() const;

    MCNAPI ::Bedrock::PubSub::Connector<void(::std::vector<uint> const&)>& $getTileChangeConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
