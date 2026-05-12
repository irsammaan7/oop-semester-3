#include <iostream>

using namespace std;

class rectangle
{
    private:
        float length, width;

    public:
        void setLength(float l)
        {
            length = l;
        }
        float getLength()
        {
            return length;
        }

        void setWidth(float w)
        {
            width = w;
        }
        float getWidth(float length, float width)
        {
            return width;
        }

        float area()
        {
            return (length*width);
        }

        void display()
        {
            cout<<"Length: "<<length<<endl;
            cout<<"Width: "<<width<<endl;
            cout<<"Area: "<<(length*width)<<endl;
        }

        int scaleUp(float length, float width)
        {
            length++;
            width++;
            return (length+width);
        }

};

int main()
{
    return 0;
}