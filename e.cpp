// Converted from e.class of PTH.jar (Prehistoric Tribes 0.1.28)
#include "game.h"

void J_e::m_a()
{
        System::gc();
        Thread::yield();
        int n = 0;
        this->var_f_a->var_short_arr_arr_b = newArr1<Arr<jshort > >(11);
        this->var_f_a->var_byte_arr_arr_j = newArr1<Arr<jbyte > >(25);
        for (int i = 0; i <= 24; ++i) {
            this->var_f_a->var_byte_arr_arr_j[i] = newArr1<jbyte >(this->var_short_arr_a[n + 10 + 1]);
            if (i <= 10) {
                this->var_f_a->var_short_arr_arr_b[i] = newArr1<jshort >(this->var_short_arr_a[n]);
            }
            ++n;
        }
        System::gc();
        Thread::yield();
        this->var_f_a->var_javax_microedition_lcdui_Image_arr_arr_a = newArr1<Arr<Image* > >(3);
        this->var_f_a->var_javax_microedition_lcdui_Image_arr_arr_a[2] = newArr1<Image* >(1);
}

void J_e::m_b()
{
        System::gc();
        Thread::yield();
        try {
            int n;
            DataInputStream* dataInputStream = new DataInputStream(getResourceAsStream(String("/pd0")));
            dataInputStream->readByte();
            int n2 = 0;
            for (int i = 0; i <= 10; ++i) {
                for (n = 0; n < this->var_short_arr_a[n2]; ++n) {
                    this->var_f_a->var_short_arr_arr_b[i][n] = dataInputStream->readShort();
                }
                ++n2;
                this->var_f_a->m_void_a(1);
            }
            for (n = 0; n <= 24; ++n) {
                for (int i = 0; i < this->var_short_arr_a[n2]; ++i) {
                    this->var_f_a->var_byte_arr_arr_j[n][i] = dataInputStream->readByte();
                }
                ++n2;
                this->var_f_a->m_void_a(1);
            }
            dataInputStream->close();
            J_f::aV = this->var_f_a->var_byte_arr_arr_j[23][this->var_f_a->var_short_arr_arr_b[10][this->var_f_a->var_short_arr_arr_b[9][548] & 0x1FFF] & 0x1FFF] + 9;
            J_f::aU = (240 - this->var_f_a->var_byte_arr_arr_j[1][1010] * 2) / J_f::aV;
            return;
        }
        catch (...) {
            return;
        }
}

void J_e::m_c()
{
        try {
            System::gc();
            Thread::yield();
            this->var_f_a->var_int_A = 288;
            this->var_f_a->var_byte_O = (jbyte)11;
            this->var_f_a->var_byte_P = (jbyte)((this->var_f_a->var_int_A - 1) / 16 + 1);
            bool bl = false;
            this->var_f_a->var_byte_y = (jbyte)(this->var_f_a->var_byte_O >> 1);
            this->var_f_a->var_byte_A = (jbyte)(this->var_f_a->var_byte_P >> 1);
            this->var_f_a->var_byte_C = this->var_f_a->var_byte_y;
            this->var_f_a->var_byte_D = this->var_f_a->var_byte_A;
            this->var_f_a->var_int_arr_a = arrDone(ArrB<int >(13) << (264) << (264) << (240) << (240) << (240) << (240) << (68) << (240) << (68) << (63) << (240) << (240) << (240));
            this->var_f_a->var_int_arr_b = arrDone(ArrB<int >(13) << (352) << (304) << (22) << (48) << (22) << (48) << (55) << (86) << (49) << (55) << (38) << (0) << (0));
            this->var_f_a->var_int_arr_c = arrDone(ArrB<int >(13) << (0) << (0) << (304) << (304) << (326) << (326) << (0) << (326) << (0) << (0) << (326) << (0) << (0));
            this->var_f_a->var_int_arr_d = arrDone(ArrB<int >(13) << (0) << (16) << (0) << (0) << (298) << (272) << (0) << (234) << (0) << (0) << (282) << (320) << (0));
            this->var_f_a->var_byte_arr_c = arrDone(ArrB<jbyte >(13) << (0) << (1) << (0) << (0) << (0) << (0) << (2) << (0) << (2) << (2) << (0) << (0) << (0));
            this->var_f_a->var_byte_arr_d = arrDone(ArrB<jbyte >(13) << (0) << (0) << (6) << (0) << (0) << (0) << (0) << (0) << (0) << (0) << (0) << (0) << (0));
            J_f::var_javax_microedition_lcdui_Image_arr_a[this->var_f_a->var_byte_arr_c[1]] = Image::createImage((int)264, (int)304);
            J_f::var_javax_microedition_lcdui_Graphics_arr_a[this->var_f_a->var_byte_arr_c[1]] = J_f::var_javax_microedition_lcdui_Image_arr_a[this->var_f_a->var_byte_arr_c[1]]->getGraphics();
            J_f::var_javax_microedition_lcdui_Image_arr_a[3] = Image::createImage((int)264, (int)304);
            J_f::var_javax_microedition_lcdui_Graphics_arr_a[3] = J_f::var_javax_microedition_lcdui_Image_arr_a[3]->getGraphics();
            J_f::var_javax_microedition_lcdui_Image_arr_a[this->var_f_a->var_byte_arr_c[6]] = Image::createImage((int)79, (int)63);
            J_f::var_javax_microedition_lcdui_Graphics_arr_a[this->var_f_a->var_byte_arr_c[6]] = J_f::var_javax_microedition_lcdui_Image_arr_a[this->var_f_a->var_byte_arr_c[6]]->getGraphics();
            this->var_f_a->bb = this->var_f_a->var_int_arr_b[2];
            return;
        }
        catch (...) {
            return;
        }
}

