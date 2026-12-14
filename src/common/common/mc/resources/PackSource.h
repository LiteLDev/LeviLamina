#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class IPackIOProvider;
class IPackManifestFactory;
class Pack;
class PackSourceReport;
class PackStorageContainer;
class TaskGroup;
#if !defined(LL_PLAT_S)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
namespace brstd { template <typename T0, typename T1> class function_ref; }
#if defined(LL_PLAT_A)
struct PackIdVersion;
#endif
struct PackSourceLoadOptions;
struct PackSourceLoadResult;
struct PackSourceOptions;
struct PackTaskData;
// clang-format on

class PackSource : public ::Bedrock::EnableNonOwnerReferences {
public:
    // PackSource inner types declare
    // clang-format off
    class RequiredPackOrigin;
    class RequiredPackType;
    class RequiredResourceOrBehaviorPackType;
    // clang-format on

    // PackSource inner types define
    class RequiredPackOrigin : public ::ll::IndirectReturn<RequiredPackOrigin> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk76ad50;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit RequiredPackOrigin(::PackOrigin);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RequiredPackOrigin& operator=(RequiredPackOrigin const&);
        RequiredPackOrigin();
        // NOLINTEND
    };

    class RequiredPackType : public ::ll::IndirectReturn<RequiredPackType> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnkec3321;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit RequiredPackType(::PackType);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RequiredPackType& operator=(RequiredPackType const&);
        RequiredPackType();
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static ::PackType assertValidPackType(::PackType type);
        // NOLINTEND
    };

    class RequiredResourceOrBehaviorPackType : public ::ll::IndirectReturn<RequiredResourceOrBehaviorPackType> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk1ecb0a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit RequiredResourceOrBehaviorPackType(::PackType type);

        MCNAPI operator ::PackType() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit RequiredResourceOrBehaviorPackType(::PackType type);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RequiredResourceOrBehaviorPackType& operator=(RequiredResourceOrBehaviorPackType const&);
        RequiredResourceOrBehaviorPackType();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::PackType type);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::IPackIOProvider>> const mIO;
    ::gsl::not_null<::std::unique_ptr<::TaskGroup>>             mTaskGroup;
    ::gsl::not_null<::std::unique_ptr<::PackStorageContainer>>  mContainer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackSource() = 0;

    virtual void forEachPackShared(::brstd::function_ref<void(::gsl::not_null<::std::shared_ptr<::Pack>>)> callback);

    virtual ::PackOrigin getPackOrigin() const;

    virtual ::PackType getPackType() const;

    virtual void _buildSourcesForLoad(::std::vector<::gsl::not_null<::PackSource*>>& sources);

    virtual ::PackSourceLoadResult _loadImpl(::PackSourceLoadOptions&& options) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PackSource(::PackSourceOptions options);

    MCNAPI void _addPack(::std::shared_ptr<::Pack> pack);

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<void>
    _addPacks(::std::vector<::gsl::not_null<::std::shared_ptr<::Pack>>>&& packs);
#endif

    MCNAPI ::PackSourceLoadResult _applyAndFinishLoadTask(::std::shared_ptr<::PackTaskData> task);

    MCNAPI ::PackSourceLoadResult _createImmediateLoadResult();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::gsl::not_null<::std::shared_ptr<::Pack>>> _getPacks() const;
#endif

    MCNAPI ::PackSourceLoadResult
    _getTaskData(::brstd::function_ref<::PackSourceLoadResult(::std::shared_ptr<::PackTaskData>)> task);

#if !defined(LL_PLAT_S)
    MCNAPI bool _removePack(::brstd::function_ref<bool(::Pack const&)> predicate);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PackSourceLoadResult _returnOriginalPacks(::std::shared_ptr<::PackTaskData> task);

    MCNAPI void _setPacks(::std::vector<::gsl::not_null<::std::shared_ptr<::Pack>>>&& packs);

    MCNAPI ::std::shared_ptr<::Pack> fetchPack(::PackIdVersion const& packId);

    MCNAPI void forEachPack(::std::function<void(::Pack&)> callback);

    MCNAPI void forEachPackConst(::std::function<void(::Pack const&)> callback) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<::std::vector<::gsl::not_null<::std::shared_ptr<::Pack const>>>> getPacks();
#endif

    MCNAPI ::PackSourceReport load(
        ::IPackManifestFactory&                                           manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider
    );

    MCNAPI ::PackSourceLoadResult loadImmediate(
        ::IPackManifestFactory&                                           manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider
    );

    MCNAPI ::PackSourceLoadResult requestLoad(::PackSourceLoadOptions&& options);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackSource(::PackSource const&) = default;

    ::PackSource& operator=(::PackSource const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackSource();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PackSourceOptions options);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $forEachPackShared(::brstd::function_ref<void(::gsl::not_null<::std::shared_ptr<::Pack>>)> callback);

    MCNAPI ::PackOrigin $getPackOrigin() const;

    MCNAPI ::PackType $getPackType() const;

    MCNAPI void $_buildSourcesForLoad(::std::vector<::gsl::not_null<::PackSource*>>& sources);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
