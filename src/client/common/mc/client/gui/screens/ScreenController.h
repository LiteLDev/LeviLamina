#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/ScreenViewCommand.h"
#include "mc/client/gui/screens/interfaces/IScreenController.h"
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ScreenControllerProxy;
class StringHash;
class TaskGroup;
class TaskResult;
class UIPropertyBag;
namespace Json { class Value; }
namespace mce { class Color; }
struct ActorUniqueID;
struct FocusMoveScreenEventData;
struct InputModeChangeScreenEventData;
struct ItemRendererData;
struct PointerHeldScreenEventData;
struct RawInputScreenEventData;
struct ScreenEvent;
struct TextEditScreenEventData;
struct TextEditSelectedStateChangeEventData;
struct ToggleChangeEventData;
// clang-format on

class ScreenController : public ::IScreenController {
public:
    // ScreenController inner types declare
    // clang-format off
    struct ButtonEventCallbackKeyHasher;
    // clang-format on

    // ScreenController inner types define
    enum class PreviousButtonStateRequirement : int {
        Any     = 0,
        Down    = 1,
        Up      = 2,
        NotDown = 3,
        NotUp   = 4,
    };

    enum class SliderChangeType : int {
        AnyChange    = 0,
        NotFinalized = 1,
        Finalized    = 2,
    };

#if defined(LL_PLAT_C)
    using AnimationEventHandlerCallback = ::brstd::move_only_function<::ui::ViewRequest() const>;
#endif
#if defined(LL_PLAT_A)
    using AnimationEventHandlerCallback = ::brstd::move_only_function<::ui::ViewRequest() const>;
#endif

#if defined(LL_PLAT_C)
    using AnimationEventHandlerCallbackMap =
        ::std::unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>>;
#endif
#if defined(LL_PLAT_A)
    using AnimationEventHandlerCallbackMap =
        ::std::unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>>;
#endif

#if defined(LL_PLAT_C)
    using AnimationEventHandlerCallbackVector = ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>;
#endif
#if defined(LL_PLAT_A)
    using AnimationEventHandlerCallbackVector = ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>;
#endif

#if defined(LL_PLAT_C)
    using BindAnyCollectionPredicate = ::brstd::move_only_function<bool(::std::string const&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindAnyCollectionPredicate = ::brstd::move_only_function<bool(::std::string const&, int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindBoolCallback = ::brstd::move_only_function<bool() const>;
#endif
#if defined(LL_PLAT_A)
    using BindBoolCallback = ::brstd::move_only_function<bool() const>;
#endif

#if defined(LL_PLAT_C)
    using BindBoolForAnyCollectionCallback = ::brstd::move_only_function<bool(::std::string const&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindBoolForAnyCollectionCallback = ::brstd::move_only_function<bool(::std::string const&, int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindBoolForCollectionCallback = ::brstd::move_only_function<bool(int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindBoolForCollectionCallback = ::brstd::move_only_function<bool(int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindCollectionPredicate = ::brstd::move_only_function<bool(int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindCollectionPredicate = ::brstd::move_only_function<bool(int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindColorCallback = ::brstd::move_only_function<::mce::Color() const>;
#endif
#if defined(LL_PLAT_A)
    using BindColorCallback = ::brstd::move_only_function<::mce::Color() const>;
#endif

#if defined(LL_PLAT_C)
    using BindColorForCollectionCallback = ::brstd::move_only_function<::mce::Color(int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindColorForCollectionCallback = ::brstd::move_only_function<::mce::Color(int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindColorWithBagCallback = ::brstd::move_only_function<::mce::Color(::UIPropertyBag&) const>;
#endif
#if defined(LL_PLAT_A)
    using BindColorWithBagCallback = ::brstd::move_only_function<::mce::Color(::UIPropertyBag&) const>;
#endif

#if defined(LL_PLAT_C)
    using BindDoubleForAnyCollectionCallback = ::brstd::move_only_function<double(::std::string const&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindDoubleForAnyCollectionCallback = ::brstd::move_only_function<double(::std::string const&, int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindFloatCallback = ::brstd::move_only_function<float() const>;
#endif
#if defined(LL_PLAT_A)
    using BindFloatCallback = ::brstd::move_only_function<float() const>;
#endif

#if defined(LL_PLAT_C)
    using BindFloatForAnyCollectionCallback = ::brstd::move_only_function<float(::std::string const&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindFloatForAnyCollectionCallback = ::brstd::move_only_function<float(::std::string const&, int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindFloatForCollectionCallback = ::brstd::move_only_function<float(int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindFloatForCollectionCallback = ::brstd::move_only_function<float(int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindForAnyCollectionCallback =
        ::brstd::move_only_function<void(int, ::std::string const&, ::UIPropertyBag&) const>;
#endif
#if defined(LL_PLAT_A)
    using BindForAnyCollectionCallback =
        ::brstd::move_only_function<void(int, ::std::string const&, ::UIPropertyBag&) const>;
#endif

#if defined(LL_PLAT_C)
    using BindForCollectionCallback =
        ::brstd::move_only_function<void(::std::string const&, int, ::std::string const&, ::UIPropertyBag&) const>;
#endif
#if defined(LL_PLAT_A)
    using BindForCollectionCallback =
        ::brstd::move_only_function<void(::std::string const&, int, ::std::string const&, ::UIPropertyBag&) const>;
#endif

#if defined(LL_PLAT_C)
    using BindForGlobalCallback = ::brstd::move_only_function<void(::std::string const&, ::UIPropertyBag&) const>;
#endif
#if defined(LL_PLAT_A)
    using BindForGlobalCallback = ::brstd::move_only_function<void(::std::string const&, ::UIPropertyBag&) const>;
#endif

#if defined(LL_PLAT_C)
    using BindGlobalGridSizeCallback = ::brstd::move_only_function<void(::std::string const&, ::UIPropertyBag&) const>;
#endif
#if defined(LL_PLAT_A)
    using BindGlobalGridSizeCallback = ::brstd::move_only_function<void(::std::string const&, ::UIPropertyBag&) const>;
#endif

#if defined(LL_PLAT_C)
    using BindGridSizeCallback = ::brstd::move_only_function<::glm::ivec2() const>;
#endif
#if defined(LL_PLAT_A)
    using BindGridSizeCallback = ::brstd::move_only_function<::glm::ivec2() const>;
#endif

#if defined(LL_PLAT_C)
    using BindIntCallback = ::brstd::move_only_function<int() const>;
#endif
#if defined(LL_PLAT_A)
    using BindIntCallback = ::brstd::move_only_function<int() const>;
#endif

#if defined(LL_PLAT_C)
    using BindIntForAnyCollectionCallback = ::brstd::move_only_function<int(::std::string const&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindIntForAnyCollectionCallback = ::brstd::move_only_function<int(::std::string const&, int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindIntForCollectionCallback = ::brstd::move_only_function<int(int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindIntForCollectionCallback = ::brstd::move_only_function<int(int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindItemDataForAnyCollectionCallback =
        ::brstd::move_only_function<::ItemRendererData(::std::string const&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindItemDataForAnyCollectionCallback =
        ::brstd::move_only_function<::ItemRendererData(::std::string const&, int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindPredicate = ::brstd::move_only_function<bool() const>;
#endif
#if defined(LL_PLAT_A)
    using BindPredicate = ::brstd::move_only_function<bool() const>;
#endif

#if defined(LL_PLAT_C)
    using BindStringCallback = ::brstd::move_only_function<::std::string() const>;
#endif
#if defined(LL_PLAT_A)
    using BindStringCallback = ::brstd::move_only_function<::std::string() const>;
#endif

#if defined(LL_PLAT_C)
    using BindStringForAnyCollectionCallback =
        ::brstd::move_only_function<::std::string(::std::string const&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindStringForAnyCollectionCallback =
        ::brstd::move_only_function<::std::string(::std::string const&, int) const>;
#endif

#if defined(LL_PLAT_C)
    using BindStringForCollectionCallback = ::brstd::move_only_function<::std::string(int) const>;
#endif
#if defined(LL_PLAT_A)
    using BindStringForCollectionCallback = ::brstd::move_only_function<::std::string(int) const>;
#endif

#if defined(LL_PLAT_C)
    using ButtonEventCallbackInfo = ::std::tuple<
        ::ScreenController::PreviousButtonStateRequirement,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>;
#endif
#if defined(LL_PLAT_A)
    using ButtonEventCallbackInfo = ::std::tuple<
        ::ScreenController::PreviousButtonStateRequirement,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>;
#endif

#if defined(LL_PLAT_C)
    using ButtonEventCallbackInfoVector = ::std::vector<::std::tuple<
        ::ScreenController::PreviousButtonStateRequirement,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>>;
#endif
#if defined(LL_PLAT_A)
    using ButtonEventCallbackInfoVector = ::std::vector<::std::tuple<
        ::ScreenController::PreviousButtonStateRequirement,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>>;
#endif

    using ButtonEventCallbackKey = ::std::tuple<uint, ::ButtonState>;

#if defined(LL_PLAT_C)
    using ButtonEventCallbackMap = ::std::unordered_map<
        ::std::tuple<uint, ::ButtonState>,
        ::std::vector<::std::tuple<
            ::ScreenController::PreviousButtonStateRequirement,
            ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>>,
        ::ScreenController::ButtonEventCallbackKeyHasher,
        ::std::equal_to<::std::tuple<uint, ::ButtonState>>>;
#endif
#if defined(LL_PLAT_A)
    using ButtonEventCallbackMap = ::std::unordered_map<
        ::std::tuple<uint, ::ButtonState>,
        ::std::vector<::std::tuple<
            ::ScreenController::PreviousButtonStateRequirement,
            ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>>,
        ::ScreenController::ButtonEventCallbackKeyHasher,
        ::std::equal_to<::std::tuple<uint, ::ButtonState>>>;
#endif

#if defined(LL_PLAT_C)
    using ButtonEventHandlerCallback = ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>;
#endif
#if defined(LL_PLAT_A)
    using ButtonEventHandlerCallback = ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>;
#endif

#if defined(LL_PLAT_C)
    using ButtonInteractedEventCallbackMap = ::std::
        unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>>;
#endif
#if defined(LL_PLAT_A)
    using ButtonInteractedEventCallbackMap = ::std::
        unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>>;
#endif

#if defined(LL_PLAT_C)
    using ButtonInteractedEventCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>;
#endif
#if defined(LL_PLAT_A)
    using ButtonInteractedEventCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>;
#endif

#if defined(LL_PLAT_C)
    using ClipStateChangeEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(bool, ::UIPropertyBag&) const>;
#endif
#if defined(LL_PLAT_A)
    using ClipStateChangeEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(bool, ::UIPropertyBag&) const>;
#endif

#if defined(LL_PLAT_C)
    using ClipStateChangeEventHandlerCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(bool, ::UIPropertyBag&) const>>>;
#endif
#if defined(LL_PLAT_A)
    using ClipStateChangeEventHandlerCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(bool, ::UIPropertyBag&) const>>>;
#endif

#if defined(LL_PLAT_C)
    using ClipStateChangeHandlerCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(bool, ::UIPropertyBag&) const>>;
#endif
#if defined(LL_PLAT_A)
    using ClipStateChangeHandlerCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(bool, ::UIPropertyBag&) const>>;
#endif

#if defined(LL_PLAT_C)
    using ClippedCollectionEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(int, int, ::UIPropertyBag&) const>;
#endif
#if defined(LL_PLAT_A)
    using ClippedCollectionEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(int, int, ::UIPropertyBag&) const>;
#endif

#if defined(LL_PLAT_C)
    using ClippedCollectionEventHandlerCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(int, int, ::UIPropertyBag&) const>>>;
#endif
#if defined(LL_PLAT_A)
    using ClippedCollectionEventHandlerCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(int, int, ::UIPropertyBag&) const>>>;
#endif

#if defined(LL_PLAT_C)
    using ClippedCollectionEventHandlerCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(int, int, ::UIPropertyBag&) const>>;
#endif
#if defined(LL_PLAT_A)
    using ClippedCollectionEventHandlerCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(int, int, ::UIPropertyBag&) const>>;
#endif

#if defined(LL_PLAT_C)
    using CustomRendererEventHandlerCallback = ::brstd::move_only_function<::ui::ViewRequest() const>;
#endif
#if defined(LL_PLAT_A)
    using CustomRendererEventHandlerCallback = ::brstd::move_only_function<::ui::ViewRequest() const>;
#endif

#if defined(LL_PLAT_C)
    using CustomRendererEventHandlerCallbackMap =
        ::std::unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>>;
#endif
#if defined(LL_PLAT_A)
    using CustomRendererEventHandlerCallbackMap =
        ::std::unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>>;
#endif

#if defined(LL_PLAT_C)
    using CustomRendererEventHandlerCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>;
#endif
#if defined(LL_PLAT_A)
    using CustomRendererEventHandlerCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>;
#endif

#if defined(LL_PLAT_C)
    using FocusMoveEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::FocusMoveScreenEventData&) const>;
#endif
#if defined(LL_PLAT_A)
    using FocusMoveEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::FocusMoveScreenEventData&) const>;
#endif

#if defined(LL_PLAT_C)
    using InputModeChangedEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::InputModeChangeScreenEventData&) const>;
#endif
#if defined(LL_PLAT_A)
    using InputModeChangedEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::InputModeChangeScreenEventData&) const>;
#endif

#if defined(LL_PLAT_C)
    using PointerHeldEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::PointerHeldScreenEventData&) const>;
#endif
#if defined(LL_PLAT_A)
    using PointerHeldEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::PointerHeldScreenEventData&) const>;
#endif

#if defined(LL_PLAT_C)
    using RawInputEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::RawInputScreenEventData&) const>;
#endif
#if defined(LL_PLAT_A)
    using RawInputEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::RawInputScreenEventData&) const>;
#endif

#if defined(LL_PLAT_C)
    using SliderChangeEventCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<::std::tuple<
            ::ScreenController::SliderChangeType,
            ::brstd::move_only_function<::ui::ViewRequest(int, float) const>>>>;
#endif
#if defined(LL_PLAT_A)
    using SliderChangeEventCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<::std::tuple<
            ::ScreenController::SliderChangeType,
            ::brstd::move_only_function<::ui::ViewRequest(int, float) const>>>>;
#endif

#if defined(LL_PLAT_C)
    using SliderChangeEventCallbackVector = ::std::vector<::std::tuple<
        ::ScreenController::SliderChangeType,
        ::brstd::move_only_function<::ui::ViewRequest(int, float) const>>>;
#endif
#if defined(LL_PLAT_A)
    using SliderChangeEventCallbackVector = ::std::vector<::std::tuple<
        ::ScreenController::SliderChangeType,
        ::brstd::move_only_function<::ui::ViewRequest(int, float) const>>>;
#endif

#if defined(LL_PLAT_C)
    using SliderChangeEventHandlerCallback = ::brstd::move_only_function<::ui::ViewRequest(int, float) const>;
#endif
#if defined(LL_PLAT_A)
    using SliderChangeEventHandlerCallback = ::brstd::move_only_function<::ui::ViewRequest(int, float) const>;
#endif

#if defined(LL_PLAT_C)
    using SliderChangeEventHandlerCallbackInfo = ::std::
        tuple<::ScreenController::SliderChangeType, ::brstd::move_only_function<::ui::ViewRequest(int, float) const>>;
#endif
#if defined(LL_PLAT_A)
    using SliderChangeEventHandlerCallbackInfo = ::std::
        tuple<::ScreenController::SliderChangeType, ::brstd::move_only_function<::ui::ViewRequest(int, float) const>>;
#endif

#if defined(LL_PLAT_C)
    using TextEditSelectedStateChangeEventCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::TextEditSelectedStateChangeEventData&) const>>>;
#endif
#if defined(LL_PLAT_A)
    using TextEditSelectedStateChangeEventCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::TextEditSelectedStateChangeEventData&) const>>>;
#endif

#if defined(LL_PLAT_C)
    using TextEditSelectedStateChangeEventCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::TextEditSelectedStateChangeEventData&) const>>;
#endif
#if defined(LL_PLAT_A)
    using TextEditSelectedStateChangeEventCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::TextEditSelectedStateChangeEventData&) const>>;
#endif

#if defined(LL_PLAT_C)
    using TextEditSelectedStateChangeEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditSelectedStateChangeEventData&) const>;
#endif
#if defined(LL_PLAT_A)
    using TextEditSelectedStateChangeEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditSelectedStateChangeEventData&) const>;
#endif

#if defined(LL_PLAT_C)
    using TextEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using TextEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const>;
#endif

#if defined(LL_PLAT_C)
    using TextEventHandlerCallbackInfo =
        ::std::tuple<bool, ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const>>;
#endif
#if defined(LL_PLAT_A)
    using TextEventHandlerCallbackInfo =
        ::std::tuple<bool, ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const>>;
#endif

#if defined(LL_PLAT_C)
    using TextEventHandlerCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<
            ::std::tuple<bool, ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const>>>>;
#endif
#if defined(LL_PLAT_A)
    using TextEventHandlerCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<
            ::std::tuple<bool, ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const>>>>;
#endif

#if defined(LL_PLAT_C)
    using TextEventHandlerCallbackVector = ::std::vector<
        ::std::tuple<bool, ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const>>>;
#endif
#if defined(LL_PLAT_A)
    using TextEventHandlerCallbackVector = ::std::vector<
        ::std::tuple<bool, ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const>>>;
#endif

#if defined(LL_PLAT_C)
    using ToggleChangeEventCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::ToggleChangeEventData&) const>>>;
#endif
#if defined(LL_PLAT_A)
    using ToggleChangeEventCallbackMap = ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::ToggleChangeEventData&) const>>>;
#endif

#if defined(LL_PLAT_C)
    using ToggleChangeEventCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::ToggleChangeEventData&) const>>;
#endif
#if defined(LL_PLAT_A)
    using ToggleChangeEventCallbackVector =
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::ToggleChangeEventData&) const>>;
#endif

#if defined(LL_PLAT_C)
    using ToggleChangeEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::ToggleChangeEventData&) const>;
#endif
#if defined(LL_PLAT_A)
    using ToggleChangeEventHandlerCallback =
        ::brstd::move_only_function<::ui::ViewRequest(::ToggleChangeEventData&) const>;
#endif

    struct ButtonEventCallbackKeyHasher {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::string const&, ::UIPropertyBag const&)> mControlCreateCallback;
    ::std::function<void(::std::string const&, ::std::string const&)>   mControlDestroyCallback;
    ::std::function<void(::std::string const&)>                         mControlDestroyAllCallback;
    ::std::function<void(::std::string const&)>                         mScreenViewSendManualInputEventCallback;
    ::std::unique_ptr<::ScreenControllerProxy>                          mProxy;
    bool                                                                mCreateInitialized;
    bool                                                                mInitialized;
    bool                                                                mUsesErrorInfo;
    ::ScreenViewCommand                                                 mScreenViewCommand;
    bool                                                                mIsScrollingLocked;
    bool                                                                mBindingRefreshRequested;
#if defined(LL_PLAT_C)
    ::std::unordered_map<
        ::std::tuple<uint, ::ButtonState>,
        ::std::vector<::std::tuple<
            ::ScreenController::PreviousButtonStateRequirement,
            ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>>,
        ::ScreenController::ButtonEventCallbackKeyHasher,
        ::std::equal_to<::std::tuple<uint, ::ButtonState>>>
        mButtonEventCallbackMap;
#endif
#if defined(LL_PLAT_A)
    ::std::unordered_map<
        ::std::tuple<uint, ::ButtonState>,
        ::std::vector<::std::tuple<
            ::ScreenController::PreviousButtonStateRequirement,
            ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>>,
        ::ScreenController::ButtonEventCallbackKeyHasher,
        ::std::equal_to<::std::tuple<uint, ::ButtonState>>>
        mButtonEventCallbackMap;
#endif
#if defined(LL_PLAT_C)
    ::std::unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>>
        mButtonInteractedEventCallbackMap;
#endif
#if defined(LL_PLAT_A)
    ::std::unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const>>>
        mButtonInteractedEventCallbackMap;
#endif
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<::ui::ViewRequest(::RawInputScreenEventData&) const> mRawInputEventHandlerCallback;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<::ui::ViewRequest(::RawInputScreenEventData&) const> mRawInputEventHandlerCallback;
#endif
#if defined(LL_PLAT_C)
    ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::FocusMoveScreenEventData&) const>>
        mFocusMoveEventCallbacks;
#endif
#if defined(LL_PLAT_A)
    ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::FocusMoveScreenEventData&) const>>
        mFocusMoveEventCallbacks;
#endif
#if defined(LL_PLAT_C)
    ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::InputModeChangeScreenEventData&) const>>
        mInputModeChangedEventCallbacks;
#endif
#if defined(LL_PLAT_A)
    ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::InputModeChangeScreenEventData&) const>>
        mInputModeChangedEventCallbacks;
#endif
#if defined(LL_PLAT_C)
    ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::PointerHeldScreenEventData&) const>>
        mPointerHeldEventCallbacks;