void J_e::m_d()
{
        {
            System::gc();
            Thread::yield();
            jbyte by = this->var_byte_arr_a[this->var_byte_a];
            jbyte by2 = 0;
            try {
                System::gc();
                Thread::yield();
                DataInputStream* dataInputStream = new DataInputStream(getResourceAsStream(this->var_java_lang_String_arr_a[this->var_byte_a]));
                Arr<jbyte > byArray = newArr1<jbyte >(62502);
                dataInputStream->read(byArray);
                dataInputStream->close();
                int n = 0;
                for (by2 = 0; by2 < by; by2 = (jbyte)(by2 + 1)) {
                    jbyte by3 = (jbyte)(byArray[n] & 0xFF);
                    ++n;
                    if (by2 == 0) {
                        this->var_f_a->var_javax_microedition_lcdui_Image_arr_arr_a[this->var_byte_a] = newArr1<Image* >(by);
                    }
                    if (by3 == 255) goto __END_block7;
                    jshort s = (jshort)(by3 << 8 | byArray[n] & 0xFF);
                    ++n;
                    try {
                        if (by2 < 27) {
                            this->var_f_a->var_javax_microedition_lcdui_Image_arr_arr_a[this->var_byte_a][by2] = Image::createImage(byArray, (int)n, (int)s);
                        }
                    }
                    catch (...) {}
                    n += s;
                    this->var_f_a->m_void_a(2);
                    System::gc();
                    Thread::yield();
                }
                return;
            }
            catch (...) {}
        } __END_block7:;
}

void J_e::m_e()
{
        System::gc();
        Thread::yield();
        this->var_f_a->var_c_a = new J_c(this->var_f_a);
        this->var_f_a->var_c_a->var_byte_arr_f = newArr1<jbyte >(122);
        this->var_f_a->var_c_a->var_byte_arr_e = newArr1<jbyte >(33);
        this->var_f_a->var_c_a->var_byte_arr_arr_b = newArr2<jbyte >(33, 25);
        this->var_f_a->var_c_a->var_byte_arr_arr_c = newArr2<jbyte >(33, 25);
        this->var_f_a->var_c_a->var_byte_arr_d = newArr1<jbyte >(33);
        this->var_f_a->var_c_a->var_short_arr_d = newArr1<jshort >(33);
        this->var_f_a->var_c_a->var_short_arr_e = newArr1<jshort >(33);
        this->var_f_a->var_c_a->var_short_arr_f = newArr1<jshort >(33);
        this->var_f_a->var_c_a->var_short_arr_g = newArr1<jshort >(250);
        this->var_f_a->var_c_a->var_short_arr_h = newArr1<jshort >(250);
        this->var_f_a->var_c_a->m_b(0);
}

