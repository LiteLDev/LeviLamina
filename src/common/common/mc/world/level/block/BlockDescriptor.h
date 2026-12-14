#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/molang/MolangVersion.h"
#include "mc/platform/threading/SpinLockImpl.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockState;
class CompoundTag;
class ExpressionNode;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class BlockDescriptor {
public:
    // BlockDescriptor inner types declare
    // clang-format off
    class ResolveHelper;
    class ResolvedState;
    struct State;
    // clang-format on

    // BlockDescriptor inner types define
    enum class CompareType : LL_PLATVAL_CA(int, uint){
        AnyTag    = 0,
        BlockName = 1,
        States    = 2,
        Unknown   = 3,
    };

    using CompoundProxy = ::SharedTypes::Legacy::BlockDescriptor::Compound;

    class ResolveHelper : public ::ll::IndirectReturn<ResolveHelper> {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockDescriptor& mBlockDescriptor;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void resolve(bool logInvalidBlocks);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ResolveHelper(::BlockDescriptor&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ResolveHelper& operator=(ResolveHelper const&);
        ResolveHelper();
        // NOLINTEND
    };

    class ResolvedState {
    public:
        // member variables
        // NOLINTBEGIN
        ::gsl::not_null<::BlockState const*> mBlockState;
        int                                  mValue;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ResolvedState(::BlockState const&, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ResolvedState();
        // NOLINTEND
    };

    struct State {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString                                   mName;
        ::SharedTypes::Legacy::BlockDescriptor::Compound mState;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI State(::HashedString name, ::std::string const& stringState);

#if defined(LL_PLAT_A)
        MCNAPI State(::HashedString name, int intState);
#endif

        MCNAPI State(::HashedString name, ::SharedTypes::Legacy::BlockDescriptor::Compound state);

        MCNAPI ~State();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        State(::HashedString name, int intState);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        State();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::HashedString name, ::std::string const& stringState);

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::HashedString name, int intState);
#endif

        MCNAPI void* $constructor(::HashedString name, ::SharedTypes::Legacy::BlockDescriptor::Compound state);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockDescriptor::ResolveHelper                mResolveHelper;
    ::HashedString                                  mBlockName;
    bool                                            mIsComplexAlias;
    ::std::shared_ptr<::ExpressionNode>             mTags;
    ::std::vector<::BlockDescriptor::State>         mRawStates;
    ::std::vector<::BlockDescriptor::ResolvedState> mResolvedStates;
    ::BlockDescriptor::CompareType                  mCompareType;
    bool                                            mContentLogOnError;
    ::Block const*                                  mBlock;
    bool                                            mValid;
    bool                                            mIsDeferred;
    ::SpinLockImpl                                  mLock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockDescriptor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) BlockDescriptor(::BlockDescriptor const& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) BlockDescriptor(::BlockDescriptor&& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit BlockDescriptor(::HashedString const& fullName);

    MCNAPI BlockDescriptor(::std::string const& name, ::std::vector<::BlockDescriptor::State>&& states);

    MCNAPI explicit BlockDescriptor(::SharedTypes::Legacy::BlockDescriptor desc);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~BlockDescriptor();

    MCNAPI bool _anyTagsMatch(::Block const& block) const;

    MCNAPI bool _statesMatch(::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& getBlockOrUnknownBlock() const;

    MCNAPI ::BlockDescriptor::CompareType const& getCompareType() const;

    MCNAPI ::std::string const& getFullName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::BlockDescriptor::State> const& getStates() const;

    MCNAPI ::std::string getTagExpression() const;
#endif

    MCNAPI bool isValid() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool matches(::Block const& block) const;

    MCNAPI bool matches(::BlockDescriptor const& otherDescriptor) const;

    MCNAPI void operator=(::BlockDescriptor const& rhs);

    MCNAPI void operator=(::BlockDescriptor&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::BlockDescriptor const& rhs) const;

    MCNAPI void setContentLogOnError(bool value) const;
#endif

    MCNAPI ::std::unique_ptr<::CompoundTag> toCompoundTag() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const* tryGetBlock() const;

    MCNAPI ::Block const* tryGetBlockNoLogging() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockDescriptor() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool anyMatch(::std::vector<::BlockDescriptor> const& blockDescriptors, ::Block const& block);
#endif

    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::BlockDescriptor fromCompoundTag(::CompoundTag const& tag);

#if !defined(LL_PLAT_A)
    MCNAPI static ::BlockDescriptor
    fromTagExpression(::std::string const& tagExpression, ::MolangVersion molangVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::BlockDescriptor
    fromTagExpression(::std::string const& tagExpression, ::MolangVersion const molangVersion);
#endif

    MCNAPI static ::SharedTypes::Legacy::BlockDescriptor toSharedTypes(::BlockDescriptor const& instance);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> JSON_NAME_FIELD();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[5]> JSON_NAME_FIELD();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> JSON_STATES_FIELD();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[7]> JSON_STATES_FIELD();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> JSON_TAGS_FIELD();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[5]> JSON_TAGS_FIELD();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::BlockDescriptor const& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::BlockDescriptor&& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::HashedString const& fullName);

    MCNAPI void* $constructor(::std::string const& name, ::std::vector<::BlockDescriptor::State>&& states);

    MCNAPI void* $constructor(::SharedTypes::Legacy::BlockDescriptor desc);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
