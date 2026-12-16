// Converted from a.class of PTH.jar (Prehistoric Tribes 0.1.28)
#include "game.h"

void J_a::m_c()
{
        try {
            if (this->var_javax_microedition_media_Player_a == nullptr) {
                return;
            }
            if (this->var_javax_microedition_media_Player_a->getState() == 300) {
                this->m_void_a();
            }
            if (this->var_javax_microedition_media_Player_a->getState() != 400) {
                this->var_javax_microedition_media_Player_a->prefetch();
                this->var_javax_microedition_media_Player_a->start();
            }
            return;
        }
        catch (...) {
            return;
        }
}

void J_a::m_void_a()
{
        try {
            if (this->var_javax_microedition_media_Player_a == nullptr) {
                return;
            }
            if (this->var_javax_microedition_media_Player_a->getState() == 400) {
                this->var_javax_microedition_media_Player_a->setMediaTime(0LL);
                this->var_javax_microedition_media_Player_a->stop();
            }
            return;
        }
        catch (...) {
            return;
        }
}

int J_a::m_int_a()
{
        if (this->var_javax_microedition_media_Player_a == nullptr) {
            return -1;
        }
        return this->var_javax_microedition_media_Player_a->getState();
}

void J_a::m_b()
{
        if (this->var_javax_microedition_media_Player_a == nullptr) {
            return;
        }
        if (this->var_javax_microedition_media_Player_a->getState() != 0) {
            this->var_javax_microedition_media_Player_a->close();
        }
}

void J_a::m_a(int n)
{
        try {
            if (this->var_javax_microedition_media_Player_a == nullptr) {
                return;
            }
            this->var_javax_microedition_media_control_VolumeControl_a = this->var_javax_microedition_media_Player_a->getControl(String("VolumeControl"));
            if (n != 0) {
                if (this->var_javax_microedition_media_Player_a->getState() != 400) {
                    this->m_c();
                }
                this->var_javax_microedition_media_control_VolumeControl_a->setLevel(n * 20);
                return;
            }
            this->m_void_a();
        }
        catch (...) {}
}

void J_a::m_playerUpdate(Player* player, String string, void* object)
{
        if (string->equals(String("deviceUnavailable"))) {
            this->m_void_a();
            System::currentTimeMillis();
        }
        if (string->equals(String("deviceAvailable"))) {
            this->m_c();
        }
}

J_a::J_a(String string)
{

        try {
            ByteArrayInputStream* byteArrayInputStream = new ByteArrayInputStream(J_f::var_byte_arr_w, J_f::var_short_arr_f[J_f::var_byte_f], J_f::var_short_arr_e[J_f::var_byte_f]);
            this->var_javax_microedition_media_Player_a = Manager::createPlayer(byteArrayInputStream, string);
            byteArrayInputStream->close();
            this->var_javax_microedition_media_Player_a->realize();
            this->var_javax_microedition_media_Player_a->addPlayerListener(this);
            return;
        }
        catch (...) {
            return;
        }
}

void J_a::staticInit()
{

}
