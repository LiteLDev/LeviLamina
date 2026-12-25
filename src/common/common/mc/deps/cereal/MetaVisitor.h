#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace cereal {

struct MetaVisitor {
public:
    // MetaVisitor inner types define
    using VisitorData = ::std::shared_ptr<void>;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::cereal::ReflectionCtx const> mCtx;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MetaVisitor();

    virtual void log(::std::string msg) = 0;

    virtual bool hasErrors() const = 0;

    virtual void onSequenceContainer(uint64 index, ::std::function<bool()> cb) = 0;

    virtual void onAssociativeContainer(::std::string_view key, ::std::function<bool()> cb) = 0;

    virtual void onAssociativeContainer(uint64 index, ::std::function<bool()> cb) = 0;

    virtual void onSetter(::std::function<bool()> cb) = 0;

    virtual void onMetaType(
        ::entt::meta_any               from,
        ::entt::meta_any               to,
        ::std::function<bool()>        setters,
        ::std::function<void()>        members,
        ::std::shared_ptr<void> const& visitorData
    ) = 0;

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
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MetaVisitor(::cereal::ReflectionCtx const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MetaVisitor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace cereal