#endif
#if defined(LL_PLAT_A)
    ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::PointerHeldScreenEventData&) const>>
        mPointerHeldEventCallbacks;
#endif
#if defined(LL_PLAT_C)
    ::std::unordered_map<
        uint,
        ::std::vector<
            ::std::tuple<bool, ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const>>>>
        mTextEditEventCallbackMap;
#endif
#if defined(LL_PLAT_A)
    ::std::unordered_map<
        uint,
        ::std::vector<
            ::std::tuple<bool, ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const>>>>
        mTextEditEventCallbackMap;
#endif
#if defined(LL_PLAT_C)
    ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::ToggleChangeEventData&) const>>>
        mToggleChangeEventCallbackMap;
#endif
#if defined(LL_PLAT_A)
    ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::ToggleChangeEventData&) const>>>
        mToggleChangeEventCallbackMap;
#endif
#if defined(LL_PLAT_C)
    ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::TextEditSelectedStateChangeEventData&) const>>>
        mTextEditSelectedStateChangeEventCallbackMap;
#endif
#if defined(LL_PLAT_A)
    ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(::TextEditSelectedStateChangeEventData&) const>>>
        mTextEditSelectedStateChangeEventCallbackMap;
#endif
    ::std::vector<::std::shared_ptr<::ScreenController>> mSubControllers;
