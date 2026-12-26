#include "ll/content/core/DocumentChecks.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <optional>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <variant>
#include <vector>

#include "entt/core/hashed_string.hpp"
#include "entt/core/type_info.hpp"
#include "entt/meta/template.hpp"
#include "fmt/format.h"

#include "ll/api/i18n/I18n.h"

#include "ll/content/block/BlockComponents.h"
#include "ll/content/core/VariantAlternative.h"

#include "mc/deps/cereal/ComponentStorage.h"
#include "mc/deps/cereal/ComponentStorageConstraint.h"
#include "mc/deps/cereal/Constraint.h"
#include "mc/deps/cereal/ContextArea.h"
#include "mc/deps/cereal/ResultCode.h"
#include "mc/deps/cereal/SerializerContext.h"
#include "mc/deps/cereal/schema/BasicSchema.h"
#include "mc/deps/cereal/schema/MemberTraits.h"
#include "mc/deps/cereal/schema/OverrideState.h"
#include "mc/deps/cereal/schema/TypeTraits.h"
#include "mc/deps/core/string/StaticOptimizedString.h"
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/util/MolangJsonContainer.h"
#include "mc/deps/shared_types/v1_20_60/block/BlockSpecifier.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"
#include "mc/deps/shared_types/v1_26_20/block/States.h"
#include "mc/deps/shared_types/v1_26_20/block/Traits.h"
#include "mc/deps/shared_types/v1_26_60/block/BoundingBoxData.h"

namespace ll::content::core {

using namespace i18n_literals;

using MemberDescriptor = ::cereal::internal::BasicSchema::MemberDescriptor;
using GetterDescriptor = ::cereal::internal::BasicSchema::GetterDescriptor;
using SetterDescriptor = ::cereal::internal::BasicSchema::SetterDescriptor;
using MemberTraits     = ::cereal::internal::MemberTraits;
using TypeTraits       = ::cereal::internal::TypeTraits;
using OverridingTypes  = ::brstd::flat_set<::cereal::internal::OverrideState, std::less<void>>;

static constexpr auto CustomGetterId  = ::entt::hashed_string::value("custom_getter");
static constexpr auto CustomSettersId = ::entt::hashed_string::value("custom_setters");

static constexpr auto ErrorCodes = static_cast<::cereal::ResultCode>(static_cast<std::uint16_t>(
    ~(std::to_underlying(::cereal::ResultCode::info) | std::to_underlying(::cereal::ResultCode::warning))
));

template <class Flags>
[[nodiscard]] static bool has(Flags flags, Flags flag) noexcept {
    return (std::to_underlying(flags) & std::to_underlying(flag)) != 0;
}

[[nodiscard]] static bool isPublic(::cereal::ContextArea areas) noexcept {
    return has(areas, ::cereal::ContextArea::PUBLIC);
}

template <template <class...> class Template>
[[nodiscard]] static bool isSpecializationOf(::entt::meta_type const& type) {
    auto const templated = type.template_type();
    return templated && templated.info() == ::entt::type_id<::entt::meta_class_template_tag<Template>>();
}

[[nodiscard]] static std::size_t characters(std::string_view text) noexcept {
    return static_cast<std::size_t>(std::ranges::count_if(text, [](char character) {
        return (static_cast<unsigned char>(character) & 0xC0u) != 0x80u;
    }));
}

[[nodiscard]] static bool isNamed(::entt::meta_any const& value, ::entt::meta_type const& type) {
    for (auto&& [id, constant] : type.data()) {
        MemberDescriptor const* descriptor = constant.custom();
        if (descriptor != nullptr && isPublic(descriptor->mAllowedAreas) && constant.get({}) == value) {
            return true;
        }
    }
    return false;
}

[[nodiscard]] static bool isOverridden(OverridingTypes const& overriding, ::entt::meta_type const& type) {
    if (overriding.contains(type.info().hash())) {
        return true;
    }
    for (auto&& [id, base] : type.base()) {
        if (isOverridden(overriding, base.type())) {
            return true;
        }
    }
    return false;
}

[[nodiscard]] static ::cereal::Constraint const* defaultSetterConstraint(::entt::meta_type const& type) {
    for (auto setter = type.func(CustomSettersId, false); setter; setter = setter.next()) {
        if (has(setter.traits<MemberTraits>(), MemberTraits::isDefaultSetter)) {
            SetterDescriptor const* descriptor = setter.custom();
            return descriptor != nullptr ? descriptor->mConstraint.get() : nullptr;
        }
    }
    return nullptr;
}

template <class Visit>
static void forEachMember(::entt::meta_type const& type, Visit&& visit) {
    for (auto&& [id, data] : type.data()) {
        visit(data);
    }
    for (auto&& [id, base] : type.base()) {
        forEachMember(base.type(), visit);
    }
}

template <class Storage>
using Stored = std::remove_cvref_t<decltype(std::declval<Storage&>())>;

template <class Visit>
[[nodiscard]] static bool visitDocumentAlternative(::entt::meta_any const& value, Visit&& visit) {
    namespace st = ::SharedTypes;
    using States = st::v1_26_20::BlockDefinition::States;
    using namespace block_components;
    return visitAlternative<
        States::StatesVariant,
        States::ValuesVariant,
        st::v1_26_20::BlockDefinition::Traits::TraitVariant,
        Stored<decltype(CollisionBox::mCollisionBoxData)>,
        Stored<decltype(DestructibleByExplosion::mResistanceValue)>,
        Stored<decltype(DestructibleByMining::mMiningSpeedValue)>,
        Stored<decltype(Flammable::mFlammableValue)>,
        Stored<decltype(Geometry::mGeometry)>,
        Stored<decltype(Geometry::DetailedGeometry::mUVsLocked)>,
        Stored<decltype(MapColor::mMapColor)>,
        MaterialInstances::MaterialVariant,
        Stored<decltype(SelectionBox::mSelectionBox)>,
        st::v1_20_60::BlockSpecifier::StateMapValue,
        st::v1_21_20::FilterGroupData::Variant,
        st::v1_21_20::FilterTestData::ParamVariant,
        st::Util::MolangJsonContainer::ContainerValue,
        Stored<decltype(st::Legacy::ExpressionNode::mExpression)>,
        std::variant<st::Legacy::ExpressionNode, bool>>(value, visit);
}

class DocumentCheck {
public:
    DocumentCheck() { mContext.mErrorCodes = ErrorCodes; }

