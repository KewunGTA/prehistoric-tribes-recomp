// Converted from d.class of PTH.jar (Prehistoric Tribes 0.1.28)
#include "game.h"

void J_d::m_paint(Graphics* graphics)
{
        graphics->drawImage(J_f::var_javax_microedition_lcdui_Image_arr_a[0], -11, -8, 0);
}

void J_d::m_a()
{
        if (!this->var_boolean_a) {
            this->var_boolean_a = true;
            J_f::var_javax_microedition_lcdui_Image_arr_a[0] = Image::createImage((int)264, (int)352);
            J_f::var_javax_microedition_lcdui_Graphics_arr_a[0] = J_f::var_javax_microedition_lcdui_Image_arr_a[0]->getGraphics();
        }
        try {
            if (this->var_byte_a < 4) {
                J_f::var_javax_microedition_lcdui_Graphics_arr_a[0]->setColor(0xFFFFFF);
                J_d::m_b();
                J_f::var_javax_microedition_lcdui_Graphics_arr_a[0]->drawImage(Image::createImage((String("/l") + this->var_byte_a)), 131, 168, 3);
            }
        }
        catch (...) {}
        this->repaint();
}

void J_d::m_b()
{
        J_f::var_javax_microedition_lcdui_Graphics_arr_a[0]->fillRect(11, 8, 240, 321);
}

void J_d::m_keyPressed(int n)
{

}

J_d::J_d(J_tribes* tribes2)
{
this->var_byte_a = 0;
        this->setFullScreenMode(true);
}

void J_d::staticInit()
{

}
