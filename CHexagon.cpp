#pragma once
# include <string>
# include <iostream>
using namespace std;
#include "CHexagon.h"
#include "GUI/Input.h"
#include "Figures/CFigure.h"
#include "Figures/CRectangle.h"
#include "CTriangle.h"


CHexagon::CHexagon(Point P1, GfxInfo FigureGfxInfo) :CFigure(FigureGfxInfo)
{
	Center = P1;
}
void CHexagon::Draw(Output* pOut) const
{
    //Call Output::DrawSquare to draw a Square on the screen	
    pOut->DrawHexagon(Center, FigGfxInfo, Selected);
}

bool CHexagon::IsIncluded(int x, int y ) const {
    // the hexagon is symmetric so check one quarter only
    int dx = abs(x - Center.x);
    int dy = abs(y - Center.y);
    if (dx > 60 || dy > 52) {
        return false;
    }
    // the sloped edge goes from (60,0) to (30,52)
    return 52 * dx + 30 * dy <= 52 * 60;
}

FigureName CHexagon::GetFigureName() const {
    return HEXAGON;
}
void CHexagon::PrintFigureInfo(Output* pOut) const {
    string info = " This is a Hexagon of Center(" + to_string(Center.x) + ", " + to_string(Center.y) +
        "), and side length is  " + to_string(60);
    pOut->PrintMessage(info);
}
