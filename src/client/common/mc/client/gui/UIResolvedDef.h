#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/AnchorPoint.h"
#include "mc/client/gui/AnimationType.h"
#include "mc/client/gui/ClipDirection.h"
#include "mc/client/gui/Draggable.h"
#include "mc/client/gui/FontSize.h"
#include "mc/client/gui/OrientationType.h"
#include "mc/client/gui/PriorityRule.h"
#include "mc/client/gui/TextAlignment.h"
#include "mc/client/gui/UIDefType.h"
#include "mc/client/gui/controls/BindingCondition.h"
#include "mc/client/gui/controls/BindingType.h"
#include "mc/client/gui/controls/SliderManagerBehavior.h"
#include "mc/client/gui/controls/ToggleManagerBehavior.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/json/Value.h"

// auto generated forward declare list
// clang-format off
class IUIDefRepository;
class UIPropertyBag;
class UiExpression;
class Vec2;
namespace mce { class Color; }
#if defined(LL_PLAT_A)
namespace ui { struct LayoutOffset; }
#endif
namespace ui { struct SliceSize; }
// clang-format on

class UIResolvedDef {
public:
    // member variables
    // NOLINTBEGIN
    bool                                         mIgnored;
    ::std::string const                          mDefNamespace;
    ::std::string const                          mDefName;
    ::Json::Value const&                         mBaseVal;
    ::Json::Value const&                         mOverrideVal;
    ::Json::Value                                mVariables;
    ::std::vector<::Json::Value*>*               mVariablesStack;
    ::std::set<::std::string, ::std::less<void>> mUnvalidatedProperties;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UIResolvedDef(::std::vector<::Json::Value*>* variablesStack, ::Json::Value const& resolvedVal);
#endif

    MCNAPI UIResolvedDef(
        ::std::vector<::Json::Value*>* variablesStack,
        ::std::string_view             defNamespace,
        ::std::string_view             defName,
        ::Json::Value const&           baseVal,
        ::Json::Value const&           overrideVal
    );

    MCNAPI ~UIResolvedDef();

    MCNAPI ::Json::Value const& _evaluate(::Json::Value const& value, bool forceExpressionEval) const;

    MCNAPI void _validateProperty(::std::string_view name) const;

    MCNAPI void foreachMemberNames(::std::function<void(::std::string_view)> predicate) const;

#if defined(LL_PLAT_C)
    MCNAPI ::ui::AnchorPoint getAsAnchorPoint(::std::string_view key, ::ui::AnchorPoint defaultValue) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ui::AnchorPoint getAsAnchorPoint(::std::string_view key, ::ui::AnchorPoint const defaultValue) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ui::AnimationType getAsAnimationType(::std::string_view key, ::ui::AnimationType defaultValue) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ui::AnimationType getAsAnimationType(::std::string_view key, ::ui::AnimationType const defaultValue) const;
#endif

    MCNAPI ::BindingCondition getAsBindingCondition(::std::string_view key) const;

    MCNAPI ::BindingType getAsBindingType(::std::string_view key) const;

#if defined(LL_PLAT_A)
    MCNAPI bool getAsBool(::std::string_view key, bool const defaultValue) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI uint getAsButtonId(::std::string_view key, uint defaultValue) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint getAsButtonId(::std::string_view key, uint const defaultValue) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ui::ClipDirection getAsClipDirection(::std::string_view key, ::ui::ClipDirection defaultValue) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ui::ClipDirection getAsClipDirection(::std::string_view key, ::ui::ClipDirection const defaultValue) const;
#endif

    MCNAPI ::Vec2 getAsClipOffset(::std::string_view key) const;

    MCNAPI ::mce::Color getAsColor(::std::string_view key, ::mce::Color const& defaultValue) const;

#if defined(LL_PLAT_C)
    MCNAPI ::ui::Draggable getAsDraggable(::std::string_view key, ::ui::Draggable defaultValue) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ui::Draggable getAsDraggable(::std::string_view key, ::ui::Draggable const defaultValue) const;

    MCNAPI float getAsFloat(::std::string_view key, float const defaultValue) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ui::FontSize getAsFontSize(::std::string_view key, ::ui::FontSize defaultValue) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ui::FontSize getAsFontSize(::std::string_view key, ::ui::FontSize const defaultValue) const;
#endif

    MCNAPI ::glm::ivec2 getAsGridSize(::std::string_view key, ::glm::ivec2 const& defaultValue) const;

#if defined(LL_PLAT_A)
    MCNAPI int getAsInt(::std::string_view key, int const defaultValue) const;

