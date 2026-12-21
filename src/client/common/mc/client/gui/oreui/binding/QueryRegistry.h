#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/ECapabilities.h"
#include "mc/client/gui/oreui/binding/IdType.h"
#include "mc/client/gui/oreui/binding/interface/IBindable.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace OreUI::Debug { struct QueryInformation; }
#endif
namespace OreUI::Detail { class Binder; }
namespace OreUI::Detail { class IHandlerFactory; }
namespace OreUI::Detail { class IQuery; }
// clang-format on

namespace OreUI::Detail {

class QueryRegistry : public ::OreUI::Detail::IBindable {
public:
    // QueryRegistry inner types declare
    // clang-format off
    struct DirtyQuery;
    class LiveQuery;
    class QueryTemplate;
    // clang-format on

    // QueryRegistry inner types define
    using QueryPtr = ::std::unique_ptr<::OreUI::Detail::IQuery>;

    struct DirtyQuery {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::Detail::IdType id;
        int                     rank;
        ::std::reference_wrapper<::brstd::flat_map<
            ::OreUI::Detail::IdType,
            ::OreUI::Detail::QueryRegistry::LiveQuery,
            ::std::less<::OreUI::Detail::IdType>,
            ::std::vector<::OreUI::Detail::IdType>,
            ::std::vector<::OreUI::Detail::QueryRegistry::LiveQuery>>>
            container;
        // NOLINTEND
    };