#if defined(LL_PLAT_C)
    ::std::unordered_map<
        uint,
        ::std::vector<::std::tuple<
            ::ScreenController::SliderChangeType,
            ::brstd::move_only_function<::ui::ViewRequest(int, float) const>>>>
        mSliderChangeEventCallbackMap;
#endif
#if defined(LL_PLAT_A)
    ::std::unordered_map<
        uint,
        ::std::vector<::std::tuple<
            ::ScreenController::SliderChangeType,
            ::brstd::move_only_function<::ui::ViewRequest(int, float) const>>>>
        mSliderChangeEventCallbackMap;
#endif
#if defined(LL_PLAT_C)
    ::std::unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>>
        mAnimationEventCallbackMap;
#endif
#if defined(LL_PLAT_A)
    ::std::unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>>
        mAnimationEventCallbackMap;
#endif
#if defined(LL_PLAT_C)
    ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(int, int, ::UIPropertyBag&) const>>>
        mClippedCollectionEventCallbackMap;
#endif
#if defined(LL_PLAT_A)
    ::std::unordered_map<
        uint,
        ::std::vector<::brstd::move_only_function<::ui::ViewRequest(int, int, ::UIPropertyBag&) const>>>
        mClippedCollectionEventCallbackMap;
#endif
#if defined(LL_PLAT_C)
    ::std::
        unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest(bool, ::UIPropertyBag&) const>>>
            mClipStateChangeEventCallbackMap;
