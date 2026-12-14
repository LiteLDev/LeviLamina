#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { struct TextureShiftBuffer; }
#endif
// clang-format on

class TextureShiftManager {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<1, 1> mUnk679b3c;
    ::ll::UntypedStorage<8, 8> mUnk72cfd6;
    ::ll::UntypedStorage<8, 8> mUnkced6f2;
    ::ll::UntypedStorage<8, 8> mUnk8cf5df;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextureShiftManager();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~TextureShiftManager();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::mce::TextureShiftBuffer> const& getShiftBuffer() const;

    MCNAPI bool isInitialized() const;

    MCNAPI void onTextureAtlasUpdated();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool processShiftBufferUpdates();

    MCNAPI void reset();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void tickUpdate(float currentTime, uint64 ticksPassed);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tickUpdate(float const currentTime, uint64 const ticksPassed);

    MCNAPI ::std::optional<uint64> tryGetBufferIndex(::std::string const& textureName) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureShiftManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    TextureShiftManager& operator=(TextureShiftManager const&);
    TextureShiftManager(TextureShiftManager const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