    [[nodiscard]] std::vector<std::string> run(::entt::meta_any const& document) && {
        visit(document, nullptr);
        return std::move(mFailures);
    }

private:
    class Step {
    public:
        Step(std::vector<std::string>& path, std::string token) : mPath(path) { mPath.push_back(std::move(token)); }

        Step(Step const&)            = delete;
        Step& operator=(Step const&) = delete;

        ~Step() { mPath.pop_back(); }

    private:
        std::vector<std::string>& mPath;
    };

    [[nodiscard]] std::string path() const {
        std::string text;
        for (auto const& token : mPath) {
            if (!text.empty() && !token.starts_with('[')) {
                text += " -> ";
            }
            text += token;
        }
        return text;
    }

    void fail(std::string message) { mFailures.push_back(std::move(message)); }

    void validate(::entt::meta_any const& value, ::cereal::Constraint const* constraint) {
        if (constraint == nullptr || !value) {
            return;
        }
        auto const& log    = mContext.mLog.as<::Bedrock::small_vector<::cereal::BasicSerializerContext::LogEntry, 8>>();
        auto const  logged = log.size();
        constraint->doValidate(value, mContext);
        for (auto index = logged; index < log.size(); ++index) {
            auto const& entry = log[index];
            if (!has(entry.mResultCode, ErrorCodes)) {
                continue;
            }
            if (auto const* message = std::get_if<::Bedrock::StaticOptimizedString>(&entry.mMessage.mToken)) {
                fail(mPath.empty() ? std::string{message->view()} : fmt::format("{}: {}", path(), message->view()));
            }
        }
    }

