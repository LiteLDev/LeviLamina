#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class QRCode : public ::ll::IndirectReturn<QRCode> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc4a2fb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit QRCode(::std::string const& targetString);

    MCNAPI ~QRCode();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool getModule(int x, int y) const;

    MCNAPI int getSize() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit QRCode(::std::string const& targetString);

    ~QRCode() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    QRCode& operator=(QRCode const&);
    QRCode();
#endif

#if defined(LL_PLAT_A)
    QRCode& operator=(QRCode const&);
    QRCode();
    QRCode(QRCode const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string const& targetString);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock
