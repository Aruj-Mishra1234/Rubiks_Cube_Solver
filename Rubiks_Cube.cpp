#include "Rubiks_Cube.hpp"
#include <string>
#include <ctime>
#include <cstdlib>

//Given a color return it's first letter
char RubiksCube::getColorLetter(COLOR color)
{
    switch (color)
    {
        case COLOR::BLUE:
            return 'B';
        case COLOR::GREEN:
            return 'G';
        case COLOR::RED:
            return 'R';
        case COLOR::YELLOW:
            return 'Y';
        case COLOR::WHITE:
            return 'W';
        case COLOR::ORANGE:
            return 'O';
    }
}

// Describe a move using an index
string RubiksCube::getMove(MOVE ind)
{
    switch (ind)
    {
        case MOVE::L:
            return "L";
        case MOVE::LPRIME:
            return "L'";
        case MOVE::L2:
            return "L2";
        case MOVE::R:
            return "R";
        case MOVE::RPRIME:
            return "R'";
        case MOVE::R2:
            return "R2";
        case MOVE::U:
            return "U";
        case MOVE::UPRIME:
            return "U'";
        case MOVE::U2:
            return "U2";
        case MOVE::D:
            return "D";
        case MOVE::DPRIME:
            return "D'";
        case MOVE::D2:
            return "D2";
        case MOVE::F:
            return "F";
        case MOVE::FPRIME:
            return "F'";
        case MOVE::F2:
            return "F2";
        case MOVE::B:
            return "B";
        case MOVE::BPRIME:
            return "B'";
        case MOVE::B2:
            return "B2";
    }
}

// Perform a move operation on the Rubiks cube using a Move index.
RubiksCube &RubiksCube::move(MOVE ind)
{
    switch (ind)
    {
        case MOVE::L:
            return this -> L();
        case MOVE::LPRIME:
            return this -> LPrime();
        case MOVE::L2:
            return this -> L2();
        case MOVE::R:
            return this -> R();
        case MOVE::RPRIME:
            return this -> RPrime();
        case MOVE::R2:
            return this -> R2();
        case MOVE::U:
            return this -> U();
        case MOVE::UPRIME:
            return this -> UPrime();
        case MOVE::U2:
            return this -> U2();
        case MOVE::D:
            return this -> D();
        case MOVE::DPRIME:
            return this -> DPrime();
        case MOVE::D2:
            return this -> D2();
        case MOVE::F:
            return this -> F();
        case MOVE::FPRIME:
            return this -> FPrime();
        case MOVE::F2:
            return this -> F2();
        case MOVE::B:
            return this -> B();
        case MOVE::BPRIME:
            return this -> BPrime();
        case MOVE::B2:
            return this -> B2();
    }
}

// Invert a move.
RubiksCube &RubiksCube::invert(MOVE ind)
{
    switch (ind)
    {
        case MOVE::L:
            return this -> LPrime();
        case MOVE::LPRIME:
            return this -> L();
        case MOVE::L2:
            return this -> L2();
        case MOVE::R:
            return this -> RPrime();
        case MOVE::RPRIME:
            return this -> R();
        case MOVE::R2:
            return this -> R2();
        case MOVE::U:
            return this -> UPrime();
        case MOVE::UPRIME:
            return this -> U();
        case MOVE::U2:
            return this -> U2();
        case MOVE::D:
            return this -> DPrime();
        case MOVE::DPRIME:
            return this -> D();
        case MOVE::D2:
            return this -> D2();
        case MOVE::F:
            return this -> FPrime();
        case MOVE::FPRIME:
            return this -> F();
        case MOVE::F2:
            return this -> F2();
        case MOVE::B:
            return this -> BPrime();
        case MOVE::BPRIME:
            return this -> B();
        case MOVE::B2:
            return this -> B2();
    }
}

