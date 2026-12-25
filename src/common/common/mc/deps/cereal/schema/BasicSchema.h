#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ContextArea.h"
#include "mc/deps/cereal/schema/SerializationTraits.h"
#include "mc/deps/cereal/schema/VariantPriorityLevel.h"
#include "mc/external/cereal/StringViewHash.h"
#include "mc/platform/brstd/flat_set.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class Constraint; }
namespace cereal { struct DescriptionConfig; }
namespace cereal { struct MetaVisitor; }
namespace cereal { struct SchemaDescription; }
namespace cereal { struct SchemaReader; }
namespace cereal { struct SchemaWriter; }
namespace cereal::internal { struct LoadState; }
namespace cereal::internal { struct OverrideState; }
namespace cereal::internal { struct ReflectionContext; }
namespace cereal::internal { struct SaveState; }
// clang-format on

namespace cereal::internal {

class BasicSchema {
public:
    // BasicSchema inner types declare
    // clang-format off
    struct EnumMapping;
    struct GetterDescriptor;
    struct MemberDescriptor;
    struct MemberFamily;
    struct SetterDescriptor;
    struct TaggedVariantDescriptor;
    struct TypeDescriptor;
    // clang-format on

    // BasicSchema inner types define
    using IdType = uint;

    using OverridingSet = ::brstd::flat_set<
        ::cereal::internal::OverrideState,
        ::std::less<void>,
        ::std::vector<::cereal::internal::OverrideState>>;

    struct EnumMapping {
    public:
        // EnumMapping inner types declare
        // clang-format off
        struct EnumValue;
        struct View;
        // clang-format on

        // EnumMapping inner types define
        struct EnumValue {
        public:
            // member variables
            // NOLINTBEGIN
            bool mIsDeprecated;
            // NOLINTEND
        };

        struct View {
        public:
            // member variables
            // NOLINTBEGIN
            uint                                                                                mScope;
            ::std::unordered_map<uint, ::cereal::internal::BasicSchema::EnumMapping::EnumValue> mValues;
            ::std::optional<uint>                                                               mParent;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::cereal::internal::BasicSchema::EnumMapping::View> mViews;
        // NOLINTEND
    };

    struct GetterDescriptor {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::cereal::internal::BasicSchema> mPtr;
        ::std::optional<::std::string>                     mGetterFunction;
        ::cereal::ContextArea                              mAllowedAreas;
        // NOLINTEND
    };

    struct MemberDescriptor {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::cereal::internal::BasicSchema> mPtr;
        ::std::shared_ptr<void>                            mVisitorData;
        ::std::unique_ptr<::cereal::Constraint>            mConstraint;
        ::std::string                                      mNameExt;
        ::std::string                                      mName;
        ::entt::dense_map<
            ::std::string,
            ::std::pair<::entt::meta_type (*)(::entt::meta_ctx const&), ::entt::basic_any<16, 8>>,
            ::cereal::util::internal::StringViewHash,
            ::std::equal_to<void>>
            mUserPropertiesMap;
        ::brstd::flat_set<
            ::cereal::internal::OverrideState,
            ::std::less<void>,
            ::std::vector<::cereal::internal::OverrideState>>
                                      mOverridingTypes;
        ::std::string                 mErrorMessage;
        ::cereal::SerializationTraits mSerializationTraits;
        ::cereal::ContextArea         mAllowedAreas;
        ::std::optional<uint>         mScope;
        bool                          mIsDeprecatedComponent;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI MemberDescriptor();

        MCNAPI ~MemberDescriptor();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct MemberFamily {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string_view                                  mPrefix;
        ::std::basic_regex<char, ::std::regex_traits<char>> mRegex;
        uint                                                mMemberId;
        // NOLINTEND
    };

    struct SetterDescriptor {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::cereal::internal::BasicSchema> mPtr;
        ::std::unique_ptr<::cereal::Constraint>            mConstraint;
        ::std::optional<::std::string>                     mSetterFunction;
        ::cereal::ContextArea                              mAllowedAreas;
        // NOLINTEND
    };