#endif
#if defined(LL_PLAT_A)
    ::std::
        unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest(bool, ::UIPropertyBag&) const>>>
            mClipStateChangeEventCallbackMap;
#endif
#if defined(LL_PLAT_C)
    ::std::unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>>
        mCustomRendererEventHandlerCallbackMap;
#endif
#if defined(LL_PLAT_A)
    ::std::unordered_map<uint, ::std::vector<::brstd::move_only_function<::ui::ViewRequest() const>>>
        mCustomRendererEventHandlerCallbackMap;
#endif
    ::std::unordered_map<uint, ::brstd::move_only_function<void(::std::string const&, ::UIPropertyBag&)>>
        mBindCallbacks;
    ::std::unordered_map<uint, ::brstd::move_only_function<void(int, ::std::string const&, ::UIPropertyBag&)>>
        mCollectionBindCallbacks;
    ::std::unordered_map<
        uint,
        ::brstd::move_only_function<void(::std::string const&, int, ::std::string const&, ::UIPropertyBag&)>>
                                   mAnyCollectionBindCallbacks;
    ::std::unique_ptr<::TaskGroup> mTaskGroup;
    // NOLINTEND

public:
#if !defined(LL_PLAT_A)
    void registerButtonPressedHandler(
        uint                                                                   buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const> callback
    ) {
        // A "press" is entering Down, so it must not already have been Down.
        registerButtonEventHandler(
            buttonId,
            ::ButtonState::Down,
            PreviousButtonStateRequirement::NotDown,
            std::move(callback)
        );
    }
