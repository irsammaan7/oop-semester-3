#include <iostream>
#include <string>

using namespace std;

class Block
{
    float length, width, height;
    string const materials;
    string colors;
    int static count;

    public:
        Block():length(0),width(0),height(0),materials(""),colors("")
        {
            countofBlocks();
        }
        Block(float l, float w, float h, string colors, string m="Card"):length(l), width(w), height(h), materials(m)
        {
            countofBlocks();
        }
        void setLength(float l)
        {
            length = l;
        }
        float getLength()
        {
            return length;
        }
        void setWidth(int w)
        {
            width = w;
        }
        float getWidth()
        {
            return width;
        }
        void setHeight(float h)
        {
            height = h;
        }
        void setColor(string c)
        {
            colors = c;
        }
        string getColor()
        {
            return colors;
        }
        float getHeight()
        {
            return height;
        }
        float getVolume()
        {
            return (height*length*width);
        }
        float getSurfaceArea()
        {
            return(2*(length*width + length*height + width*height));
        }
        int static countofBlocks()
        {
            count++;
            return count;
        }

};

int main()
{
    Block b1;
    cout<<b1.countofBlocks<<endl;
    Block b2;
    cout<<b1.countofBlocks<<endl;
    return 0;
}