    void visit(::entt::meta_any const& value, ::cereal::Constraint const* constraint) {
        if (!value) {
            return;
        }
        auto const type = value.type();
        if (isSpecializationOf<std::optional>(type) || type.is_pointer_like()) {
            if (auto const inner = *value) {
                visit(inner, constraint);
            }
        } else if (isSpecializationOf<std::variant>(type)) {
            auto const checked =
                visitDocumentAlternative(value, [&](std::size_t index, ::entt::meta_any const& member) {
                    visit(member, constraint != nullptr ? constraint->subConstraint(index) : nullptr);
                });
            if (!checked) {
                fail("{0}: can't read the active value of {1}"_tr(path(), type.info().name()));
            }
        } else if (type.is_enum()) {
            if (isNamed(value, type)) {
                validate(value, constraint);
            } else {
                fail("{0}: a value the document has no name for"_tr(path()));
            }
        } else if (type.is_arithmetic()) {
            validate(value, constraint);
        } else if (auto const* text = value.try_cast<std::string>()) {
            if (constraint != nullptr && characters(*text) > constraint->doMaxInputLength()) {
                fail("{0}: more than {1} characters"_tr(path(), constraint->doMaxInputLength()));
            } else {
                validate(value, constraint);
            }
        } else if (type.is_sequence_container()) {
            sequence(value, constraint);
        } else if (type.is_associative_container()) {
            associative(value, constraint);
        } else {
            composite(value, type, constraint);
        }
    }

    void sequence(::entt::meta_any const& value, ::cereal::Constraint const* constraint) {
        auto elements = value.as_sequence_container();
        if (constraint != nullptr && elements.size() > constraint->doMaxInputLength()) {
            fail("{0}: more than {1} elements"_tr(path(), constraint->doMaxInputLength()));
            return;
        }
        auto const* element = constraint != nullptr ? constraint->subConstraint(0) : nullptr;
        auto const  failed  = mFailures.size();
        std::size_t index{};
        for (auto&& item : elements) {
            Step const step{mPath, fmt::format("[{}]", index++)};
            visit(item, element);
        }
        if (mFailures.size() == failed) {
            validate(value, constraint);
        }
    }

    void associative(::entt::meta_any const& value, ::cereal::Constraint const* constraint) {
        auto entries = value.as_associative_container();
        if (constraint != nullptr && entries.size() > constraint->doMaxInputLength()) {
            fail("{0}: more than {1} elements"_tr(path(), constraint->doMaxInputLength()));
            return;
        }
        auto const* keys    = constraint != nullptr ? constraint->subConstraint(0) : nullptr;
        auto const* values  = constraint != nullptr ? constraint->subConstraint(1) : nullptr;
        auto const  keyOnly = !entries.mapped_type();
        auto const  named   = entries.key_type().info() == ::entt::type_id<std::string>();
        auto const  failed  = mFailures.size();
        std::size_t index{};
        for (auto&& [key, mapped] : entries) {
            if (named && !keyOnly) {
                auto const& name = key.cast<std::string const&>();
                Step const  step{mPath, name};
                validate(::entt::forward_as_meta(key.context(), std::string_view{name}), keys);
                visit(mapped, values);
                continue;
            }
            Step const step{mPath, fmt::format("[{}]", index++)};
            visit(key, keys);
            if (!keyOnly) {
                visit(mapped, values);
            }
        }
        if (mFailures.size() == failed) {
            validate(value, constraint);
        }
    }

    void
    composite(::entt::meta_any const& value, ::entt::meta_type const& type, ::cereal::Constraint const* constraint) {
        auto const failed = mFailures.size();
        if (has(type.traits<TypeTraits>(), TypeTraits::derivesFromComponentStorage)) {
            if (!components(value, type, constraint)) {
                return;
            }
        } else if (!setterForm(value, type)) {
            members(value, type);
        }
        if (mFailures.size() == failed) {
            validate(value, constraint);
        }
    }

    bool setterForm(::entt::meta_any const& value, ::entt::meta_type const& type) {
        auto const              getter     = type.func(CustomGetterId, false);
        GetterDescriptor const* descriptor = getter ? static_cast<GetterDescriptor const*>(getter.custom()) : nullptr;
        if (descriptor == nullptr || !isPublic(descriptor->mAllowedAreas)) {
            return false;
        }
        if (!descriptor->mGetterFunction.has_value()) {
            visit(getter.invoke(value), defaultSetterConstraint(type));
        }
        return true;
    }