#endif

    [[nodiscard]] uint _getNameId(::std::string const& name) const {
        uint hash = 0x811C9DC5u;
        for (char const c : name) {
            hash = (hash ^ c) * 0x01000193u;
        }
        return hash;
    }

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void preFrameTick() /*override*/;

    virtual ::ui::ViewRequest handleEvent(::ScreenEvent& screenEvent) /*override*/;

    virtual ::std::optional<::std::string> getRoute() const /*override*/;

    virtual void setScreenState(::std::vector<::std::pair<::std::string_view, ::std::string_view>> const&) /*override*/;

    virtual void onOpen();

    virtual void queueTitleNarration();

    virtual void onTerminate();

    virtual void onInit();

    virtual void onDelete();

    virtual bool canExit();

    virtual ::ui::ViewRequest tryExit();

    virtual void onCreation();

    virtual void onReload();

    virtual void onLeave();

    virtual void leaveScreen(::std::string const& expectedScreenName);

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification);

    virtual bool bind(
        ::std::string const& collectionName,
        uint                 collectionNameHash,
        int                  collectionIndex,
        ::std::string const& bindingName,
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    );

    virtual bool bind(
        ::std::string const& bindingName,
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    );

    virtual void handleLicenseChanged();

    virtual void setAssociatedBlockPos(::BlockPos const& pos);

#if defined(LL_PLAT_C)
    virtual void setAssociatedEntityUniqueID(::ActorUniqueID unqiueID);
#endif

#if defined(LL_PLAT_A)
    virtual void setAssociatedEntityUniqueID(::ActorUniqueID const unqiueID);
#endif

    virtual void setSuspendInput(bool suspendInput);

    virtual void setSuspendDirectionalInput(bool suspendDirectionalInput);

    virtual void setViewCommand(::ScreenViewCommand const& callback);

    virtual void addStaticScreenVars(::Json::Value& globalVars);

    virtual ::std::string getAdditionalScreenInfo() const;

    virtual ::std::string getTelemetryOverride() const;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;

    virtual ::ui::SceneType getSceneType() const;

    virtual int getScreenVersion() const;

    virtual uint getSceneId() const;

    virtual ::ScreenControllerProxy* getProxy();

    virtual void onEntered();

    virtual void onScreenPushedAbove();

    virtual void onEntering();

    virtual bool _doesScreenHaveExitBehavior() const;

    virtual bool _isContainerScreen() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit ScreenController(bool useTaskGroup);

    MCNAPI ::ui::ViewRequest _handleEvent(::ScreenEvent& screenEvent);

    MCNAPI void _registerSubController(::std::shared_ptr<::ScreenController> controller);

