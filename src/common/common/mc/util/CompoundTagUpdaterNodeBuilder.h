#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"
#include "mc/util/CompoundTagUpdater.h"

// auto generated forward declare list
// clang-format off
class CompoundTagEditHelper;
// clang-format on

class CompoundTagUpdaterNodeBuilder {
public:
    // CompoundTagUpdaterNodeBuilder inner types declare
    // clang-format off
    struct NodeData;
    // clang-format on

    // CompoundTagUpdaterNodeBuilder inner types define
    using InsertNode = ::brstd::move_only_function<void(::CompoundTagUpdaterNodeBuilder::NodeData)>;

    struct NodeData {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                    mIsNameLiteral;
        bool                                    mChangesName;
        ::std::string const&                    mName;
        ::std::unique_ptr<::CompoundTagUpdater> mUpdater;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~NodeData();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        NodeData& operator=(NodeData const&);
        NodeData();
        NodeData(NodeData const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

#if defined(LL_PLAT_A)
    template <typename T0>
    struct TagType {};
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                         mIsNameLiteral;
    bool                                                                         mEditsName;
    ::std::string                                                                mName;
    ::std::unique_ptr<::CompoundTagUpdater>                                      mUpdater;
    ::CompoundTagUpdater::Node&                                                  mUpdaterNode;
    ::brstd::move_only_function<void(::CompoundTagUpdaterNodeBuilder::NodeData)> mInsert;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CompoundTagUpdaterNodeBuilder();

    MCNAPI ::CompoundTagUpdaterNodeBuilder _addChildNode();

    MCNAPI ::CompoundTagUpdaterNodeBuilder&
    edit(::std::string const& tagName, ::std::function<void(::CompoundTagEditHelper&)>&& update);

#if defined(LL_PLAT_A)
    MCNAPI void fork(uint64 size, ::std::function<void(::CompoundTagUpdaterNodeBuilder&, uint64)>&& function);
#endif

    MCNAPI ::CompoundTagUpdaterNodeBuilder& match(::std::string const& tagName, ::std::string pattern);

    MCNAPI ::CompoundTagUpdaterNodeBuilder& matchInteger(::std::string const& tagName, int64 value);

    MCNAPI ::CompoundTagUpdaterNodeBuilder& matchLiteral(::std::string const& tagName, ::std::string pattern);

    MCNAPI ::CompoundTagUpdaterNodeBuilder& popVisit();

    MCNAPI ::CompoundTagUpdaterNodeBuilder& remove(::std::string const& tagName);

    MCNAPI ::CompoundTagUpdaterNodeBuilder& rename(::std::string const& tagName, ::std::string const& newTagName);

    MCNAPI ::CompoundTagUpdaterNodeBuilder&
    tryEdit(::std::string const& tagName, ::std::function<void(::CompoundTagEditHelper&)>&& update);

    MCNAPI ::CompoundTagUpdaterNodeBuilder& visit(::std::string const& tagName);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CompoundTagUpdaterNodeBuilder(::CompoundTagUpdaterNodeBuilder&&) = default;

    CompoundTagUpdaterNodeBuilder(
        ::std::unique_ptr<::CompoundTagUpdater>,
        ::brstd::move_only_function<void(::CompoundTagUpdaterNodeBuilder::NodeData)>
    );

    explicit CompoundTagUpdaterNodeBuilder(::CompoundTagUpdater::Node&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompoundTagUpdaterNodeBuilder& operator=(CompoundTagUpdaterNodeBuilder const&);
    CompoundTagUpdaterNodeBuilder();
    CompoundTagUpdaterNodeBuilder(CompoundTagUpdaterNodeBuilder const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
