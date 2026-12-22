# Paint for Kids

A simple drawing program for children, written in C++ with object-oriented programming.
It was my Programming Techniques project (CMPS102, Cairo University, Spring 2025).

![Drawing shapes](docs/shapes.png)

## What it does

- Draws rectangles, squares, triangles, circles and hexagons in 6 colours
- Selects one or more shapes by clicking inside them, and shows their details or how many of each type are selected
- Deletes the selected shapes, or clears the whole drawing

![Selecting shapes](docs/select.png)

## My part

This was a team project and this repo has **my part only**: the shapes and drawing, select, delete and clear all.
The other toolbar icons (swap, rotate, copy, cut, paste, save, load and play mode) belonged to my teammates, so here they only show a message.

The course gave us the starting framework (the main classes and the rectangle), and the graphics come from the open-source CMUgraphics library.

## How it is built

- `CFigure` is the base class. Each shape inherits from it and has its own `Draw` and `IsIncluded` (is this point inside me?)
- `Action` is the base class for every button, for example `AddSelectAction`
- `ApplicationManager` keeps the list of figures and runs the actions
- `Input` and `Output` are the only classes that use the graphics library

## Run it

Windows only. Open `PT-Project.sln` in Visual Studio 2022 (with "Desktop development with C++"), choose **Debug / Win32** and press F5.
To draw: click a shape, click where you want it, type the colour letter (R, B, K, G, O or Y) and press Enter.