#if defined(LL_PLAT_C)
    MCAPI void bindBool(
        ::StringHash const&                       bindingName,
        ::brstd::move_only_function<bool() const> callback,
        ::brstd::move_only_function<bool() const> condition
    );

    MCAPI void bindBoolForAnyCollection(
        ::StringHash const&                                                bindingName,
        ::brstd::move_only_function<bool(::std::string const&, int) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const> condition
    );

    MCAPI void bindBoolForCollection(
        ::StringHash const&                          collectionName,
        ::StringHash const&                          bindingName,
        ::brstd::move_only_function<bool(int) const> callback,
        ::brstd::move_only_function<bool(int) const> condition
    );

    MCNAPI void bindColor(
        ::StringHash const&                               bindingName,
        ::brstd::move_only_function<::mce::Color() const> callback,
        ::brstd::move_only_function<bool() const>         condition
    );

    MCNAPI void bindColorForCollection(
        ::StringHash const&                                  collectionName,
        ::StringHash const&                                  bindingName,
        ::brstd::move_only_function<::mce::Color(int) const> callback,
        ::brstd::move_only_function<bool(int) const>         condition
    );

    MCNAPI void bindColorWithPropertyBag(
        ::StringHash const&                                               bindingName,
        ::brstd::move_only_function<::mce::Color(::UIPropertyBag&) const> callback,
        ::brstd::move_only_function<bool() const>                         condition
    );

    MCNAPI void bindDoubleForAnyCollection(
        ::StringHash const&                                                  bindingName,
        ::brstd::move_only_function<double(::std::string const&, int) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const>   condition
    );

    MCAPI void bindFloat(
        ::StringHash const&                        bindingName,
        ::brstd::move_only_function<float() const> callback,
        ::brstd::move_only_function<bool() const>  condition
    );

    MCAPI void bindFloatForAnyCollection(
        ::StringHash const&                                                 bindingName,
        ::brstd::move_only_function<float(::std::string const&, int) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const>  condition
    );

    MCAPI void bindFloatForCollection(
        ::StringHash const&                           collectionName,
        ::StringHash const&                           bindingName,
        ::brstd::move_only_function<float(int) const> callback,
        ::brstd::move_only_function<bool(int) const>  condition
    );

    MCNAPI void bindForAnyCollection(
        ::StringHash const& bindingName,
        ::brstd::move_only_function<void(::std::string const&, int, ::std::string const&, ::UIPropertyBag&) const>
                                                                           callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const> condition
    );

    MCAPI void bindForAnyCollection(
        ::StringHash const&                                                                  bindingName,
        ::brstd::move_only_function<void(int, ::std::string const&, ::UIPropertyBag&) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const>                   condition
    );

    MCNAPI void bindForGlobalGridSize(
        ::StringHash const&                                                             bindingName,
        ::brstd::move_only_function<void(::std::string const&, ::UIPropertyBag&) const> callback,
        ::brstd::move_only_function<bool() const>                                       condition
    );

    MCAPI void bindGridSize(
        ::StringHash const&                               bindingName,
        ::brstd::move_only_function<::glm::ivec2() const> callback,
        ::brstd::move_only_function<bool() const>         condition
    );

    MCAPI void bindInt(
        ::StringHash const&                       bindingName,
        ::brstd::move_only_function<int() const>  callback,
        ::brstd::move_only_function<bool() const> condition
    );

    MCAPI void bindIntForAnyCollection(
        ::StringHash const&                                                bindingName,
        ::brstd::move_only_function<int(::std::string const&, int) const>  callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const> condition
    );

    MCAPI void bindIntForCollection(
        ::StringHash const&                          collectionName,
        ::StringHash const&                          bindingName,
        ::brstd::move_only_function<int(int) const>  callback,
        ::brstd::move_only_function<bool(int) const> condition
    );

    MCAPI void bindItemDataForAnyCollection(
        ::StringHash const&                                                              bindingName,
        ::brstd::move_only_function<::ItemRendererData(::std::string const&, int) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const>               condition
    );

    MCAPI void bindString(
        ::StringHash const&                                bindingName,
        ::brstd::move_only_function<::std::string() const> callback,
        ::brstd::move_only_function<bool() const>          condition
    );

    MCAPI void bindStringForAnyCollection(
        ::StringHash const&                                                         bindingName,
        ::brstd::move_only_function<::std::string(::std::string const&, int) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const>          condition
    );

    MCAPI void bindStringForCollection(
        ::StringHash const&                                   collectionName,
        ::StringHash const&                                   bindingName,
        ::brstd::move_only_function<::std::string(int) const> callback,
        ::brstd::move_only_function<bool(int) const>          condition
    );
#endif

    MCNAPI bool consumeBindingRefreshRequest();

#if defined(LL_PLAT_A)
    MCNAPI void focusControl(::std::string const& controlName, bool delayed);

    MCNAPI void
    focusControl(::std::string const& focusId, ::std::string const& collectionIndexName, int collectionIndex);
#endif

    MCNAPI bool hasFinishedAsyncTasks() const;

#if defined(LL_PLAT_A)
    MCNAPI void prepareFocusForModalPopup();
#endif

    MCNAPI void queueAsyncTask(::brstd::move_only_function<::TaskResult()>&& task, ::std::function<void()>&& callback);

