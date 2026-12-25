#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace DataStructures { template <typename T0> class List; }
#endif
namespace RakNet { class BitStream; }
// clang-format on

namespace RakNet {

class RakString {
public:
    // RakString inner types declare
    // clang-format off
    struct SharedString;
    // clang-format on

    // RakString inner types define
    struct SharedString {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>   mUnk818154;
        ::ll::UntypedStorage<4, 4>   mUnk4cf941;
        ::ll::UntypedStorage<8, 8>   mUnk35e35d;
        ::ll::UntypedStorage<8, 8>   mUnka4bdce;
        ::ll::UntypedStorage<8, 8>   mUnke2527f;
        ::ll::UntypedStorage<1, 100> mUnk58a7f9;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SharedString& operator=(SharedString const&);
        SharedString();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk90a2cc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RakString();
#endif

    MCNAPI RakString(char const* format, ...);

#if defined(LL_PLAT_A)
    MCNAPI RakString(::RakNet::RakString const& rhs);

    MCNAPI ~RakString();
#endif

    MCNAPI void Allocate(uint64 len);

#if !defined(LL_PLAT_A)
    MCNAPI void Assign(char const* str, char* ap);
#endif

    MCNAPI bool Deserialize(::RakNet::BitStream* bs);

    MCNAPI void Free();

#if defined(LL_PLAT_A)
    MCNAPI uint64 GetLength() const;

    MCNAPI bool IsEmpty() const;

    MCNAPI ::RakNet::RakString& operator=(char const* str);

    MCNAPI ::RakNet::RakString& operator=(char* str);

    MCNAPI bool operator==(::RakNet::RakString const& rhs) const;

    MCNAPI void Assign(char const* str, __builtin_va_list ap);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RakString() = default;
#endif

    explicit RakString(char);

#if !defined(LL_PLAT_A)
    RakString(::RakNet::RakString const& rhs) = default;
#endif

    explicit RakString(::RakNet::RakString::SharedString*);

    RakString(uchar const*, ...);

    explicit RakString(uchar);

#if !defined(LL_PLAT_A)
    ~RakString() = default;
#endif

    ::RakNet::RakString& operator=(::RakNet::RakString const&) = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::RakNet::RakString::SharedString& emptyString();

#if !defined(LL_PLAT_A)
    MCNAPI static ::DataStructures::List<::RakNet::RakString::SharedString*>& freeList();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(char const* format, ...);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RakNet::RakString const& rhs);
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