// print the Rubik's cube
void RubiksCube::print() const
{
    cout << "Rubik's Cube:\n\n";
    for (int row = 0; row <= 2; row++)
    {
        // print the UP face
        for (unsigned i = 0; i < 7; i++) cout << ' ';
        for (int col = 0; col <= 2; col++) cout << getColorLetter(getColor(FACE::UP, row, col)) << ' ';
        cout << '\n';
    }
    cout << '\n';

    for (int row = 0; row <= 2; row++)
    {
        // print the LEFT face
        for (int col = 0; col <= 2; col++) cout << getColorLetter(getColor(FACE::LEFT, row, col)) << ' ';
        cout << ' ';

        // print the FRONT face
        for (int col = 0; col <= 2; col++) cout << getColorLetter(getColor(FACE::FRONT, row, col)) << ' ';
        cout << ' ';

        // print the RIGHT face
        for (int col = 0; col <= 2; col++) cout << getColorLetter(getColor(FACE::RIGHT, row, col)) << ' ';
        cout << ' ';

        // print the BACK face
        for (int col = 0; col <= 2; col++) cout << getColorLetter(getColor(FACE::BACK, row, col)) << ' ';
        cout << '\n';
    }
    cout << "\n";

    for (int row = 0; row <= 2; row++)
    {
        // print the DOWN face
        for (unsigned i = 0; i < 7; i++) cout << ' ';
        for (int col = 0; col <= 2; col++) cout << getColorLetter(getColor(FACE::DOWN, row, col)) << ' ';
        cout << '\n';
    }
    cout << '\n';
}

vector<RubiksCube::MOVE> RubiksCube::randomShuffleCube(unsigned int times)
{
    vector<MOVE> moves_performed;
    srand(time(0));
    for (unsigned int i = 0; i < times; i++)
    {
        unsigned int selectMove = (rand() % 18);
        moves_performed.push_back(static_cast<MOVE>(selectMove));
        this -> move(static_cast<MOVE>(selectMove));
    }
    return moves_performed;
}

// Helper function to return string of corner colors
string RubiksCube::getCornerColorString(uint8_t ind) const
{
    string str = "";
    switch (ind)
    {
        // UFR
        case 0:
            str += getColorLetter(getColor(FACE::UP, 2, 2));
            str += getColorLetter(getColor(FACE::FRONT, 0, 2));
            str += getColorLetter(getColor(FACE::RIGHT, 0, 0));
            return str;

        // UFL
        case 1:
            str += getColorLetter(getColor(FACE::UP, 2, 0));
            str += getColorLetter(getColor(FACE::FRONT, 0, 0));
            str += getColorLetter(getColor(FACE::LEFT, 0, 2));
            return str;

        // UBL
        case 2:
            str += getColorLetter(getColor(FACE::UP, 0, 0));
            str += getColorLetter(getColor(FACE::BACK, 0, 2));
            str += getColorLetter(getColor(FACE::LEFT, 0, 0));
            return str;

        // UBR
        case 3:
            str += getColorLetter(getColor(FACE::UP, 0, 2));
            str += getColorLetter(getColor(FACE::BACK, 0, 0));
            str += getColorLetter(getColor(FACE::RIGHT, 0, 2));
            return str;

        // DFR
        case 4:
            str += getColorLetter(getColor(FACE::DOWN, 0, 2));
            str += getColorLetter(getColor(FACE::FRONT, 2, 2));
            str += getColorLetter(getColor(FACE::RIGHT, 2, 0));
            return str;

        // DFL
        case 5:
            str += getColorLetter(getColor(FACE::DOWN, 0, 0));
            str += getColorLetter(getColor(FACE::FRONT, 2, 0));
            str += getColorLetter(getColor(FACE::LEFT, 2, 2));
            return str;

        // DBR
        case 6:
            str += getColorLetter(getColor(FACE::DOWN, 2, 2));
            str += getColorLetter(getColor(FACE::BACK, 2, 0));
            str += getColorLetter(getColor(FACE::RIGHT, 2, 2));
            return str;

        // DBL
        case 7:
            str += getColorLetter(getColor(FACE::DOWN, 2, 0));
            str += getColorLetter(getColor(FACE::BACK, 2, 2));
            str += getColorLetter(getColor(FACE::LEFT, 2, 0));
            return str;
    }
}

uint8_t RubiksCube::getCornerIndex(uint8_t ind) const
{
    string corner = getCornerColorString(ind);
    uint8_t ret = 0;
    for (char c : corner)
    {
        if (c != 'W' && c != 'Y') continue;
        if (c == 'Y') ret |= (1 << 2);
    }
    for (auto c: corner)
    {
        if (c != 'R' && c != 'O') continue;
        if (c == 'O') ret |= (1 << 1);
    }
    for (auto c: corner) 
    {
        if (c != 'B' && c != 'G') continue;
        if (c == 'G') ret |= (1 << 0);
    }
    return ret;
}

uint8_t RubiksCube::getCornerOrientation(uint8_t ind) const
{
    string corner = getCornerColorString(ind);
    string actual_str = "";
    for (auto c: corner) 
    {
        if (c != 'W' && c != 'Y') continue;
        actual_str.push_back(c);
    }
    if (corner[1] == actual_str[0]) return 1;
    else if (corner[2] == actual_str[0]) return 2;
    else return 0;
}