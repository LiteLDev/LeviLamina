#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/MovePredictionType.h"
#include "mc/entity/components/PredictedMovementValues.h"

// auto generated forward declare list
// clang-format off
class AddActorPacket;
class MotionPredictionHintsPacket;
class MoveActorAbsoluteData;
class SetActorMotionPacket;
class Vec2;
class Vec3;
struct PredictedMovementSystemParams;
// clang-format on

class PredictedMovementComponent {
public:
    // PredictedMovementComponent inner types declare
    // clang-format off
    class HistoryCache;
    struct HistoryTimestampData;
    struct HistoryItem;
    struct MotionHistoryItem;
    struct MoveHistoryItem;
    struct PredictionDbgWindowData;
    struct PredictionDbgData;
    struct RuntimePredictionData;
    // clang-format on

    // PredictedMovementComponent inner types define
    using PredictionEventsListenerFunction = ::std::function<void(::MovePredictionType)>;

    class HistoryCache {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnkeeb029;
        ::ll::UntypedStorage<8, 16>                    mUnk88eb4e;
        ::ll::UntypedStorage<8, 16>                    mUnk7772cd;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnka00aa4;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void _clearHistory();

        MCNAPI void addHistory(
            ::MoveActorAbsoluteData const&                 moveData,
            ::std::chrono::steady_clock::time_point const& receiveTimepoint
        );

#if defined(LL_PLAT_A)
        MCNAPI uint64 getHistorySize() const;

        MCNAPI ::std::tuple<
            ::std::shared_ptr<::PredictedMovementComponent::HistoryItem const>,
            ::std::shared_ptr<::PredictedMovementComponent::HistoryItem const>>
        getLastTwoHistoryItems() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        HistoryCache() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        HistoryCache& operator=(HistoryCache const&);
#endif
        // NOLINTEND
    };

    struct HistoryTimestampData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk1bf82f;
        ::ll::UntypedStorage<8, 8> mUnkccad8a;
        ::ll::UntypedStorage<4, 4> mUnkfd520b;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        HistoryTimestampData() = default;

        HistoryTimestampData(::std::chrono::steady_clock::time_point const&, ::std::chrono::milliseconds const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        HistoryTimestampData& operator=(HistoryTimestampData const&);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static uint& mSequenceIdGenerator();
        // NOLINTEND
    };

    struct HistoryItem {
    public:
        // HistoryItem inner types define
        enum class ItemType : int {
            Motion = 0,
            Move   = 1,
            Max    = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkef5a68;
        ::ll::UntypedStorage<4, 4>  mUnkc55ea9;
        ::ll::UntypedStorage<1, 1>  mUnke37de6;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~HistoryItem() = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~HistoryItem();
#endif

        virtual bool isValidStartItem() const = 0;

        virtual bool isAddedActorItem() const = 0;

        virtual bool isMotionHintItem() const = 0;

        virtual ::std::string toString() const;

        virtual ::Vec3 const& getPos() const = 0;

        virtual ::Vec2 const& getRot() const = 0;

        virtual float getYHeadRot() const = 0;

        virtual bool isOnGround() const = 0;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        HistoryItem(
            ::std::chrono::steady_clock::time_point const&,
            ::PredictedMovementComponent::HistoryItem::ItemType,
            bool,
            ::std::chrono::milliseconds const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        HistoryItem& operator=(HistoryItem const&);
        HistoryItem();
        HistoryItem(HistoryItem const&);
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
        MCNAPI ::std::string $toString() const;
        // NOLINTEND
    };

    struct MotionHistoryItem : public ::PredictedMovementComponent::HistoryItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnk79f350;
        ::ll::UntypedStorage<4, 12> mUnkdc205b;
        ::ll::UntypedStorage<1, 1>  mUnkd62109;
        ::ll::UntypedStorage<4, 12> mUnkb55f53;
        ::ll::UntypedStorage<4, 8>  mUnkdbf059;
        ::ll::UntypedStorage<4, 4>  mUnk2fb8b2;
        ::ll::UntypedStorage<1, 1>  mUnkeea86e;
        ::ll::UntypedStorage<1, 1>  mUnk3bfc51;
        ::ll::UntypedStorage<1, 1>  mUnk766402;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual bool isValidStartItem() const /*override*/;

        virtual bool isAddedActorItem() const /*override*/;

