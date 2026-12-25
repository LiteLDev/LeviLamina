#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/minecraft_renderer/resources/MERSTextureMode.h"
#include "mc/deps/minecraft_renderer/resources/MERSUniformData.h"
#include "mc/deps/minecraft_renderer/resources/NormalTextureMode.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace mce { class TexturePtr; }
#endif
#if defined(LL_PLAT_A)
namespace mce { struct ClientTexture; }
#endif
#if !defined(LL_PLAT_S)
struct BedrockTextureData;
#endif
// clang-format on

struct MolangClientTextureSet {
public:
    // MolangClientTextureSet inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    struct ExtraPBRData;
#endif
    // clang-format on

    // MolangClientTextureSet inner types define
#if !defined(LL_PLAT_S)
    struct ExtraPBRData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::weak_ptr<::BedrockTextureData const> mMERSTextureDataWeakPtr;
        ::std::weak_ptr<::BedrockTextureData const> mNormalTextureDataWeakPtr;
        ::std::optional<::MERSUniformData>          mMERSUniforms;
        ::MERSTextureMode                           mMERSTextureMode;
        ::NormalTextureMode                         mNormalTextureMode;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ExtraPBRData(
            ::std::weak_ptr<::BedrockTextureData const>,
            ::std::weak_ptr<::BedrockTextureData const>,
            ::std::optional<::MERSUniformData> const&,
            ::MERSTextureMode,
            ::NormalTextureMode
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ExtraPBRData();
        // NOLINTEND
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ::HashedString mData;
#endif
#if !defined(LL_PLAT_S)
    ::std::weak_ptr<::BedrockTextureData const>               mColorTextureDataWeakPtr;
    ::std::unique_ptr<::MolangClientTextureSet::ExtraPBRData> mPBRData;
    ::HashedString                                            mName;
#endif
    // NOLINTEND

#ifdef LL_PLAT_S
#else // LL_PLAT_C
public:
    // prevent constructor by default
    MolangClientTextureSet& operator=(MolangClientTextureSet const& rhs) {
        if (this != &rhs) {
            mColorTextureDataWeakPtr = rhs.mColorTextureDataWeakPtr;
            mPBRData                 = rhs.mPBRData ? std::make_unique<ExtraPBRData>(*rhs.mPBRData) : nullptr;
            mName                    = rhs.mName;
        }
        return *this;
    }

#endif
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit MolangClientTextureSet(::HashedString const& name);
#endif

#if defined(LL_PLAT_A)
    MCNAPI MolangClientTextureSet();
#endif

#if defined(LL_PLAT_C)
    MCNAPI MolangClientTextureSet(::HashedString const& name, ::mce::TexturePtr colorTexturePtr);
#endif

#if defined(LL_PLAT_A)
    MCNAPI MolangClientTextureSet(::HashedString const& name, ::mce::TexturePtr const colorTexturePtr);
#endif

#if defined(LL_PLAT_C)
    MCNAPI MolangClientTextureSet(
        ::HashedString const& name,
        ::mce::TexturePtr     colorTexturePtr,
        ::mce::TexturePtr     mersTexturePtr
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI MolangClientTextureSet(
        ::HashedString const&   name,
        ::mce::TexturePtr const colorTexturePtr,
        ::mce::TexturePtr const mersTexturePtr
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI MolangClientTextureSet(
        ::HashedString const& name,
        ::mce::TexturePtr     colorTexturePtr,
        ::mce::TexturePtr     mersTexturePtr,
        ::mce::TexturePtr     normalTexturePtr
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI MolangClientTextureSet(
        ::HashedString const&   name,
        ::mce::TexturePtr const colorTexturePtr,
        ::mce::TexturePtr const mersTexturePtr,
        ::mce::TexturePtr const normalTexturePtr
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI MolangClientTextureSet(
        ::HashedString const& name,
        ::mce::TexturePtr     colorTexturePtr,
        ::mce::TexturePtr     mersTexturePtr,
        ::MERSTextureMode     mersTextureMode,
        ::mce::TexturePtr     normalTexturePtr,
        ::NormalTextureMode   normalTextureMode
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI MolangClientTextureSet(
        ::HashedString const&     name,
        ::mce::TexturePtr const   colorTexturePtr,
        ::mce::TexturePtr const   mersTexturePtr,
        ::MERSTextureMode const   mersTextureMode,
        ::mce::TexturePtr const   normalTexturePtr,
        ::NormalTextureMode const normalTextureMode
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI MolangClientTextureSet(
        ::HashedString const&                     name,
        ::mce::TexturePtr                         colorTexturePtr,
        ::mce::TexturePtr                         mersTexturePtr,
        ::MERSTextureMode                         mersTextureMode,
        ::mce::TexturePtr                         normalTexturePtr,
        ::NormalTextureMode                       normalTextureMode,
        ::std::optional<::MERSUniformData> const& uniformData
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI MolangClientTextureSet(
        ::HashedString const&                     name,
        ::mce::TexturePtr const                   colorTexturePtr,
        ::mce::TexturePtr const                   mersTexturePtr,
        ::MERSTextureMode const                   mersTextureMode,
        ::mce::TexturePtr const                   normalTexturePtr,
        ::NormalTextureMode const                 normalTextureMode,
        ::std::optional<::MERSUniformData> const& uniformData
    );
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) MolangClientTextureSet(::MolangClientTextureSet const& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~MolangClientTextureSet();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::mce::ClientTexture const& getClientMERSTexture() const;

    MCNAPI ::MERSTextureMode getClientMERSTextureMode() const;

    MCNAPI ::mce::ClientTexture const& getClientNormalTexture() const;

    MCNAPI ::NormalTextureMode getClientNormalTextureMode() const;

    MCNAPI ::mce::ClientTexture const& getClientTexture() const;

    MCNAPI ::std::optional<::MERSUniformData> getMERSUniforms() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit MolangClientTextureSet(::HashedString const& name);
#endif

#if defined(LL_PLAT_C)
    MolangClientTextureSet() = default;
#endif

#if !defined(LL_PLAT_S)
    MolangClientTextureSet(::MolangClientTextureSet&&) = default;

    ::MolangClientTextureSet& operator=(::MolangClientTextureSet&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MolangClientTextureSet();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::HashedString const& name);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::HashedString const& name, ::mce::TexturePtr colorTexturePtr);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::HashedString const& name, ::mce::TexturePtr const colorTexturePtr);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void*
    $constructor(::HashedString const& name, ::mce::TexturePtr colorTexturePtr, ::mce::TexturePtr mersTexturePtr);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::HashedString const&   name,
        ::mce::TexturePtr const colorTexturePtr,
        ::mce::TexturePtr const mersTexturePtr
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::HashedString const& name,
        ::mce::TexturePtr     colorTexturePtr,
        ::mce::TexturePtr     mersTexturePtr,
        ::mce::TexturePtr     normalTexturePtr
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::HashedString const&   name,
        ::mce::TexturePtr const colorTexturePtr,
        ::mce::TexturePtr const mersTexturePtr,
        ::mce::TexturePtr const normalTexturePtr
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::HashedString const& name,
        ::mce::TexturePtr     colorTexturePtr,
        ::mce::TexturePtr     mersTexturePtr,
        ::MERSTextureMode     mersTextureMode,
        ::mce::TexturePtr     normalTexturePtr,
        ::NormalTextureMode   normalTextureMode
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::HashedString const&     name,
        ::mce::TexturePtr const   colorTexturePtr,
        ::mce::TexturePtr const   mersTexturePtr,
        ::MERSTextureMode const   mersTextureMode,
        ::mce::TexturePtr const   normalTexturePtr,
        ::NormalTextureMode const normalTextureMode
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::HashedString const&                     name,
        ::mce::TexturePtr                         colorTexturePtr,
        ::mce::TexturePtr                         mersTexturePtr,
        ::MERSTextureMode                         mersTextureMode,
        ::mce::TexturePtr                         normalTexturePtr,
        ::NormalTextureMode                       normalTextureMode,
        ::std::optional<::MERSUniformData> const& uniformData
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::HashedString const&                     name,
        ::mce::TexturePtr const                   colorTexturePtr,
        ::mce::TexturePtr const                   mersTexturePtr,
        ::MERSTextureMode const                   mersTextureMode,
        ::mce::TexturePtr const                   normalTexturePtr,
        ::NormalTextureMode const                 normalTextureMode,
        ::std::optional<::MERSUniformData> const& uniformData
    );
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::MolangClientTextureSet const& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
#endif
    // NOLINTEND
};
