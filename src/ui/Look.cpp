void drawPanel(juce::Graphics &g, juce::Rectangle<float> r, float)
{
    using namespace juce;

    ColourGradient chassis(
        Colour(0xff35465a),
        r.getX(), r.getY(),
        Colour(0xff111a28),
        r.getRight(), r.getBottom(),
        false);

    chassis.addColour(0.35, Colour(0xff29394d));
    chassis.addColour(0.70, Colour(0xff1c2939));

    g.setGradientFill(chassis);
    g.fillRect(r);

    // Subtle metallic highlight along the upper edge.
    g.setColour(Colour(0xff91a9c2).withAlpha(0.16f));
    g.drawLine(r.getX(), r.getY() + 1.0f,
               r.getRight(), r.getY() + 1.0f, 1.5f);

    // Dark lower edge for depth.
    g.setColour(Colours::black.withAlpha(0.55f));
    g.drawLine(r.getX(), r.getBottom() - 1.0f,
               r.getRight(), r.getBottom() - 1.0f, 2.0f);

    // Cyan edge illumination.
    g.setColour(col::blueLit.withAlpha(0.12f));
    g.drawLine(r.getX() + 2.0f, r.getY() + 3.0f,
               r.getRight() - 2.0f, r.getY() + 3.0f, 1.0f);
}