        virtual bool isMotionHintItem() const /*override*/;

        virtual ::Vec3 const& getPos() const /*override*/;

        virtual ::Vec2 const& getRot() const /*override*/;

        virtual float getYHeadRot() const /*override*/;

        virtual bool isOnGround() const /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MotionHistoryItem() = default;

        MotionHistoryItem(
            ::MotionPredictionHintsPacket const&,
            ::std::chrono::steady_clock::time_point const&,
            ::std::shared_ptr<::PredictedMovementComponent::MoveHistoryItem const> const&,
            ::std::shared_ptr<::PredictedMovementComponent::MotionHistoryItem const> const&,
            bool,
            ::std::chrono::milliseconds const&
        );

        MotionHistoryItem(
            ::SetActorMotionPacket const&,
            ::std::chrono::steady_clock::time_point const&,
            ::std::shared_ptr<::PredictedMovementComponent::MoveHistoryItem const> const&,
            ::std::shared_ptr<::PredictedMovementComponent::MotionHistoryItem const> const&,
            bool,
            ::std::chrono::milliseconds const&
        );

        MotionHistoryItem(
            ::Vec3 const&,
            bool,
            bool,
            ::std::chrono::steady_clock::time_point const&,
            ::std::shared_ptr<::PredictedMovementComponent::MoveHistoryItem const> const&,
            ::std::shared_ptr<::PredictedMovementComponent::MotionHistoryItem const> const&,
            bool,
            ::std::chrono::milliseconds const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MotionHistoryItem& operator=(MotionHistoryItem const&);
        MotionHistoryItem(MotionHistoryItem const&);
        // NOLINTEND
    };

    struct MoveHistoryItem : public ::PredictedMovementComponent::HistoryItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnk275bc0;
        ::ll::UntypedStorage<4, 8>  mUnk86a794;
        ::ll::UntypedStorage<4, 4>  mUnk5da781;
        ::ll::UntypedStorage<1, 1>  mUnk262622;
        ::ll::UntypedStorage<1, 1>  mUnk1dbcf5;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual bool isValidStartItem() const /*override*/;

        virtual bool isAddedActorItem() const /*override*/;

        virtual bool isMotionHintItem() const /*override*/;

        virtual ::Vec3 const& getPos() const /*override*/;

        virtual ::Vec2 const& getRot() const /*override*/;

        virtual float getYHeadRot() const /*override*/;

        virtual bool isOnGround() const /*override*/;

        virtual ~MoveHistoryItem() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MoveHistoryItem() = default;

        MoveHistoryItem(
            ::AddActorPacket const&,
            ::std::chrono::steady_clock::time_point const&,
            bool,
            ::std::chrono::milliseconds const&
        );

        MoveHistoryItem(
            ::MoveActorAbsoluteData const&,
            ::std::chrono::steady_clock::time_point const&,
            bool,
            ::std::chrono::milliseconds const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MoveHistoryItem& operator=(MoveHistoryItem const&);
        MoveHistoryItem(MoveHistoryItem const&);
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI bool $isValidStartItem() const;

        MCNAPI bool $isAddedActorItem() const;

        MCNAPI bool $isMotionHintItem() const;

        MCNAPI ::Vec3 const& $getPos() const;

        MCNAPI ::Vec2 const& $getRot() const;

        MCNAPI float $getYHeadRot() const;

        MCNAPI bool $isOnGround() const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    struct PredictionDbgWindowData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk1bec46;
        ::ll::UntypedStorage<4, 4> mUnkdd2df5;
        ::ll::UntypedStorage<8, 8> mUnkbb01d3;
        ::ll::UntypedStorage<8, 8> mUnke620c5;
        ::ll::UntypedStorage<8, 8> mUnkd3264e;
        ::ll::UntypedStorage<8, 8> mUnkfdc9ac;
        ::ll::UntypedStorage<1, 1> mUnkf1656b;
        ::ll::UntypedStorage<1, 1> mUnke49c54;
        ::ll::UntypedStorage<1, 1> mUnka3765f;
        ::ll::UntypedStorage<1, 1> mUnk83f21d;
        ::ll::UntypedStorage<1, 1> mUnk1a88fd;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PredictionDbgWindowData& operator=(PredictionDbgWindowData const&);
        PredictionDbgWindowData();
#endif
        // NOLINTEND
    };

