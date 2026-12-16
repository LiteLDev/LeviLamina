#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/MetaVisitor.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace Puv::internal {

class CerealUpgraderVisitor : public ::cereal::MetaVisitor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(240, 224)> mUnk57a05c;
    ::ll::UntypedStorage<8, 8>                       mUnk1e38cd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void log(::std::string msg) /*override*/;

    virtual bool hasErrors() const /*override*/;

    virtual void onSequenceContainer(uint64 index, ::std::function<bool()> cb) /*override*/;

    virtual void onAssociativeContainer(::std::string_view key, ::std::function<bool()> cb) /*override*/;

    virtual void onAssociativeContainer(uint64 index, ::std::function<bool()> cb) /*override*/;

    virtual void onSetter(::std::function<bool()> cb) /*override*/;

    virtual void onMetaType(
        ::entt::meta_any               from,
        ::entt::meta_any               to,
        ::std::function<bool()>        setters,
        ::std::function<void()>        members,
        ::std::shared_ptr<void> const& visitorData
    ) /*override*/;

    virtual bool onMetaData(
        ::std::string_view key,
        uint               id,
        ::entt::meta_data  sourceData,
        ::entt::meta_data  targetData,
        ::entt::meta_any   from,
        ::entt::meta_any   to,
        bool               isDestinationOverridden,
        ::std::function<void(::entt::meta_data, ::entt::meta_any&, ::entt::meta_data, ::entt::meta_any&)> cb,
        ::std::shared_ptr<void> const&                                                                    visitorData
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~CerealUpgraderVisitor() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~CerealUpgraderVisitor() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CerealUpgraderVisitor(::cereal::ReflectionCtx const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CerealUpgraderVisitor& operator=(CerealUpgraderVisitor const&);
    CerealUpgraderVisitor();
    CerealUpgraderVisitor(CerealUpgraderVisitor const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::ReflectionCtx const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $log(::std::string msg);

    MCNAPI bool $hasErrors() const;

    MCNAPI void $onSequenceContainer(uint64 index, ::std::function<bool()> cb);

    MCNAPI void $onAssociativeContainer(::std::string_view key, ::std::function<bool()> cb);

    MCNAPI void $onAssociativeContainer(uint64 index, ::std::function<bool()> cb);

    MCNAPI void $onSetter(::std::function<bool()> cb);

    MCNAPI void $onMetaType(
        ::entt::meta_any               from,
        ::entt::meta_any               to,
        ::std::function<bool()>        setters,
        ::std::function<void()>        members,
        ::std::shared_ptr<void> const& visitorData
    );

    MCNAPI bool $onMetaData(
        ::std::string_view key,
        uint               id,
        ::entt::meta_data  sourceData,
        ::entt::meta_data  targetData,
        ::entt::meta_any   from,
        ::entt::meta_any   to,
        bool               isDestinationOverridden,
        ::std::function<void(::entt::meta_data, ::entt::meta_any&, ::entt::meta_data, ::entt::meta_any&)> cb,
        ::std::shared_ptr<void> const&                                                                    visitorData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Puv::internal