void J_e::m_f()
{
        System::gc();
        Thread::yield();
        this->var_f_a->var_byte_arr_a = newArr1<jbyte >(17638);
        this->var_f_a->var_short_arr_a = newArr1<jshort >(312);
        this->var_f_a->var_short_arr_b = newArr1<jshort >(570);
        this->var_f_a->var_short_arr_c = newArr1<jshort >(5);
        InputStream* inputStream = nullptr;
        try {
            inputStream = getResourceAsStream(String("/a"));
            if (inputStream != nullptr) {
                int n;
                int n2;
                int n3;
                int n4;
                this->var_f_a->var_short_arr_c[0] = 0;
                this->var_f_a->var_short_arr_a[0] = 0;
                for (n4 = 0; n4 < 312; ++n4) {
                    n3 = inputStream->read() & 0xFF;
                    n2 = inputStream->read() & 0xFF;
                    n = (n2 << 8) + n3;
                    if (n4 < 311) {
                        this->var_f_a->var_short_arr_a[n4 + 1] = (jshort)(this->var_f_a->var_short_arr_a[n4] + n);
                    }
                    if (n <= 0) continue;
                    inputStream->read(this->var_f_a->var_byte_arr_a, this->var_f_a->var_short_arr_a[n4], n);
                }
                for (n4 = 0; n4 < 5; ++n4) {
                    n3 = inputStream->read() & 0xFF;
                    n2 = inputStream->read() & 0xFF;
                    n = (n2 << 8) + n3;
                    if (n4 < 4) {
                        this->var_f_a->var_short_arr_c[n4 + 1] = (jshort)(this->var_f_a->var_short_arr_c[n4] + n);
                    }
                    for (n3 = 0; n3 < n; ++n3) {
                        n2 = inputStream->read() & 0xFF;
                        this->var_f_a->var_short_arr_b[this->var_f_a->var_short_arr_c[n4] + n3] = (jshort)(((inputStream->read() & 0xFF) << 8) + n2);
                    }
                }
            }
            inputStream->close();
            return;
        }
        catch (...) {
            return;
        }
}

void J_e::m_g()
{
        try {
            System::gc();
            Thread::yield();
            J_f::var_short_arr_e = arrDone(ArrB<jshort >(5) << (8014) << (6315) << (5648) << (3405) << (3234));
            J_f::var_short_arr_f = arrDone(ArrB<jshort >(5) << (0) << (8014) << (14329) << (19977) << (23382));
            J_f::var_byte_arr_w = newArr1<jbyte >(26616);
            this->var_f_a->var_byte_arr_b = arrDone(ArrB<jbyte >(6) << (0) << (1) << (2) << (3) << (4) << (4));
            InputStream* inputStream = getResourceAsStream(String("/sa"));
            inputStream->read(J_f::var_byte_arr_w, 0, 26616);
            inputStream->close();
            return;
        }
        catch (...) {
            return;
        }
}

void J_e::m_h()
{
        try {
            System::gc();
            Thread::yield();
            this->var_f_a->var_int_arr_h = arrDone(ArrB<int >(10) << (0) << (2545) << (6965) << (10649) << (15487) << (22633) << (27261) << (31708) << (35466) << (39214));
            this->var_f_a->var_byte_arr_v = newArr1<jbyte >(42381);
            InputStream* inputStream = getResourceAsStream(String("/ma"));
            inputStream->read(this->var_f_a->var_byte_arr_v, 0, 42381);
            inputStream->close();
            return;
        }
        catch (...) {
            return;
        }
}

void J_e::m_i()
{
        System::gc();
        Thread::yield();
        this->var_f_a->var_byte_arr_e = newArr1<jbyte >(9983);
        this->var_f_a->var_byte_arr_arr_b = newArr2<jbyte >(96, 96);
        this->var_f_a->var_byte_arr_arr_c = newArr2<jbyte >(96, 96);
        this->var_f_a->var_int_arr_arr_a = newArr2<int >(3, 4);
        try {
            this->var_f_a->var_java_lang_String_a = this->var_f_a->var_tribes_a->getAppProperty(String("MIDlet-Version"));
            this->var_f_a->var_boolean_d = this->var_f_a->var_tribes_a->getAppProperty(String("GameLinkEnabled"))->equals(String("true"));
            this->var_f_a->var_boolean_a = this->var_f_a->var_tribes_a->getAppProperty(String("Cheat-Support"))->equals(String("on"));
        }
        catch (...) {}
        if (!this->var_f_a->var_boolean_d) {
            return;
        }
        
        this->var_f_a->var_byte_U = 1;
}

J_e::J_e(J_f* f2)
{
this->var_short_arr_a = arrDone(ArrB<jshort >(36) << (119) << (1291) << (162) << (162) << (2782) << (144) << (1069) << (6903) << (823) << (1721) << (5492) << (119) << (1291) << (1291) << (1291) << (162) << (162) << (162) << (2782) << (2782) << (144) << (1069) << (1069) << (6903) << (6903) << (6903) << (823) << (1721) << (42) << (5492) << (5492) << (1810) << (1810) << (1810) << (1810) << (1810));
this->var_byte_arr_a = arrDone(ArrB<jbyte >(3) << (31) << (6) << (12));
this->var_java_lang_String_arr_a = arrDone(ArrB<String >(3) << (String("/pi0")) << (String("/pi9")) << (String("/pi8")));
        this->var_f_a = f2;
        this->m_a();
        this->m_c();
        this->m_i();
        this->var_byte_a = 0;
        this->m_d();
        this->var_byte_a = 1;
        this->m_d();
        this->m_b();
        this->m_f();
        this->m_e();
        this->m_g();
        this->m_h();
}

void J_e::staticInit()
{

}