    struct PredictionDbgData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk7169ec;
        ::ll::UntypedStorage<8, 16> mUnkb7ae9e;
        ::ll::UntypedStorage<8, 16> mUnk6e1ce6;
        ::ll::UntypedStorage<4, 12> mUnk323cc4;
        ::ll::UntypedStorage<4, 4>  mUnk89c38d;
        ::ll::UntypedStorage<8, 56> mUnk9b1d2b;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~PredictionDbgData();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PredictionDbgData& operator=(PredictionDbgData const&);
        PredictionDbgData();
#endif

#if defined(LL_PLAT_A)
        PredictionDbgData& operator=(PredictionDbgData const&);
        PredictionDbgData();
        PredictionDbgData(PredictionDbgData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct RuntimePredictionData {
    public:
        // RuntimePredictionData inner types declare
        // clang-format off
        struct LerpedInterval;
        // clang-format on

        // RuntimePredictionData inner types define
        struct LerpedInterval {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 8> mUnka3f58a;
            ::ll::UntypedStorage<8, 8> mUnk31ec7a;
            ::ll::UntypedStorage<8, 8> mUnk5e2bbd;
            ::ll::UntypedStorage<4, 4> mUnk6da2f0;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            LerpedInterval() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            LerpedInterval& operator=(LerpedInterval const&);
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk548ed8;
        ::ll::UntypedStorage<8, 8>  mUnkcd84f9;
        ::ll::UntypedStorage<8, 8>  mUnkc887ba;
        ::ll::UntypedStorage<8, 8>  mUnkb8fed5;
        ::ll::UntypedStorage<8, 8>  mUnk58962e;
        ::ll::UntypedStorage<8, 8>  mUnk5b13e3;
        ::ll::UntypedStorage<8, 32> mUnk96bdb6;
        ::ll::UntypedStorage<8, 32> mUnk38f7ba;
        ::ll::UntypedStorage<8, 32> mUnkfaab90;
        ::ll::UntypedStorage<8, 8>  mUnk3fa1bb;
        ::ll::UntypedStorage<4, 28> mUnkfdf473;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~RuntimePredictionData();
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void reset();
#endif

#if defined(LL_PLAT_A)
        MCNAPI void updateRuntimeData(
            ::std::shared_ptr<::PredictedMovementComponent::HistoryItem const> const& newItem,
            ::std::shared_ptr<::PredictedMovementComponent::HistoryItem const> const& prevNewItem,
            uint64                                                                    currentHistoryItemSize
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RuntimePredictionData() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RuntimePredictionData& operator=(RuntimePredictionData const&);
        RuntimePredictionData(RuntimePredictionData const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                                             mDisableConditions;
    ::std::unique_ptr<::PredictedMovementComponent::RuntimePredictionData> mRuntimePredictionData;
    ::std::shared_ptr<::PredictedMovementComponent::HistoryItem const>     mLastStartItem;
    ::std::shared_ptr<::PredictedMovementComponent::HistoryItem const>     mLastEndItem;
    ::std::unique_ptr<::PredictedMovementComponent::HistoryCache>          mHistoryCache;
    bool                                                                   mForceTeleportAfterResuming;
    bool                                                                   mAllowTeleportingWithoutRegion;
    uint                                                                   mLastCompletedInterpolationSequenceID;
    ::std::function<void(::MovePredictionType)>                            mPredictionEventsListenerFunc;
    ::PredictedMovementValues                                              mPredictedMovementValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PredictedMovementComponent();

#if !defined(LL_PLAT_A)
    MCNAPI ~PredictedMovementComponent();
#endif

    MCNAPI void _debugLog(
        ::PredictedMovementSystemParams&                       params,
        ::PredictedMovementComponent::PredictionDbgData const& debugData
    ) const;

    MCNAPI void reset();

    MCNAPI void
    tickNextPosition(::PredictedMovementSystemParams& params, ::std::chrono::steady_clock::time_point const& timepoint);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PredictedMovementComponent(::PredictedMovementComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PredictedMovementComponent& operator=(PredictedMovementComponent const&);
    PredictedMovementComponent(PredictedMovementComponent const&);
#endif

#if defined(LL_PLAT_A)
    PredictedMovementComponent& operator=(PredictedMovementComponent const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::PredictedMovementComponent::RuntimePredictionData>&
    mGlobalRuntimePredictionData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
