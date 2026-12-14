#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/Singleton.h"
#include "mc/deps/minecraft_renderer/constantbuffers/ActorConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/AnimationConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/BannerConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/DebugConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/EffectConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/FlipbookTextureConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/InterFrameConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/PatternConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/PerFrameConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/PostProcessConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/RenderChunkConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/ShaderConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/TextConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/WeatherConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/WorldConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/oreui/UIEffectsPixelConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/oreui/UIGlobalPixelConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/oreui/UIRenoirShaderPSConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/oreui/UIRenoirShaderVSConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/oreui/UIStandardPrimitiveAdditionalPixelConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/oreui/UIStandardPrimitivePixelConstants.h"
#include "mc/deps/minecraft_renderer/constantbuffers/oreui/UITransformsConstants.h"

namespace mce {

class GlobalConstantBuffers : public ::mce::Singleton<::mce::GlobalConstantBuffers> {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::RenderChunkConstants                        renderChunkConstantBuffer;
    ::mce::WorldConstants                              worldConstantBuffer;
    ::mce::PerFrameConstants                           perFrameConstantBuffer;
    ::mce::AnimationConstants                          animationConstants;
    ::mce::ActorConstants                              entityConstantBuffer;
    ::mce::ShaderConstants                             shaderConstantBuffer;
    ::mce::EffectConstants                             effectConstantBuffer;
    ::mce::WeatherConstants                            weatherConstantBuffer;
    ::mce::FlipbookTextureConstants                    flipbookTextureConstants;
    ::mce::TextConstants                               textConstants;
    ::mce::InterFrameConstants                         interFrameConstantBuffer;
    ::mce::DebugConstants                              debugConstants;
    ::mce::BannerConstants                             bannerConstantBuffer;
    ::mce::PatternConstants                            patternConstantBuffer;
    ::mce::PostProcessConstants                        postProcessConstants;
    ::mce::UITransformsConstants                       uiTransformsConstantBuffer;
    ::mce::UIGlobalPixelConstants                      uiGlobalPixelConstantBuffer;
    ::mce::UIStandardPrimitivePixelConstants           uiStandardPrimitivePixelConstantBuffer;
    ::mce::UIStandardPrimitiveAdditionalPixelConstants uiStandardPrimitiveAdditionalPixelConstantBuffer;
    ::mce::UIEffectsPixelConstants                     uiEffectsPixelConstantBuffer;
    ::mce::UIRenoirShaderVSConstants                   uiRenoirShaderVSConstantBuffer;
    ::mce::UIRenoirShaderPSConstants                   uiRenoirShaderPSConstantBuffer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void init();
    // NOLINTEND
};

} // namespace mce