    class LiveQuery {
    public:
        // LiveQuery inner types define
        enum class EQueryState : uint {
            Unknown = 0,
            Active  = 1,
            Deleted = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::Detail::IdType                                mId;
        ::std::unique_ptr<::OreUI::Detail::IQuery>             mQuery;
        ::OreUI::Detail::QueryRegistry*                        mRegistry;
        int                                                    mRank;
        ::OreUI::ECapabilities                                 mCapabilities;
        ::Bedrock::PubSub::Subscription                        mToken;
        ::OreUI::Detail::QueryRegistry::LiveQuery::EQueryState mState;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI LiveQuery(
            ::OreUI::Detail::Binder const&             binder,
            ::OreUI::Detail::IdType const&             id,
            ::OreUI::ECapabilities                     capabilities,
            ::std::unique_ptr<::OreUI::Detail::IQuery> query,
            ::OreUI::Detail::QueryRegistry*            registry,
            int                                        rank
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI LiveQuery(
            ::OreUI::Detail::Binder const&             binder,
            ::OreUI::Detail::IdType const&             id,
            ::OreUI::ECapabilities const               capabilities,
            ::std::unique_ptr<::OreUI::Detail::IQuery> query,
            ::OreUI::Detail::QueryRegistry*            registry,
            int const                                  rank
        );
#endif

        MCNAPI LiveQuery(::OreUI::Detail::QueryRegistry::LiveQuery&& other);

        MCNAPI ~LiveQuery();

        MCNAPI ::OreUI::Detail::QueryRegistry::LiveQuery& operator=(::OreUI::Detail::QueryRegistry::LiveQuery&& other);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LiveQuery(::OreUI::Detail::QueryRegistry::LiveQuery const&) = default;

        ::OreUI::Detail::QueryRegistry::LiveQuery&
        operator=(::OreUI::Detail::QueryRegistry::LiveQuery const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LiveQuery();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(
            ::OreUI::Detail::Binder const&             binder,
            ::OreUI::Detail::IdType const&             id,
            ::OreUI::ECapabilities                     capabilities,
            ::std::unique_ptr<::OreUI::Detail::IQuery> query,
            ::OreUI::Detail::QueryRegistry*            registry,
            int                                        rank
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::OreUI::Detail::Binder const&             binder,
            ::OreUI::Detail::IdType const&             id,
            ::OreUI::ECapabilities const               capabilities,
            ::std::unique_ptr<::OreUI::Detail::IQuery> query,
            ::OreUI::Detail::QueryRegistry*            registry,
            int const                                  rank
        );
#endif

        MCNAPI void* $constructor(::OreUI::Detail::QueryRegistry::LiveQuery&& other);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class QueryTemplate {
    public:
        // QueryTemplate inner types define
        using FactoryPtr = ::std::unique_ptr<::OreUI::Detail::IHandlerFactory>;

    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::OreUI::Detail::IHandlerFactory> mHandlerFactory;
        void*                                               mHandle;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCAPI void bind(::std::string const& queryName, ::OreUI::Detail::Binder const& binder);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        QueryTemplate(::OreUI::Detail::QueryRegistry::QueryTemplate const&) = default;

        QueryTemplate(::OreUI::Detail::QueryRegistry::QueryTemplate&&) = default;

        explicit QueryTemplate(::std::unique_ptr<::OreUI::Detail::IHandlerFactory>);

        ~QueryTemplate() = default;

        ::OreUI::Detail::QueryRegistry::QueryTemplate&
        operator=(::OreUI::Detail::QueryRegistry::QueryTemplate const&) = default;

        ::OreUI::Detail::QueryRegistry::QueryTemplate&
        operator=(::OreUI::Detail::QueryRegistry::QueryTemplate&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        QueryTemplate();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::OreUI::Detail::Binder>                                  mBinder;
    void*                                                                              mDestroyHandle;
    bool                                                                               mPurgeQueries;
    ::std::unordered_map<::std::string, ::OreUI::Detail::QueryRegistry::QueryTemplate> mQueryTemplates;
    ::brstd::flat_map<
        ::OreUI::Detail::IdType,
        ::OreUI::Detail::QueryRegistry::LiveQuery,
        ::std::less<::OreUI::Detail::IdType>,
        ::std::vector<::OreUI::Detail::IdType>,
        ::std::vector<::OreUI::Detail::QueryRegistry::LiveQuery>>
        mReactiveQueries;
    ::brstd::flat_map<
        ::OreUI::Detail::IdType,
        ::OreUI::Detail::QueryRegistry::LiveQuery,
        ::std::less<::OreUI::Detail::IdType>,
        ::std::vector<::OreUI::Detail::IdType>,
        ::std::vector<::OreUI::Detail::QueryRegistry::LiveQuery>>
                                                              mDynamicQueries;
    ::std::vector<::OreUI::Detail::QueryRegistry::DirtyQuery> mDirtyQueries;
    ::std::vector<::OreUI::Detail::QueryRegistry::LiveQuery>  mAdditionQueue;
    bool                                                      mIterating;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryRegistry() /*override*/;

    virtual void onReadyForBindings() /*override*/;

    virtual void onSuspend() /*override*/;

    virtual void onBindingsReleased() /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _createQuery(
        ::OreUI::Detail::IdType const&             id,
        ::OreUI::ECapabilities                     capabilities,
        ::std::unique_ptr<::OreUI::Detail::IQuery> query,
        int                                        rank
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _createQuery(
        ::OreUI::Detail::IdType const&             id,
        ::OreUI::ECapabilities const               capabilities,
        ::std::unique_ptr<::OreUI::Detail::IQuery> query,
        int const                                  rank
    );

    MCNAPI void _onQueryChanged(::OreUI::Detail::QueryRegistry::LiveQuery const* query);

    MCNAPI ::std::vector<::OreUI::Debug::QueryInformation> getQueryInformation() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit QueryRegistry(::OreUI::Detail::Binder&);

    QueryRegistry(::OreUI::Detail::QueryRegistry const&) = default;

    QueryRegistry(::OreUI::Detail::QueryRegistry&&) = default;

    ::OreUI::Detail::QueryRegistry& operator=(::OreUI::Detail::QueryRegistry const&) = default;

    ::OreUI::Detail::QueryRegistry& operator=(::OreUI::Detail::QueryRegistry&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    QueryRegistry();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onReadyForBindings();

    MCNAPI void $onSuspend();

    MCNAPI void $onBindingsReleased();

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI::Detail
