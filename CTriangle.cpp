#include "CTriangle.h"
# include <string>
# include <iostream>
using namespace std;

CTriangle::CTriangle(Point P1, Point P2, Point P3, GfxInfo FigureGfxInfo) :CFigure(FigureGfxInfo)
{
	Corner1 = P1;
	Corner2 = P2;
	Corner3 = P3;
}


void CTriangle::Draw(Output* pOut) const
{
	//Call Output::DrawRect to draw a Triangle on the screen	
	pOut->DrawTri(Corner1, Corner2, Corner3, FigGfxInfo, Selected);
}
bool CTriangle::IsIncluded(int x , int y) const
{
	// the point is inside if it is on the same side of the three edges
	int d1 = (Corner2.x - Corner1.x) * (y - Corner1.y) - (Corner2.y - Corner1.y) * (x - Corner1.x);
	int d2 = (Corner3.x - Corner2.x) * (y - Corner2.y) - (Corner3.y - Corner2.y) * (x - Corner2.x);
	int d3 = (Corner1.x - Corner3.x) * (y - Corner3.y) - (Corner1.y - Corner3.y) * (x - Corner3.x);

	bool negative = (d1 < 0) || (d2 < 0) || (d3 < 0);
	bool positive = (d1 > 0) || (d2 > 0) || (d3 > 0);
	return !(negative && positive);
}
FigureName CTriangle::GetFigureName() const {
	return TRIANGLE;
}
void CTriangle::PrintFigureInfo(Output* pOut) const {
	string info = " This is a Triangle with corner 1 (" + to_string(Corner1.x) + ", " + to_string(Corner1.y) +
		"), and corner2  (" + to_string(Corner2.x) + ", " + to_string(Corner2.y) + "), and corner3  (" + to_string(Corner3.x) + ", " + to_string(Corner3.y) + ")";
	pOut->PrintMessage(info);
}
