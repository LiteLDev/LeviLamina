#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/ModelParent.h"

// auto generated forward declare list
// clang-format off
class GeometryGroup;
namespace Json { class Value; }
// clang-format on

class GeometryInheritanceTree {
public:
    // GeometryInheritanceTree inner types declare
    // clang-format off
    struct GeometryInheritanceTreeNode;
    // clang-format on

    // GeometryInheritanceTree inner types define
    struct GeometryInheritanceTreeNode {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                                          mName;
        ::std::string                                                          mFileName;
        ::ModelParent                                                          mModelParent;
        ::std::vector<::GeometryInheritanceTree::GeometryInheritanceTreeNode*> mChildren;
        bool                                                                   mIsVisited;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~GeometryInheritanceTreeNode();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        GeometryInheritanceTreeNode(::std::string const&, ::std::string const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        GeometryInheritanceTreeNode();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::Json::Value>>                                             mLoadedJsonFiles;
    ::std::unordered_map<::std::string, ::GeometryInheritanceTree::GeometryInheritanceTreeNode> mNodes;
    ::std::mutex                                                                                mNodeLock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::GeometryInheritanceTree::GeometryInheritanceTreeNode&
    _node(::std::string const& name, ::std::string const& fileName);

    MCNAPI void addInheritance(
        ::std::string const& child,
        ::std::string const& sourceFilePathWithExtension,
        ::ModelParent const& modelParent,
        ::std::string const& parentName
    );

    MCNAPI void visitBFS(
        ::std::weak_ptr<::GeometryGroup> weakGeometryGroup,
        ::std::function<void(::std::weak_ptr<::GeometryGroup>, ::std::string const&, ::ModelParent const&)> callback
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GeometryInheritanceTree() = default;

    GeometryInheritanceTree(::GeometryInheritanceTree&&) = default;

    ~GeometryInheritanceTree() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GeometryInheritanceTree& operator=(GeometryInheritanceTree const&);
    GeometryInheritanceTree(GeometryInheritanceTree const&);
#endif
    // NOLINTEND
};
