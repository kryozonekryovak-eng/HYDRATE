
/* SPDX-License-Identifier: MPL-2.0
 * Copyright (C) 2026 swtdr34mz (HYDRATE) */
/* HYDRATE - MIDNIGHT SERUM visual identity.
 * Dark slate chassis, metallic blue-grey surfaces, black knob rings,
 * electric cyan accents, violet-pink highlights and crisp OLED displays.
 * Embedded fonts: Fira Sans, Anonymous Pro (SIL OFL, fonts/). */
#pragma once
#include <juce_audio_utils/juce_audio_utils.h>

namespace hyui
{
namespace col
{
const juce::Colour panel{0xff202a38},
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

/* the panel's steel and its wells (sections) */
void drawPanel(juce::Graphics &, juce::Rectangle<float> r, float density);
void drawWell(juce::Graphics &, juce::Rectangle<float> r, const juce::String &title);
/* the steel's own surface (its tone, coat and brushing), before the inlays */
void drawMetal(juce::Graphics &, juce::Rectangle<float> r, float density);
/* the panel's surface over everything printed: grain, brushing, scratches, dust, the light's fall */
void drawSurface(juce::Graphics &, juce::Rectangle<float> r, float density);
/* an aluminium knob (the cap kept as a picture per size): pos 0..1; pointer drawn on it */
void drawKnobBody(juce::Graphics &, juce::Rectangle<float> r);
void drawKnobPointer(juce::Graphics &, juce::Rectangle<float> r, float pos);
/* an encoder's LED ring: 15 dots, lit to pos (bipolar: from the top) */
void drawLedRing(juce::Graphics &, juce::Point<float> c, float radius, float pos, bool bipolar, bool active);
/* a button: black, its legend lit (white, orange or blue) when on */
enum class Lit { white, orange, blue };

/* the print's size: the desktop panel prints its small legends and its keys' names larger than set,
   readable at the window's usual size; the MPC skin's pictures keep 1 */
inline float printScale = 1.0f;
inline float printSize(float s) { return s < 14.0f ? juce::jmin(14.0f, s * printScale) : s; }

/* the printed legends: readable on a 1080p screen */
inline float legendSize(float s) { return printScale > 1.0f ? juce::jmax(s * 1.2f, juce::jmin(15.0f, s * 1.55f)) : s; }

void drawButton(juce::Graphics &, juce::Rectangle<float> r, const juce::String &text, bool on, bool down, Lit kind,
                float textSize = 10.0f, bool dimLegend = true);
void drawLed(juce::Graphics &, juce::Point<float> c, float r, float level, juce::Colour colour);
void drawLegend(juce::Graphics &, const juce::String &, juce::Rectangle<float>, float size = 12.0f,
                juce::Justification j = juce::Justification::centred, juce::Colour c = col::legend);
void drawTag(juce::Graphics &, juce::Rectangle<float> r);

} // namespace hyui
