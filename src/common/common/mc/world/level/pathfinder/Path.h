#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/pathfinder/NodeType.h"
#include "mc/world/level/pathfinder/PathCompletionType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Vec3;
// clang-format on

class Path {
public:
    // Path inner types declare
    // clang-format off
    class Node;
    // clang-format on

    // Path inner types define
    using NodeArray = ::std::vector<::Path::Node>;

    class Node {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos pos;
        ::NodeType type;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Node() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Path::Node> mNodes;
    uint64                      mIndex;
    ::PathCompletionType        mCompletionType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Path();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~Path();

#if defined(LL_PLAT_A)
    MCNAPI void buildFromNodes(::std::vector<::Path::Node>&& nodeArray, ::PathCompletionType const completionType);

    MCNAPI ::BlockPos const& currentPos() const;
#endif

    MCNAPI ::Vec3 currentPos(::Actor const* actor) const;

#if defined(LL_PLAT_A)
    MCNAPI bool endsInXZ(::Vec3 const& pos);

    MCNAPI ::PathCompletionType getCompletionType() const;

    MCNAPI ::Vec3 getEndPos() const;

    MCNAPI uint64 getIndex() const;

    MCNAPI ::BlockPos const& getLastPos() const;

    MCNAPI ::BlockPos const& getNodePos(uint64 index) const;

    MCNAPI ::NodeType getNodeType(uint64 index) const;
#endif

    MCNAPI ::Vec3 getPos(::Actor const* actor, uint64 index) const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getSize() const;

    MCNAPI bool isDone() const;

    MCNAPI bool isValid() const;

    MCNAPI ::std::unique_ptr<::Path> makeCopy() const;

    MCNAPI void next();

    MCNAPI bool sameAs(::Path* path) const;

    MCNAPI void setIndex(uint64 index);
#endif

    MCNAPI void setSize(uint64 length);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Path() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
