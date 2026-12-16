// Converted from tribes.class of PTH.jar (Prehistoric Tribes 0.1.28)
#include "game.h"

void J_tribes::m_startApp()
{
        if (this->var_f_a != nullptr) {
            this->var_f_a->m_e();
            return;
        }
        this->var_javax_microedition_lcdui_Display_a = Display::getDisplay(this);
        Thread* thread = new Thread(this);
        thread->start();
}

void J_tribes::m_pauseApp()
{
        if (this->var_f_a != nullptr) {
            this->var_f_a->m_d();
        }
}

void J_tribes::m_destroyApp(bool bl)
{
        if (this->var_f_a != nullptr) {
            this->var_f_a->m_void_b();
        }
}

void J_tribes::m_run()
{
        System::gc();
        Thread::yield();
        this->var_d_a = new J_d(this);
        this->var_d_a->m_a();
        this->var_d_a->var_byte_a = 0;
        this->var_javax_microedition_lcdui_Display_a->setCurrent(this->var_d_a);
        J_tribes::m_a(1000);
        this->var_d_a->m_a();
        J_tribes::m_a(2000);
        this->var_d_a->var_byte_a = 1;
        this->var_d_a->m_a();
        System::gc();
        Thread::yield();
        J_tribes::m_a(2000);
        this->var_d_a->var_byte_a = (jbyte)2;
        this->var_d_a->m_a();
        Thread::yield();
        this->var_d_a->var_byte_a = (jbyte)5;
        this->var_f_a = new J_f(this);
        this->var_f_a->m_void_a();
}

void J_tribes::m_a(int n)
{
        try {
            Thread::sleep(n);
            return;
        }
        catch (...) {
            return;
        }
}

J_tribes::J_tribes()
{


}

void J_tribes::staticInit()
{

}
