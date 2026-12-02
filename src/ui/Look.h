
/* SPDX-License-Identifier: MPL-2.0
 * Copyright (C) 2026 swtdr34mz (HYDRATE) */

/* MIDNIGHT SERUM
 * Dark metallic hardware, charcoal recessed panels, electric cyan illumination
 * and violet secondary accents.
 */
#pragma once
#include <juce_audio_utils/juce_audio_utils.h>

namespace hyui
{
namespace col
{
const juce::Colour
    panel{0xff202a38},
    well{0xff080f1b},
    wellEdge{0xff3d5269},
    title{0xffb7c8dc},
    legend{0xffe6edf5},
    dim{0xff8798aa},
    orangeLit{0xffef78c8},
    orangeDim{0xff985b91},
    whiteLit{0xffffffff},
    blueLit{0xff3de7ff},
    oledBg{0xff050914},
    oled{0xffe5f7ff},
    oledDim{0xff7895ae},
    line{0xff536b82};
}

enum class Face { label, bold, heavy, mono };

struct UiResources {
    UiResources() = default;
    ~UiResources();
};

juce::Font font(Face f, float height);

class Look : public juce::LookAndFeel_V4
{
public:
    Look();
    juce::Typeface::Ptr getTypefaceForFont(const juce::Font &) override;
    juce::Font getPopupMenuFont() override { return font(Face::label, 15.0f); }
    void drawPopupMenuBackground(juce::Graphics &, int w, int h) override;
};

/* Main metallic chassis and recessed sections */
void drawPanel(juce::Graphics &, juce::Rectangle<float> r, float density);
void drawWell(juce::Graphics &, juce::Rectangle<float> r, const juce::String &title);

/* Metallic surface and finish */
void drawMetal(juce::Graphics &, juce::Rectangle<float> r, float density);
void drawSurface(juce::Graphics &, juce::Rectangle<float> r, float density);

/* Encoder knobs */
void drawKnobBody(juce::Graphics &, juce::Rectangle<float> r);
void drawKnobPointer(juce::Graphics &, juce::Rectangle<float> r, float pos);

/* Encoder LED ring */
void drawLedRing(juce::Graphics &, juce::Point<float> c, float radius,
                 float pos, bool bipolar, bool active);

/* Buttons */
enum class Lit { white, orange, blue };

/* Print scaling */
inline float printScale = 1.0f;
inline float printSize(float s)
{
    return s < 14.0f ? juce::jmin(14.0f, s * printScale) : s;
}

inline float legendSize(float s)
{
    return printScale > 1.0f
        ? juce::jmax(s * 1.2f, juce::jmin(15.0f, s * 1.55f))
        : s;
}

void drawButton(juce::Graphics &, juce::Rectangle<float> r,
                const juce::String &text, bool on, bool down, Lit kind,
                float textSize = 10.0f, bool dimLegend = true);

void drawLed(juce::Graphics &, juce::Point<float> c, float r,
             float level, juce::Colour colour);

void drawLegend(juce::Graphics &, const juce::String &,
                juce::Rectangle<float>, float size = 12.0f,
                juce::Justification j = juce::Justification::centred,
                juce::Colour c = col::legend);

void drawTag(juce::Graphics &, juce::Rectangle<float> r);

} // namespace hyui
