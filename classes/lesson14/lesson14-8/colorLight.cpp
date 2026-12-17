#include <iostream>


class StatusLight
{
    public:
        void setColor(int r, int g, int b) 
        {
            red = clampByte(r);
            green = clampByte(g);
            blue = clampByte(b);
        }
        int getRed() const
        {
            return red;
        }
        int getGreen() const
        {
            return green;
        }
        int getBlue() const {
            return blue;
        }

        bool isOff() const
        {
             if(red == 0 && green == 0 && blue == 0) {return true;}
             else {return false;}
        }


    private:
        static int clampByte(int v)                     
    {
        if (v < 0)   { v = 0; }
        if (v > 255) { v = 255; }
        return v;
    }

        int red{ 0 };
        int green{ 0 };
        int blue{ 0 };

};

void show(const char* name, const StatusLight& l)
{
    std::cout << name << " " << l.getRed() << " " << l.getGreen() << " " << l.getBlue()
     << " OFF=" << l.isOff()<< '\n';
}


int main()
{
    std::cout << std::boolalpha;
    StatusLight light{};
    show("start", light);

    light.setColor(255, 0, 0);
    show("start", light);

    light.setColor(0, 128, 255);
    show("start", light);

    light.setColor(300, -20, 90);
    show("start", light);

    light.setColor(0, 0, 0);
    show("start", light);
}