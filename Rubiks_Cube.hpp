#ifndef RUBIKSCUBE_H

#define RUBIKSCUBE_H

#include <iostream>
#include <vector>
using namespace std;



// Defining a base class for all Rubik's Cube Model.
class RubiksCube
{
    public:
    // using enum classes for type safety and class-level scope
        enum class FACE
        {
            UP,
            LEFT,
            FRONT,
            RIGHT,
            BACK,
            DOWN
        };

        enum class COLOR
        {
            WHITE,
            GREEN,
            RED,
            BLUE,
            ORANGE,
            YELLOW
        };

        enum class MOVE
        {
            L, LPRIME, L2,
            R, RPRIME, R2,
            U, UPRIME, U2,
            D, DPRIME, D2,
            F, FPRIME, F2,
            B, BPRIME, B2
        };

        /*
            * Returns the color of the cell at (row, col) in face.
            * If Rubik's Cube face is pointing at you, then the row numbering starts from the
              top to bottom, and column numbering starts from the left to right.
            * The rows and columns are 0-indexed.
        */
        virtual COLOR getColor(FACE face, unsigned row, unsigned col) const = 0;

        // Returns the first letter of the given COLOR
        static char getColorLetter(COLOR color);

        // Returns true if the Rubik Cube is solved, otherwise returns false.
        virtual bool isSolved() const = 0;

        // Returns the move in the string format.
        static string getMove(MOVE ind);

        /*
            * Print the Rubik Cube in Planar format.
            * The cube is laid out as follows:
                * The sides:
                        U
                    L F R B
                        D
                * Color wise:
                              W W W
                              W W W
                              W W W
                    
                      G G G   R R R   B B B   O O O
                      G G G   R R R   B B B   O O O
                      G G G   R R R   B B B   O O O
                    
                              Y Y Y
                              Y Y Y
                              Y Y Y

            * Row and Column Numberings:
                * rx -> row numbering
                * cx -> column numbering
                * bx -> both row and column numbering
                
                             b0 c1 c2
                             r1  .  .
                             r2  .  .
                
                  b0 c1 c2   b0 c1 c2   b0 c1 c2   b0 c1 c2
                  r1  .  .   r1  .  .   r1  .  .   r1  .  .
                  r2  .  .   r2  .  .   r2  .  .   r2  .  .
                
                             b0 c1 c2
                             r1  .  .
                             r2  .  .
        */
        void print() const;

        // Randomly shuffle the cube with 'times' moves and returns the moves performed.
        vector<MOVE> randomShuffleCube(unsigned int times);

        // Perform moves on the Rubik Cube
        RubiksCube &move(MOVE ind);

        // Invert a move
        RubiksCube &invert(MOVE ind);

        /*
            Rotational Moves on the Rubik Cubes:        
                * F, F’, F2,
                * U, U’, U2,
                * L, L’, L2,
                * D, D’, D2,
                * R, R’, R2,
                * B, B’, B2
        */
        virtual RubiksCube &F() = 0;

        virtual RubiksCube &FPrime() = 0;

        virtual RubiksCube &F2() = 0;

        virtual RubiksCube &U() = 0;

        virtual RubiksCube &UPrime() = 0;

        virtual RubiksCube &U2() = 0;

        virtual RubiksCube &L() = 0;

        virtual RubiksCube &LPrime() = 0;

        virtual RubiksCube &L2() = 0;

        virtual RubiksCube &R() = 0;

        virtual RubiksCube &RPrime() = 0;

        virtual RubiksCube &R2() = 0;

        virtual RubiksCube &D() = 0;

        virtual RubiksCube &DPrime() = 0;

        virtual RubiksCube &D2() = 0;

        virtual RubiksCube &B() = 0;

        virtual RubiksCube &BPrime() = 0;

        virtual RubiksCube &B2() = 0;

        string getCornerColorString(uint8_t ind) const;

        uint8_t getCornerIndex(uint8_t ind) const;

        uint8_t getCornerOrientation(uint8_t ind) const;
};


#endif