#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
class FlipbookTexture;
#if defined(LL_PLAT_A)
class FrameUpdateContext;
class ResourceLocation;
class Tessellator;
#endif
// clang-format on

class TickingTextures : public ::ll::IndirectReturn<TickingTextures> {
public:
    // TickingTextures inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // TickingTextures inner types define
#if defined(LL_PLAT_C)
    using TickingTextureLoader = ::brstd::function_ref<void(::FlipbookTexture&) const, void(::FlipbookTexture&)>;
#endif
#if defined(LL_PLAT_A)
    using TickingTextureLoader = ::brstd::function_ref<void(::FlipbookTexture&) const, void(::FlipbookTexture&)>;
#endif

    struct Impl {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6637b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TickingTextures();
#endif

    MCNAPI ~TickingTextures();

#if defined(LL_PLAT_A)
    MCNAPI void addTickingTexture(::std::unique_ptr<::FlipbookTexture>&& tickingTexture, ::Tessellator& tessellator);

    MCNAPI void frameUpdate(::FrameUpdateContext& frameUpdateContext);

    MCNAPI ::FlipbookTexture const* getTickingTexture(uint64 const index) const;

    MCNAPI uint64 getTickingTextureCount() const;

    MCNAPI int64 getUpdateCount() const;

    MCNAPI bool isTickingTexture(::ResourceLocation const& resource) const;

    MCNAPI void reloadAll(::Tessellator& tessellator);

    MCNAPI void removeTickingTextures();

    MCNAPI void unloadAll();

    MCNAPI void update();

    MCNAPI void _addTickingTexture(
        ::std::unique_ptr<::FlipbookTexture>&&                                          tickingTexture,
        ::brstd::function_ref<void(::FlipbookTexture&) const, void(::FlipbookTexture&)> loader
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TickingTextures() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TickingTextures& operator=(TickingTextures const&);
#endif

#if defined(LL_PLAT_A)
    TickingTextures& operator=(TickingTextures const&);
    TickingTextures(TickingTextures const&);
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
    MCNAPI void $destructor();
    // NOLINTEND
};
