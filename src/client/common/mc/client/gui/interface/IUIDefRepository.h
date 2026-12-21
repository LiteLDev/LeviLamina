#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class ItemRegistryRef;
class PackReport;
class ResourceLocation;
class ResourcePackLoader;
namespace Bedrock::Threading { template <typename T0> class SharedLock; }
namespace Json { class Value; }
struct PackInstanceId;
// clang-format on

class IUIDefRepository : public ::Bedrock::EnableNonOwnerReferences {
public:
    // IUIDefRepository inner types define
#if defined(LL_PLAT_C)
    using PackReportsCallback =
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const>;
#endif
#if defined(LL_PLAT_A)
    using PackReportsCallback =
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual void loadDefsList(
        ::ResourceLocation const&                                                                      defsListFile,
        ::ResourcePackLoader const&                                                                    packLoader,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const> onReportsReady
    ) = 0;

    virtual void validateDefEntries(
        ::ResourceLocation const&                                                                      defsListFile,
        ::ResourcePackLoader const&                                                                    packLoader,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const> onReportsReady
    ) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void loadDefsList(
        ::ResourceLocation const&,
        ::ResourcePackLoader const&,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const>
    ) = 0;

    virtual void validateDefEntries(
        ::ResourceLocation const&,
        ::ResourcePackLoader const&,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const>
    ) const = 0;
#endif

    virtual ::Json::Value const& findDef(::std::string const& defNamespace, ::std::string const& defName) const = 0;

    virtual ::Bedrock::Threading::SharedLock<LL_PLATVAL_SC(::std::shared_timed_mutex, ::std::shared_mutex)>
    acquireSharedLock() const = 0;

    virtual void syncUILoad() = 0;

    virtual void syncUILoadDefinitions() = 0;

    virtual void syncUILoadDefinitionReferences() = 0;

    virtual void cancelUIValidation() = 0;

    virtual bool isLoadingDone() const = 0;

    virtual bool isUILoadingDone() const = 0;

    virtual bool isUIValidationDone() const = 0;

    virtual void forEachControl(::std::function<void(::Json::Value const&, ::std::string const&)> callback) = 0;

    virtual ::Json::Value const& getGlobalVariables() const = 0;

#if defined(LL_PLAT_C)
    virtual void translateLegacyItemIdsInRepository(::ItemRegistryRef itemRegistry) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void translateLegacyItemIdsInRepository(::ItemRegistryRef const itemRegistry) = 0;
#endif
    // NOLINTEND
};
