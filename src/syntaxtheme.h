// SPDX-FileCopyrightText: 2026 Reion Wong <reionwong@gmail.com>
// SPDX-License-Identifier: BSD-3-Clause

#ifndef SYNTAXTHEME_H
#define SYNTAXTHEME_H

#include "syntax.h"

#include "ui/geometry.h"

// The text area's own colours and one per syntax style, in a light and a dark
// variant that follow the system appearance.
struct SyntaxTheme
{
    dot::ui::Color background;
    dot::ui::Color text;
    dot::ui::Color gutterText;
    dot::ui::Color currentLine;
    dot::ui::Color selection;
    dot::ui::Color match;
    dot::ui::Color currentMatch;
    dot::ui::Color bracket;
    dot::ui::Color whitespace;
    dot::ui::Color styles[int(SyntaxStyle::Count)];

    static SyntaxTheme theme(bool dark, dot::ui::Color accent);
    // The background the theme gives the text area, which the window takes.
    static dot::ui::Color windowBackground(bool dark);
};

#endif