    MCNAPI ::ui::LayoutOffset getAsLayoutSize(::std::string_view key, ::ui::LayoutOffset const& defaultValue) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ui::OrientationType getAsOrientation(::std::string_view key, ::ui::OrientationType defaultValue) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ui::OrientationType
    getAsOrientation(::std::string_view key, ::ui::OrientationType const defaultValue) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ui::PriorityRule getAsPriorityRule(::std::string_view key, ::ui::PriorityRule defaultValue) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ui::PriorityRule getAsPriorityRule(::std::string_view key, ::ui::PriorityRule const defaultValue) const;
#endif

    MCNAPI ::std::unique_ptr<::UIPropertyBag>
    getAsPropertyBag(::std::string_view key, ::std::unique_ptr<::UIPropertyBag> defaultValue) const;

    MCNAPI ::UiExpression getAsPropetyEvaluation(::std::string_view key) const;

    MCNAPI ::glm::vec2 getAsSize(::std::string_view key, ::glm::vec2 const& defaultValue) const;

    MCNAPI ::ui::SliceSize getAsSliceSize(::std::string_view key, ::ui::SliceSize const& defaultValue) const;

#if defined(LL_PLAT_C)
    MCNAPI ::SliderManagerBehavior getAsSliderManagerBehavior(::std::string_view key, ::SliderManagerBehavior) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SliderManagerBehavior
    getAsSliderManagerBehavior(::std::string_view key, ::SliderManagerBehavior const) const;
#endif

    MCNAPI ::std::string getAsString(::std::string_view key, ::std::string_view defaultValue) const;

    MCNAPI ::std::vector<::std::string>
    getAsStringVector(::std::string_view key, ::std::vector<::std::string> const& defaultValue) const;

#if defined(LL_PLAT_C)
    MCNAPI ::ui::TextAlignment getAsTextAlignment(::std::string_view key, ::ui::TextAlignment defaultValue) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ui::TextAlignment getAsTextAlignment(::std::string_view key, ::ui::TextAlignment const defaultValue) const;
#endif

    MCNAPI ::std::string getAsTextureString() const;

#if defined(LL_PLAT_C)
    MCNAPI ::ToggleManagerBehavior getAsToggleManagerBehavior(::std::string_view key, ::ToggleManagerBehavior) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ToggleManagerBehavior
    getAsToggleManagerBehavior(::std::string_view key, ::ToggleManagerBehavior const) const;
#endif

    MCNAPI ::glm::vec2 getAsUV(::std::string_view key, ::glm::vec2 const& defaultValue) const;

    MCNAPI ::glm::vec2 getAsUVSize(::std::string_view key, ::glm::vec2 const& defaultValue) const;

#if defined(LL_PLAT_A)
    MCNAPI uint getAsUnsignedInt(::std::string_view key, uint const defaultValue) const;
#endif

    MCNAPI ::UIDefType getDefType() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getName() const;

    MCNAPI ::std::string const& getNamespace() const;
#endif

    MCNAPI ::Json::Value const& getValue(::std::string_view key, bool forceExpressionEval) const;

    MCNAPI bool hasValue(::std::string_view key) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isIgnored() const;

    MCNAPI bool isNamed() const;

    MCNAPI void markUnused(::std::string_view key) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    UIResolvedDef(::std::vector<::Json::Value*>* variablesStack, ::Json::Value const& resolvedVal);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIResolvedDef& operator=(UIResolvedDef const&);
    UIResolvedDef();
    UIResolvedDef(UIResolvedDef const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::UIResolvedDef create(
        ::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository const> defRepo,
        ::std::vector<::Json::Value*>*                          variablesStack,
        ::std::string_view                                      currNamespace,
        ::std::string_view                                      name
    );

    MCNAPI static ::UIResolvedDef createWithDef(
        ::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository const> defRepo,
        ::std::vector<::Json::Value*>*                          variablesStack,
        ::std::string_view                                      currNamespace,
        ::Json::Value const&                                    def
    );

    MCNAPI static ::Json::Value evaluate(
        ::Json::Value const&                 value,
        ::std::vector<::Json::Value*> const& variablesStack,
        ::Json::Value const*                 optionalLocalStack
    );

    MCNAPI static void parseName(
        ::std::string_view             input,
        ::std::string&                 outName,
        ::std::string&                 outNamespace,
        ::std::string&                 outRef,
        ::std::vector<::Json::Value*>* variablesStack
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::UIResolvedDef& mNull();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::Json::Value*>* variablesStack, ::Json::Value const& resolvedVal);
#endif

    MCNAPI void* $constructor(
        ::std::vector<::Json::Value*>* variablesStack,
        ::std::string_view             defNamespace,
        ::std::string_view             defName,
        ::Json::Value const&           baseVal,
        ::Json::Value const&           overrideVal
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
