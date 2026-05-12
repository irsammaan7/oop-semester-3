/*
 * Block.h
 *
 *  Created on: Mar 18, 2023
 *      Author: i22-1668
 */

#ifndef BLOCK_H_
#define BLOCK_H_

#include <iostream>
#include <cstring>

using namespace std;

class Block
{
    float length, width, height;
    string const materials;
    string colors;

    public:
        Block();
        Block(float l, float w, float h, string colors, string m="Card");
        void setLength(float l);
        float getLength();
        void setWidth(int w);
        float getWidth();
        void setHeight(float h);
        void setColor(string c);
        string getColor();
        float getHeight();
        float getVolume();
        float getSurfaceArea();
        int static countofBlocks();

};

#endif /* BLOCK_H_ */