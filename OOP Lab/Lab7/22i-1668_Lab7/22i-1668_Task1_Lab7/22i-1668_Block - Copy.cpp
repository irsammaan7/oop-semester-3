/*
 *  Block.cpp
 *
 *  Created on: Mar 18, 2023
 *  Author: i22-1668
 */

#include <iostream>
#include <string>
#include "22i-1668_Block.h"

using namespace std;


        Block :: Block():length(0),width(0),height(0),materials(""),colors("")
        {
            countofBlocks();
        }
        Block :: Block(float l, float w, float h, string colors, string m):length(l), width(w), height(h), materials(m)
        {
            //countofBlocks();
        }
        void Block :: setLength(float l)
        {
            length = l;
        }
        float Block :: getLength()
        {
            return length;
        }
        void Block :: setWidth(int w)
        {
            width = w;
        }
        float Block :: getWidth()
        {
            return width;
        }
        void Block :: setHeight(float h)
        {
            height = h;
        }
        void Block :: setColor(string c)
        {
            colors = c;
        }
        string Block :: getColor()
        {
            return colors;
        }
        float Block :: getHeight()
        {
            return height;
        }
        float Block :: getVolume()
        {
            return (height*length*width);
        }
        float Block :: getSurfaceArea()
        {
            return(2*(length*width + length*height + width*height));
        }
        int Block:: countofBlocks()
        {
            int static count;
            count++;
            return count;
        }



int main()
{
    return 0;
}