#if defined(LL_PLAT_C)
    MCNAPI void
    registerAnimationEventHandler(uint eventId, ::brstd::move_only_function<::ui::ViewRequest() const> callback);

    MCAPI void registerButtonEventHandler(
        uint                                                                   buttonId,
        ::ButtonState                                                          currentState,
        ::ScreenController::PreviousButtonStateRequirement                     previousStateRequirement,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const> callback
    );

    MCAPI void registerButtonInteractedHandler(
        uint                                                                   buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const> callback
    );

    MCNAPI void registerClipStateChangeEventHandler(
        uint                                                                         eventId,
        ::brstd::move_only_function<::ui::ViewRequest(bool, ::UIPropertyBag&) const> callback
    );

    MCNAPI void registerClippedCollectionEventHandler(
        ::StringHash const&                                                              collectionName,
        ::brstd::move_only_function<::ui::ViewRequest(int, int, ::UIPropertyBag&) const> callback
    );

    MCNAPI void
    registerCustomRendererEventHandler(uint eventId, ::brstd::move_only_function<::ui::ViewRequest() const> callback);

    MCAPI void registerSliderChangedEventHandler(
        uint                                                             buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(int, float) const> callback
    );

    MCNAPI void registerSliderFinishedEventHandler(
        uint                                                             buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(int, float) const> callback
    );

    MCNAPI void registerSliderNotFinishedEventHandler(
        uint                                                             buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(int, float) const> callback
    );

    MCAPI void registerTextEditChangedEventHandler(
        uint                                                                                  buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const> callback
    );

    MCAPI void registerTextEditFinishedEventHandler(
        uint                                                                                  buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const> callback
    );

    MCNAPI void registerTextEditSelectedStateChangeEventHandler(
        uint                                                                                          buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditSelectedStateChangeEventData&) const> callback
    );

    MCNAPI void registerTextEventHandler(
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const> callback
    );

    MCAPI void registerToggleChangeEventHandler(
        uint                                                                           buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::ToggleChangeEventData&) const> callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void requestBindingRefresh();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void
    setControlFactoryCreateCallback(::std::function<void(::std::string const&, ::UIPropertyBag const&)> callback);

    MCNAPI void setControlFactoryDestroyAllCallback(::std::function<void(::std::string const&)> callback);

    MCNAPI void
    setControlFactoryDestroyCallback(::std::function<void(::std::string const&, ::std::string const&)> callback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void bindBool(
        ::StringHash const&                       bindingName,
        ::brstd::move_only_function<bool() const> callback,
        ::brstd::move_only_function<bool() const> condition
    );

    MCNAPI void bindBoolForAnyCollection(
        ::StringHash const&                                                bindingName,
        ::brstd::move_only_function<bool(::std::string const&, int) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const> condition
    );

    MCNAPI void bindBoolForCollection(
        ::StringHash const&                          collectionName,
        ::StringHash const&                          bindingName,
        ::brstd::move_only_function<bool(int) const> callback,
        ::brstd::move_only_function<bool(int) const> condition
    );

    MCNAPI void bindColor(
        ::StringHash const&                               bindingName,
        ::brstd::move_only_function<::mce::Color() const> callback,
        ::brstd::move_only_function<bool() const>         condition
    );

    MCNAPI void bindColorForCollection(
        ::StringHash const&                                  collectionName,
        ::StringHash const&                                  bindingName,
        ::brstd::move_only_function<::mce::Color(int) const> callback,
        ::brstd::move_only_function<bool(int) const>         condition
    );

    MCNAPI void bindColorWithPropertyBag(
        ::StringHash const&                                               bindingName,
        ::brstd::move_only_function<::mce::Color(::UIPropertyBag&) const> callback,
        ::brstd::move_only_function<bool() const>                         condition
    );

    MCNAPI void bindDoubleForAnyCollection(
        ::StringHash const&                                                  bindingName,
        ::brstd::move_only_function<double(::std::string const&, int) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const>   condition
    );

    MCNAPI void bindFloat(
        ::StringHash const&                        bindingName,
        ::brstd::move_only_function<float() const> callback,
        ::brstd::move_only_function<bool() const>  condition
    );

    MCNAPI void bindFloatForAnyCollection(
        ::StringHash const&                                                 bindingName,
        ::brstd::move_only_function<float(::std::string const&, int) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const>  condition
    );

    MCNAPI void bindFloatForCollection(
        ::StringHash const&                           collectionName,
        ::StringHash const&                           bindingName,
        ::brstd::move_only_function<float(int) const> callback,
        ::brstd::move_only_function<bool(int) const>  condition
    );

    MCNAPI void bindForAnyCollection(
        ::StringHash const& bindingName,
        ::brstd::move_only_function<void(::std::string const&, int, ::std::string const&, ::UIPropertyBag&) const>
                                                                           callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const> condition
    );

    MCNAPI void bindForAnyCollection(
        ::StringHash const&                                                                  bindingName,
        ::brstd::move_only_function<void(int, ::std::string const&, ::UIPropertyBag&) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const>                   condition
    );

    MCNAPI void bindForCollection(
        ::StringHash const&                                                                  collectionName,
        ::StringHash const&                                                                  bindingName,
        ::brstd::move_only_function<void(int, ::std::string const&, ::UIPropertyBag&) const> func
    );

    MCNAPI void bindForGlobal(
        ::StringHash const&                                                             bindingName,
        ::brstd::move_only_function<void(::std::string const&, ::UIPropertyBag&) const> func
    );

    MCNAPI void bindForGlobalGridSize(
        ::StringHash const&                                                             bindingName,
        ::brstd::move_only_function<void(::std::string const&, ::UIPropertyBag&) const> callback,
        ::brstd::move_only_function<bool() const>                                       condition
    );

    MCNAPI void bindGridSize(
        ::StringHash const&                               bindingName,
        ::brstd::move_only_function<::glm::ivec2() const> callback,
        ::brstd::move_only_function<bool() const>         condition
    );

    MCNAPI void bindInt(
        ::StringHash const&                       bindingName,
        ::brstd::move_only_function<int() const>  callback,
        ::brstd::move_only_function<bool() const> condition
    );

    MCNAPI void bindIntForAnyCollection(
        ::StringHash const&                                                bindingName,
        ::brstd::move_only_function<int(::std::string const&, int) const>  callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const> condition
    );

    MCNAPI void bindIntForCollection(
        ::StringHash const&                          collectionName,
        ::StringHash const&                          bindingName,
        ::brstd::move_only_function<int(int) const>  callback,
        ::brstd::move_only_function<bool(int) const> condition
    );

    MCNAPI void bindItemDataForAnyCollection(
        ::StringHash const&                                                              bindingName,
        ::brstd::move_only_function<::ItemRendererData(::std::string const&, int) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const>               condition
    );

    MCAPI void bindString(
        ::StringHash const&                                bindingName,
        ::brstd::move_only_function<::std::string() const> callback,
        ::brstd::move_only_function<bool() const>          condition
    );

    MCNAPI void bindStringForAnyCollection(
        ::StringHash const&                                                         bindingName,
        ::brstd::move_only_function<::std::string(::std::string const&, int) const> callback,
        ::brstd::move_only_function<bool(::std::string const&, int) const>          condition
    );

    MCNAPI void bindStringForCollection(
        ::StringHash const&                                   collectionName,
        ::StringHash const&                                   bindingName,
        ::brstd::move_only_function<::std::string(int) const> callback,
        ::brstd::move_only_function<bool(int) const>          condition
    );

    MCNAPI void
    registerAnimationEventHandler(uint const eventId, ::brstd::move_only_function<::ui::ViewRequest() const> callback);

    MCNAPI void registerButtonEventHandler(
        uint const                                                             buttonId,
        ::ButtonState                                                          currentState,
        ::ButtonState                                                          previousState,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const> callback
    );

    MCNAPI void registerButtonEventHandler(
        uint const                                                             buttonId,
        ::ButtonState                                                          currentState,
        ::ScreenController::PreviousButtonStateRequirement                     previousStateRequirement,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const> callback
    );

    MCNAPI void registerButtonInteractedHandler(
        uint const                                                             buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const> callback
    );

    MCNAPI void registerButtonPressedHandler(
        uint const                                                             buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const> callback
    );

    MCNAPI void registerButtonReleasedHandler(
        uint const                                                             buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::UIPropertyBag*) const> callback
    );

    MCNAPI void registerClipStateChangeEventHandler(
        uint const                                                                   eventId,
        ::brstd::move_only_function<::ui::ViewRequest(bool, ::UIPropertyBag&) const> callback
    );

    MCNAPI void registerClippedCollectionEventHandler(
        ::StringHash const&                                                              collectionName,
        ::brstd::move_only_function<::ui::ViewRequest(int, int, ::UIPropertyBag&) const> callback
    );

    MCNAPI void registerCustomRendererEventHandler(
        uint const                                             eventId,
        ::brstd::move_only_function<::ui::ViewRequest() const> callback
    );

    MCNAPI void registerFocusMovedEventHandler(
        ::brstd::move_only_function<::ui::ViewRequest(::FocusMoveScreenEventData&) const> callback
    );

    MCNAPI void registerInputModechangedEventHandler(
        ::brstd::move_only_function<::ui::ViewRequest(::InputModeChangeScreenEventData&) const> callback
    );

    MCNAPI void registerPointerHeldEventHandler(
        ::brstd::move_only_function<::ui::ViewRequest(::PointerHeldScreenEventData&) const> callback
    );

    MCNAPI void registerRawInputEventHandler(
        ::brstd::move_only_function<::ui::ViewRequest(::RawInputScreenEventData&) const> callback
    );

    MCNAPI void registerSliderChangedEventHandler(
        uint const                                                       buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(int, float) const> callback
    );

    MCNAPI void registerSliderFinishedEventHandler(
        uint const                                                       buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(int, float) const> callback
    );

    MCNAPI void registerSliderNotFinishedEventHandler(
        uint const                                                       buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(int, float) const> callback
    );

    MCNAPI void registerTextEditChangedEventHandler(
        uint const                                                                            buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const> callback
    );

    MCNAPI void registerTextEditFinishedEventHandler(
        uint const                                                                            buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const> callback
    );

    MCNAPI void registerTextEditSelectedStateChangeEventHandler(
        uint const                                                                                    buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditSelectedStateChangeEventData&) const> callback
    );

    MCNAPI void registerTextEventHandler(
        ::brstd::move_only_function<::ui::ViewRequest(::TextEditScreenEventData&, int) const> callback
    );

    MCNAPI void registerToggleChangeEventHandler(
        uint const                                                                     buttonId,
        ::brstd::move_only_function<::ui::ViewRequest(::ToggleChangeEventData&) const> callback
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(bool useTaskGroup);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::DirtyFlag $tick();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $preFrameTick();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::ViewRequest $handleEvent(::ScreenEvent& screenEvent);

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::std::optional<::std::string> $getRoute() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $setScreenState(::std::vector<::std::pair<::std::string_view, ::std::string_view>> const&);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onOpen();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $queueTitleNarration();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onTerminate();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onInit();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onDelete();

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $canExit();

    MCNAPI ::ui::ViewRequest $tryExit();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onCreation();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onReload();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onLeave();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $leaveScreen(::std::string const& expectedScreenName);

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool $bind(
        ::std::string const& collectionName,
        uint                 collectionNameHash,
        int                  collectionIndex,
        ::std::string const& bindingName,
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool $bind(
        ::std::string const& bindingName,
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    );

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $handleLicenseChanged();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $setAssociatedBlockPos(::BlockPos const& pos);

#if defined(LL_PLAT_C)
    MCFOLD void $setAssociatedEntityUniqueID(::ActorUniqueID unqiueID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setAssociatedEntityUniqueID(::ActorUniqueID const unqiueID);
#endif

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $setSuspendInput(bool suspendInput);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $setSuspendDirectionalInput(bool suspendDirectionalInput);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $setViewCommand(::ScreenViewCommand const& callback);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $addStaticScreenVars(::Json::Value& globalVars);

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::std::string $getAdditionalScreenInfo() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::std::string $getTelemetryOverride() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::ui::SceneType $getSceneType() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) int $getScreenVersion() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) uint $getSceneId() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ScreenControllerProxy* $getProxy();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onEntered();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onScreenPushedAbove();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onEntering();

    MCNAPI bool $_doesScreenHaveExitBehavior() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $_isContainerScreen() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