    void members(::entt::meta_any const& value, ::entt::meta_type const& type) {
        auto const       skipsDefaults = has(type.traits<TypeTraits>(), TypeTraits::hasDefaultMembers);
        ::entt::meta_any defaults;
        forEachMember(type, [&](::entt::meta_data const& data) {
            MemberDescriptor const* descriptor = data.custom();
            if (descriptor == nullptr || !isPublic(descriptor->mAllowedAreas)
                || isOverridden(descriptor->mOverridingTypes, type)) {
                return;
            }
            auto const traits = data.traits<MemberTraits>();
            if (has(traits, MemberTraits::isConstSelector)) {
                return;
            }
            auto const member = data.get(value, ::entt::forward_as_meta(value.context(), std::as_const(mContext)));
            Step const step{mPath, descriptor->mName};
            if (!isGiven(member, data, traits, skipsDefaults, type, defaults)) {
                if (has(traits, MemberTraits::isRequired)) {
                    fail("{0}: missing, but required"_tr(path()));
                }
                return;
            }
            visit(member, descriptor->mConstraint.get());
        });
    }

    [[nodiscard]] static bool isGiven(
        ::entt::meta_any const&  member,
        ::entt::meta_data const& data,
        MemberTraits             traits,
        bool                     skipsDefaults,
        ::entt::meta_type const& type,
        ::entt::meta_any&        defaults
    ) {
        if (!member) {
            return false;
        }
        if (auto const memberType = member.type();
            isSpecializationOf<std::optional>(memberType) || memberType.is_pointer_like()) {
            return static_cast<bool>(*member);
        }
        if (!skipsDefaults || !has(traits, MemberTraits::hasDefaultValue)) {
            return true;
        }
        if (!defaults) {
            defaults = type.construct();
        }
        return !defaults || !(data.get(defaults) == member);
    }

    bool
    components(::entt::meta_any const& value, ::entt::meta_type const& type, ::cereal::Constraint const* constraint) {
        auto const* storage = value.try_cast<::cereal::ComponentStorage>();
        if (storage == nullptr) {
            return true;
        }
        auto const& names  = storage->mComponents.keys();
        auto const& stored = storage->mComponents.values();
        if (constraint != nullptr && constraint->info() == ::entt::type_id<::cereal::ComponentStorageConstraint>()) {
            if (names.size() > constraint->doMaxInputLength()) {
                fail("{0}: more than {1} components"_tr(path(), constraint->doMaxInputLength()));
                return false;
            }
            if (names.size() < constraint->doMinInputLength()) {
                fail("{0}: fewer than {1} components"_tr(path(), constraint->doMinInputLength()));
                return false;
            }
        }
        for (std::size_t index = 0; index < names.size(); ++index) {
            auto const&             name      = names[index];
            auto const&             component = stored[index];
            Step const              step{mPath, name};
            auto const              data       = type.data(::entt::hashed_string::value(name.data(), name.size()));
            MemberDescriptor const* descriptor = data ? static_cast<MemberDescriptor const*>(data.custom()) : nullptr;
            if (descriptor == nullptr || descriptor->mIsDeprecatedComponent || !isPublic(descriptor->mAllowedAreas)) {
                fail("{0}: a component the document doesn't take"_tr(path()));
                continue;
            }
            if (auto const& read = data.type().info(); read != component.base().info()) {
                fail(
                    "{0}: given as {1}, but the document reads {2}"_tr(
                        path(),
                        component.base().info().name(),
                        read.name()
                    )
                );
                continue;
            }
            visit(component, descriptor->mConstraint.get());
        }
        return true;
    }

    ::cereal::SerializerContext mContext;
    std::vector<std::string>    mPath;
    std::vector<std::string>    mFailures;
};

std::vector<std::string> checkDocument(::entt::meta_any const& document) { return DocumentCheck{}.run(document); }

} // namespace ll::content::core