    struct TaggedVariantDescriptor {
    public:
        // member variables
        // NOLINTBEGIN
        ::entt::meta_type (*mResolve)(::entt::meta_ctx const&);
        ::std::string mTaggedName;
        // NOLINTEND
    };

    struct TypeDescriptor {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::cereal::internal::BasicSchema> mPtr;
        ::std::shared_ptr<void>                            mVisitorData;
        ::std::string                                      mName;
        ::cereal::internal::BasicSchema::EnumMapping       mEnumMapping;
        ::entt::dense_map<
            ::std::string,
            ::std::pair<::entt::meta_type (*)(::entt::meta_ctx const&), ::entt::basic_any<16, 8>>,
            ::cereal::util::internal::StringViewHash,
            ::std::equal_to<void>>
                                                                     mUserPropertiesMap;
        ::std::vector<::cereal::internal::BasicSchema::MemberFamily> mMemberFamilies;
        ::std::string                                                mErrorMessage;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~TypeDescriptor();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BasicSchema() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~BasicSchema();
#endif

    virtual bool isGreedy(::entt::meta_ctx const& ctx) const;

    virtual ::cereal::internal::VariantPriorityLevel minVariantPriorityLevel(::entt::meta_ctx const& ctx) const;

    virtual bool doMap(::entt::meta_any& src, ::entt::meta_any& dst, ::cereal::MetaVisitor& visitor) const;

    virtual ::cereal::internal::BasicSchema const& doUnwrap(::entt::meta_any& elem, bool fillIfEmpty) const;

    virtual void doLoad(
        ::cereal::SchemaReader&              reader,
        ::entt::meta_any&                    any,
        ::entt::meta_any const&              udata,
        ::cereal::internal::LoadState const& state
    ) const;

    virtual void doSave(
        ::cereal::SchemaWriter&              value,
        ::entt::meta_any const&              any,
        ::cereal::internal::SaveState const& state
    ) const;

    virtual ::cereal::SchemaDescription
    makeDescription(::cereal::internal::ReflectionContext const& ctx, ::cereal::DescriptionConfig config) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::cereal::SchemaDescription
    description(::cereal::internal::ReflectionContext const& ctx, ::cereal::DescriptionConfig config) const;

    MCNAPI void load(
        ::cereal::SchemaReader&              value,
        ::entt::meta_any&                    any,
        ::entt::meta_any const&              udata,
        ::cereal::internal::LoadState const& state
    ) const;
#endif

    MCNAPI bool
    map(::cereal::internal::BasicSchema const& schema,
        ::entt::meta_any&                      src,
        ::entt::meta_any&                      dst,
        ::cereal::MetaVisitor&                 visitor) const;

#if defined(LL_PLAT_A)
    MCNAPI void
    save(::cereal::SchemaWriter& value, ::entt::meta_any const& any, ::cereal::internal::SaveState const& state) const;

    MCNAPI ::cereal::internal::BasicSchema const& unwrap(::entt::meta_any& elem, bool fillIfEmpty) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BasicSchema() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool forwardDoMap(
        ::cereal::internal::BasicSchema const& schema,
        ::entt::meta_any&                      src,
        ::entt::meta_any&                      dst,
        ::cereal::MetaVisitor&                 visitor
    );

    MCNAPI static void runConstraintIf(::entt::meta_any const& any, ::cereal::internal::LoadState const& state);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isGreedy(::entt::meta_ctx const& ctx) const;

    MCNAPI ::cereal::internal::VariantPriorityLevel $minVariantPriorityLevel(::entt::meta_ctx const& ctx) const;

    MCNAPI bool $doMap(::entt::meta_any& src, ::entt::meta_any& dst, ::cereal::MetaVisitor& visitor) const;

    MCNAPI ::cereal::internal::BasicSchema const& $doUnwrap(::entt::meta_any& elem, bool fillIfEmpty) const;
    // NOLINTEND
};

} // namespace cereal::internal
