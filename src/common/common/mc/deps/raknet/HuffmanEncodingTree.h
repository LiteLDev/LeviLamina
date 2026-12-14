#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace DataStructures { template <typename T0> class LinkedList; }
struct HuffmanEncodingTreeNode;
// clang-format on

namespace RakNet {

class HuffmanEncodingTree {
public:
    // HuffmanEncodingTree inner types declare
    // clang-format off
    struct CharacterEncoding;
    // clang-format on

    // HuffmanEncodingTree inner types define
    struct CharacterEncoding {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk1937a9;
        ::ll::UntypedStorage<2, 2> mUnk95bfa9;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CharacterEncoding& operator=(CharacterEncoding const&);
        CharacterEncoding();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>    mUnkcb2915;
    ::ll::UntypedStorage<8, 4096> mUnka101c1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HuffmanEncodingTree();

    MCNAPI ~HuffmanEncodingTree();
#endif

    MCNAPI void FreeMemory();

#if !defined(LL_PLAT_A)
    MCNAPI void GenerateFromFrequencyTable(uint* const frequencyTable);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void GenerateFromFrequencyTable(uint* frequencyTable);

    MCNAPI void InsertNodeIntoSortedList(
        ::HuffmanEncodingTreeNode*                                node,
        ::DataStructures::LinkedList<::HuffmanEncodingTreeNode*>* huffmanEncodingTreeNodeList
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HuffmanEncodingTree() = default;

    ~HuffmanEncodingTree() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HuffmanEncodingTree& operator=(HuffmanEncodingTree const&);
#endif

#if defined(LL_PLAT_A)
    HuffmanEncodingTree& operator=(HuffmanEncodingTree const&);
    HuffmanEncodingTree(HuffmanEncodingTree const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void InsertNodeIntoSortedList(
        ::HuffmanEncodingTreeNode*                                node,
        ::DataStructures::LinkedList<::HuffmanEncodingTreeNode*>* huffmanEncodingTreeNodeList
    );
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace RakNet
