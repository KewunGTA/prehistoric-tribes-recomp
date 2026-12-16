// Converted from f.class of PTH.jar (Prehistoric Tribes 0.1.28)
#include "game.h"
#include "mouse.h"

int J_f::var_int_a;

int J_f::var_int_b;

jbyte J_f::var_byte_a;

jbyte J_f::var_byte_f;

jbyte J_f::var_byte_g;

bool J_f::var_boolean_l;

bool J_f::var_boolean_m;

Arr<Image* > J_f::var_javax_microedition_lcdui_Image_arr_a;

Arr<Graphics* > J_f::var_javax_microedition_lcdui_Graphics_arr_a;

jbyte J_f::var_byte_M;

jbyte J_f::var_byte_af;

jbyte J_f::var_byte_ag;

jbyte J_f::var_byte_ah;

int J_f::aU;

int J_f::aV;

Arr<jshort > J_f::var_short_arr_e;

Arr<jshort > J_f::var_short_arr_f;

Arr<jbyte > J_f::var_byte_arr_w;

void J_f::m_void_a()
{
        Thread* thread = new Thread(this);
        thread->start();
}

void J_f::m_void_b()
{
        this->var_boolean_b = false;
        this->var_boolean_z = false;
        this->m_aR();
        this->var_tribes_a->notifyDestroyed();
}

void J_f::m_f()
{
        this->var_b_a = new J_b();
        System::gc();
        Thread::yield();
        new J_e(this);
        var_byte_af = (jbyte)98;
        this->m_void_a(0);
        this->var_tribes_a->var_javax_microedition_lcdui_Display_a->setCurrent(this);
        this->var_boolean_y = true;
}

void J_f::m_g()
{
        System::gc();
        Thread::yield();
        this->var_byte_arr_arr_g = newArr2<jbyte >(this->var_byte_P + 3, this->var_byte_O);
        this->var_byte_arr_arr_h = newArr2<jbyte >(13, 101);
        this->var_byte_arr_arr_i = newArr2<jbyte >(13, 101);
        this->var_int_arr_arr_arr_a = newArr3<int >(2, 3, 96);
        this->var_boolean_arr_arr_a = newArr2<bool >(this->var_byte_P + 3, this->var_byte_O);
        System::gc();
        Thread::yield();
        this->var_byte_arr_arr_a = newArr2<jbyte >(5, 50);
        this->var_short_arr_arr_a = newArr2<jshort >(2, 26);
        this->var_byte_arr_arr_d = newArr2<jbyte >(7, 40);
        this->var_int_arr_e = arrDone(ArrB<int >(4) << (0xE00000) << (14999808) << (55808) << (55808));
        this->var_byte_arr_f = newArr1<jbyte >(12);
        this->var_byte_arr_arr_e = newArr2<jbyte >(3, 30);
        this->var_byte_arr_arr_arr_a = newArr3<jbyte >(2, 10, 12);
        this->var_byte_arr_arr_f = newArr2<jbyte >(4, 30);
        this->var_byte_arr_arr_arr_b = newArr3<jbyte >(2, 5, 30);
        this->var_byte_arr_arr_arr_c = newArr3<jbyte >(2, 5, 5);
        System::gc();
        Thread::yield();
        this->var_int_arr_arr_b = arrDone(ArrB<Arr<int > >(2) << (arrDone(ArrB<int >(12) << (7250486) << (11637795) << (2652080) << (2454300) << (0x3B3B30) << (0x464646) << (16766976) << (14352640) << (10966528) << (16750080) << (7406848) << (-1))) << (arrDone(ArrB<int >(12) << (5276696) << (8810262) << (678290) << (480512) << (0x1D1D12) << (0x282828) << (16766976) << (-1) << (-1) << (16750080) << (0x530000) << (-1))));
        this->var_byte_arr_k = newArr1<jbyte >(107);
        this->var_short_arr_d = newArr1<jshort >(107);
        this->var_byte_arr_r = newArr1<jbyte >(50);
        this->var_byte_arr_s = newArr1<jbyte >(100);
        System::gc();
        Thread::yield();
        this->var_b_a->var_byte_arr_arr_arr_a = newArr3<jbyte >(2, 101, 80);
        this->var_b_a->var_byte_arr_arr_arr_b = newArr3<jbyte >(2, 22, 5);
        this->var_b_a->var_byte_arr_arr_arr_c = newArr3<jbyte >(5, 6, 6);
        this->var_b_a->var_byte_arr_arr_a = newArr2<jbyte >(5, 50);
        this->var_b_a->var_byte_arr_c = newArr1<jbyte >(2);
        this->var_b_a->var_byte_arr_d = newArr1<jbyte >(6);
        this->var_b_a->var_byte_arr_e = newArr1<jbyte >(3);
        this->var_b_a->var_byte_arr_f = newArr1<jbyte >(3);
        this->var_b_a->var_byte_arr_arr_arr_d = newArr3<jbyte >(3, 2, 96);
        this->var_b_a->var_byte_arr_g = newArr1<jbyte >(3);
        this->var_b_a->var_byte_arr_arr_arr_e = newArr3<jbyte >(2, 3, 10);
        this->var_b_a->var_byte_arr_h = newArr1<jbyte >(10);
        this->var_b_a->var_byte_arr_arr_c = newArr2<jbyte >(6, 10);
        this->var_b_a->var_boolean_arr_a = newArr1<bool >(3);
        this->var_b_a->var_byte_arr_arr_d = newArr2<jbyte >(2, 50);
        this->var_b_a->var_short_arr_d = newArr1<jshort >(6);
        this->var_b_a->var_byte_arr_i = newArr1<jbyte >(8);
        this->var_b_a->var_byte_arr_arr_e = newArr2<jbyte >(4, 8);
        this->var_b_a->var_byte_arr_arr_f = newArr2<jbyte >(2, 10);
        this->var_b_a->var_byte_arr_arr_g = newArr2<jbyte >(3, 20);
        this->var_b_a->var_byte_arr_j = newArr1<jbyte >(50);
        this->var_b_a->var_byte_arr_k = newArr1<jbyte >(4);
        this->var_int_arr_i = newArr1<int >(6);
        this->var_int_arr_j = arrDone(ArrB<int >(5) << (56) << (55) << (51) << (57) << (49));
        this->var_byte_arr_t = newArr1<jbyte >(3);
}

void J_f::m_run()
{
        {
            try {
                this->m_f();
                this->m_g();
                this->var_b_a->m_a(this);
                if (!this->m_boolean_d(0)) {
                    this->m_boolean_d(1);
                    this->m_boolean_d(2);
                }
                this->var_byte_Q = (jbyte)14;
                this->var_byte_v = 0;
                this->var_boolean_H = true;
                this->var_byte_R = this->var_byte_U;
                this->var_int_v = 59;
                this->var_int_c = -1;
                this->var_byte_arr_k[55] = -1;
                this->var_int_arr_arr_a[0][3] = -1000;
                this->var_boolean_aa = true;
                this->var_boolean_b = true;
                this->m_i();
                while (this->var_boolean_b) {
                    jlong l = J_f::m_long_a();
                    this->m_aS();
                    this->m_h();
                    if (this->var_boolean_b) {
                        this->m_m();
                        this->m_l();
                        while (this->var_boolean_z && !this->var_boolean_Z) {
                            Thread::yield();
                        }
                        if (this->var_int_ad != 0 || this->var_int_ae != 0) {
                            this->var_int_ae = 0;
                            this->var_int_ad = 0;
                            J_tribes::m_a(this->var_int_i / 2);
                            this->m_l();
                            while (this->var_boolean_z && !this->var_boolean_Z) {
                                Thread::yield();
                            }
                        }
                        jlong l2 = J_f::m_long_a();
                        jlong l3 = l2 - l;
                        if ((l3 = (jlong)this->var_int_i - l3) < 0LL || l3 > (jlong)this->var_int_i) {
                            l3 = 0LL;
                        }
                        J_tribes::m_a((int)l3);
                        continue;
                    }
                    goto __END_block9;
                }
                return;
            }
            catch (...) {}
        } __END_block9:;
}

void J_f::m_h()
{
        mouseTick(this);
        this->var_int_i = this->var_boolean_c ? 50 : this->var_int_j;
        this->var_int_k = this->var_int_j / this->var_int_i;
        ++this->var_int_e;
        if (this->var_int_e >= 6) {
            this->var_boolean_E = false;
            this->var_boolean_q = false;
        }
        if (this->var_int_e >= 8) {
            this->var_int_e = 0;
        }
        Thread::yield();
        if (this->var_byte_v == 0) {
            this->m_ak();
            this->var_boolean_o = false;
        } else if (this->var_byte_v == 1) {
            if (this->var_byte_i == 0) {
                this->var_byte_i = (jbyte)-1;
                if (!(this->var_byte_w == 3 || this->var_boolean_arr_a[6] || this->var_boolean_arr_a[8] || this->var_boolean_arr_a[7])) {
                    if (this->var_boolean_arr_a[0]) {
                        this->var_byte_m = 0;
                    } else if (this->var_boolean_arr_a[4]) {
                        this->var_byte_m = 1;
                        if (this->var_byte_arr_a[this->var_short_arr_a[296] + this->var_b_a->var_byte_g] == 3) {
                            this->var_b_a->var_byte_J = (jbyte)(120 - this->var_byte_arr_a[this->var_short_arr_a[298] + this->var_b_a->var_byte_g]);
                        }
                    }
                    this->var_byte_v = 0;
                    this->m_l(this->var_byte_arr_a[this->var_short_arr_a[305] + this->var_byte_arr_a[this->var_short_arr_a[306] + this->var_byte_m] + 0]);
                    this->var_byte_Q = (jbyte)25;
                    this->var_byte_R = (jbyte)28;
                    this->var_int_Z = 0;
                    this->var_boolean_H = true;
                    this->var_byte_z = this->var_byte_y;
                    this->var_byte_B = this->var_byte_A;
                    this->var_byte_J = this->var_byte_I;
                    this->var_byte_L = this->var_byte_K;
                }
            } else if (this->var_byte_w == 2 || this->var_byte_w == 4) {
                this->m_ae();
                this->var_boolean_o = false;
            } else {
                this->m_V();
                this->var_boolean_o = false;
                this->m_k();
            }
            if (this->var_byte_v == 1) {
                ++this->var_int_d;
                if (this->var_int_d > 5) {
                    this->var_int_d = 0;
                    this->m_a((jbyte)100, (jbyte)0, (jbyte)0, (jbyte)0);
                }
                if (this->var_byte_E <= 4) {
                    this->var_byte_E = (jbyte)(this->var_byte_E + 1);
                } else if (this->var_byte_E >= 0) {
                    this->var_int_n = 0;
                }
                this->var_byte_j = (jbyte)(this->var_byte_j + 1);
                this->m_j();
            }
        }
        ++this->var_int_g;
        ++this->var_int_f;
        if (this->var_int_f >= 120) {
            this->var_int_f = 0;
        }
        if (this->var_int_o < 3) {
            ++this->var_int_o;
            this->var_boolean_n = true;
        } else if (this->var_int_o == 3) {
            ++this->var_int_o;
            this->m_i();
            this->var_boolean_n = false;
        }
        if (this->var_boolean_k) {
            this->var_boolean_k = false;
            this->var_int_s = 0;
            this->m_l(-1);
            this->var_boolean_P = false;
            this->m_a(true, true, false, false);
            this->var_boolean_F = false;
            this->var_byte_w = 0;
            this->var_byte_k = 0;
            this->var_int_q = 0;
            this->var_int_E = 0;
            this->var_int_D = 0;
            this->var_int_C = 0;
            this->var_int_B = 0;
            this->var_byte_F = (jbyte)-1;
            this->m_aI();
            this->var_boolean_u = false;
            this->var_boolean_t = false;
            this->m_i();
        }
        if (this->var_boolean_p) {
            this->var_boolean_p = false;
            this->m_i();
        }
        ++this->var_int_p;
}

void J_f::m_i()
{
        var_boolean_m = false;
        var_boolean_l = false;
        this->var_boolean_h = false;
        this->var_boolean_g = false;
        this->var_boolean_f = false;
        this->var_boolean_e = false;
        this->var_boolean_v = false;
        this->var_boolean_i = false;
        this->var_byte_E = (jbyte)4;
        this->var_boolean_w = false;
        this->var_byte_i = (jbyte)-1;
        this->var_boolean_t = false;
        this->var_int_n = 0;
}

void J_f::m_j()
{
        try {
            this->var_b_a->m_void_g();
            this->var_b_a->m_void_e();
            this->var_b_a->m_void_h();
            this->var_b_a->m_void_i();
        }
        catch (...) {}
        ++this->var_int_c;
        ++this->var_int_h;
        if (this->var_int_h >= 100) {
            int n = this->var_int_h - 100;
            if (n >= this->var_short_d - 1) {
                this->var_int_h = 0;
            }
            for (int i = 0; i < this->var_short_c; ++i) {
                if (this->var_byte_arr_arr_c[n][i] > -114 || this->var_byte_arr_arr_c[n][i] <= -117) continue;
                this->var_byte_arr_arr_c[n][i] = 0;
                this->m_c(i, n, 1, 1);
            }
        }
        if (this->var_boolean_P && this->var_byte_w != 4 && this->var_byte_w != 3) {
            this->m_Z();
        }
        this->var_boolean_P = false;
        if (this->var_byte_u > 0 && this->var_byte_v == 1) {
            this->var_byte_u = (jbyte)(this->var_byte_u + 1);
            if (this->var_byte_u == 41 || this->var_byte_u == 90) {
                this->var_byte_v = 0;
                this->var_byte_Q = (jbyte)24;
                this->var_boolean_H = true;
                this->var_int_v = 56 + 41 / this->var_byte_u;
                this->var_byte_o = (jbyte)(11 - 41 / this->var_byte_u);
                this->var_int_o = 0;
            }
        }
}

void J_f::m_k()
{
        {
            int n = this->var_byte_I + this->var_byte_y;
            int n2 = this->var_byte_K + this->var_byte_A;
            try {
                jbyte by = this->var_byte_arr_arr_c[n2][n];
                if (!(this->var_boolean_u || by <= -1 && by >= -30)) {
                    bool bl = false;
                    if (by >= 51 && this->var_byte_w == 1 || by >= 1 && by <= 50) {
                        this->var_byte_W = by;
                    } else {
                        for (int i = -1; i <= 1; ++i) {
                            for (int j = -1; j <= 1; ++j) {
                                if (n + j < 0 || n2 + i < 0 || n + j >= this->var_short_c || n2 + i >= this->var_short_d || ((by = this->var_byte_arr_arr_c[n2 + i][n + j]) < 51 || this->var_byte_w != 1) && (by < 1 || by > 50)) continue;
                                int n3 = this->var_byte_arr_e[202 + by];
                                int n4 = this->var_byte_arr_e[303 + by];
                                int n5 = n4 = i < 0 ? 16 - n4 : (i == 0 ? 0 : 16 + n4);
                                n3 = j < 0 ? 22 - n3 : (j == 0 ? 0 : 22 + n3);
                                n3 = n3 * n3;
                                n4 *= n4;
                                int n6 = (n4 + n3) / 2;
                                if (this->var_byte_W == by && (n6 < 13 || by <= 50)) {
                                    this->var_int_ac = n6;
                                    bl = true;
                                }
                                if (n6 >= this->var_int_ac || n6 >= 13 && by > 50) continue;
                                this->var_int_ac = n6;
                                this->var_byte_W = by;
                                bl = true;
                            }
                        }
                        if (!bl) {
                            this->var_byte_W = 0;
                            this->var_int_ac = 1000;
                        }
                    }
                    if (this->var_byte_W < 50 && this->var_byte_w == 1) {
                        this->var_byte_W = 0;
                    }
                    goto __END_block10;
                }
                this->var_byte_W = 0;
                return;
            }
            catch (...) {}
        } __END_block10:;
}

void J_f::m_l()
{
        this->var_boolean_z = true;
        this->repaint();
        Thread::yield();
}

void J_f::m_paint(Graphics* graphics)
{
        if (this->var_byte_v == 1) {
            int n = this->var_int_ad == 0 && this->var_int_ae == 0 ? this->var_byte_arr_c[1] : 3;
            J_f::m_a(graphics, var_javax_microedition_lcdui_Image_arr_a[n], 0, 0, 262, this->var_int_A, this->var_short_a - 11 + this->var_int_ad, this->var_short_b - 8 + this->bb - this->var_byte_ax + this->var_int_ae + 0, 0);
            for (n = 0; n < 20; n = (int)((jbyte)(n + 1))) {
                if (!this->var_boolean_arr_a[n]) continue;
                J_f::m_a(graphics, var_javax_microedition_lcdui_Image_arr_a[this->var_byte_arr_c[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + n]]], 0, this->var_int_arr_c[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + n]], this->var_int_arr_a[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + n]] + 11, this->var_int_arr_b[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + n]], this->var_short_a - 11, this->var_short_b + this->var_int_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + n]] + 0, 0);
                if (n == 8 || n == 7) {
                    this->m_a(graphics, 556, this->var_short_a + this->var_int_arr_a[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + n]] - 68, this->var_short_b + this->var_int_arr_b[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + n]] - 55 + this->bb + this->var_int_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + n]] + 0 + 5);
                }
                if (this->var_byte_arr_a[this->var_short_arr_a[195] + 20 + n] == 1) {
                    this->m_a(graphics, 524, (int)this->var_short_a, this->var_short_b + this->bb + 0);
                    continue;
                }
                if (this->var_byte_arr_a[this->var_short_arr_a[195] + 20 + n] != 2) continue;
                this->m_a(graphics, 528, (int)this->var_short_a, this->var_short_b + 320 - this->ba + 0);
            }
        } else {
            J_f::m_a(graphics, var_javax_microedition_lcdui_Image_arr_a[var_byte_M], 0, 0, 251, 328, this->var_short_a - 11, this->var_short_b - 8 + 0, 0);
            if (this->var_boolean_s && !this->var_boolean_J && this->aP < 0) {
                graphics->setColor(0);
                J_f::m_a(graphics, this->var_short_a - 11, this->var_short_b - 8 + 0, 240, 16 + -this->aP);
                J_f::m_a(graphics, this->var_short_a - 11, this->var_short_b - 8 + 16 + 320 - -this->aP + 0, 240, -this->aP);
            }
        }
        this->var_boolean_z = false;
}

void J_f::m_m()
{
        if (this->var_byte_v == 1) {
            this->var_byte_N = this->var_byte_arr_c[1];
            this->m_n();
            this->m_w();
            this->m_u();
            var_javax_microedition_lcdui_Graphics_arr_a[3]->drawImage(var_javax_microedition_lcdui_Image_arr_a[this->var_byte_arr_c[1]], 0, 0, 0);
            this->var_byte_N = (jbyte)3;
            this->m_c(this->var_byte_y * 22 - this->var_int_ad, this->var_byte_A * 16 - this->var_int_ae);
            this->var_byte_N = this->var_byte_arr_c[1];
            this->m_c(this->var_byte_y * 22, this->var_byte_A * 16);
            this->var_boolean_S = false;
            for (jbyte by = 0; by < 20; by = (jbyte)((jbyte)(by + 1))) {
                if (!this->var_boolean_arr_a[by]) continue;
                this->m_a(by, 0, this->var_int_arr_c[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + by]] - 8);
                this->var_byte_N = this->var_byte_arr_c[1];
                if (this->var_byte_arr_a[this->var_short_arr_a[195] + 20 + by] == 1) {
                    this->m_a(524, 0, (int)this->var_byte_ax);
                    continue;
                }
                if (this->var_byte_arr_a[this->var_short_arr_a[195] + 20 + by] != 2) continue;
                this->m_a(528, 0, 320 - this->bb - this->ba + this->var_byte_ax);
            }
            return;
        }
        if (this->var_byte_v == 0) {
            this->m_F();
        }
}

void J_f::m_n()
{
        try {
            if (this->var_int_ag != 0 && this->var_int_af != 0) {
                this->var_boolean_A = true;
            }
            this->var_int_aj = 0;
            this->var_int_ak = 0;
            if (this->var_boolean_A) {
                this->var_boolean_A = false;
                this->var_boolean_C = false;
                this->var_int_al = this->var_byte_O - 1;
                this->var_int_am = this->var_byte_P - 1;
                this->var_int_ag = 0;
                this->var_int_af = 0;
                this->m_o();
            } else {
                this->var_int_ai = 0;
                this->var_int_am = -1;
                if (this->var_int_af != 0) {
                    this->var_int_aj = -this->var_int_af * 22;
                } else if (this->var_int_ag != 0) {
                    this->var_int_ak = -this->var_int_ag * 16;
                }
                J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[1]], var_javax_microedition_lcdui_Image_arr_a[this->var_byte_arr_c[0]], 0, 0, 264, this->var_int_A, this->var_int_aj, this->var_int_ak, 0);
                if (this->var_int_af != 0) {
                    this->var_int_al = this->var_int_aj = ((this->var_int_af - 2) / 2 + 1) * (this->var_byte_O - 1);
                    this->var_int_ak = 0;
                    this->var_int_am = this->var_byte_P - 1;
                    this->var_int_af = 0;
                    this->m_o();
                }
                if (this->var_int_ag != 0) {
                    this->var_int_am = this->var_int_ak = ((this->var_int_ag - 2) / 2 + 1) * (this->var_byte_P - 1);
                    this->var_int_aj = 0;
                    this->var_int_al = this->var_byte_O - 1;
                    this->var_int_ag = 0;
                    this->m_o();
                }
                if (this->var_boolean_C) {
                    this->var_boolean_C = false;
                    this->var_int_aj = 0;
                    this->var_int_al = this->var_byte_O - 1;
                    this->var_int_ak = this->var_byte_P - 1 - 3;
                    this->var_int_am = this->var_byte_P - 1;
                    this->m_o();
                }
                if (this->var_boolean_B) {
                    this->var_boolean_B = false;
                    this->var_int_aj = 0;
                    this->var_int_al = this->var_byte_O - 1;
                    this->var_int_ak = 0;
                    this->var_int_am = this->var_byte_P - 1;
                    this->var_boolean_D = true;
                    this->m_o();
                    this->var_boolean_D = false;
                }
            }
            if (this->var_int_am != -1 && !this->var_boolean_s) {
                J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[0]], var_javax_microedition_lcdui_Image_arr_a[this->var_byte_arr_c[1]], 0, 0, 264, this->var_int_A, 0, 0, 0);
            }
            return;
        }
        catch (...) {
            return;
        }
}

void J_f::m_o()
{
        this->var_int_ai = this->var_int_ak;
        while (this->var_int_ai <= this->var_int_am) {
            this->var_int_ah = this->var_int_aj;
            while (this->var_int_ah <= this->var_int_al) {
                {
                    {
                        if (!this->var_boolean_D) goto __END_block9;
                        if (!this->var_boolean_arr_arr_a[this->var_int_ai][this->var_int_ah]) goto __END_block10;
                        this->var_boolean_arr_arr_a[this->var_int_ai][this->var_int_ah] = false;
                    } __END_block9:;
                    if (!this->var_boolean_s || this->m_boolean_b(this->var_int_ah + this->var_byte_I, this->var_int_ai + this->var_byte_K)) {
                        int n = this->var_byte_arr_arr_b[this->var_int_ai + this->var_byte_K][this->var_int_ah + this->var_byte_I] & 0xFF;
                        if (n < 175) {
                            this->m_a(n, this->var_int_ah * 22, this->var_int_ai * 16);
                        } else {
                            this->m_void_a(n, (jbyte)0);
                        }
                        jbyte by = this->var_byte_arr_arr_c[this->var_int_ai + this->var_byte_K][this->var_int_ah + this->var_byte_I];
                        if (by < 0 && by >= -123) {
                            this->m_void_a((int)by, (jbyte)0);
                        }
                    }
                } __END_block10:;
                ++this->var_int_ah;
            }
            ++this->var_int_ai;
        }
}

void J_f::m_void_a(int n, jbyte by)
{
        int n2;
        int n3;
        int n4;
        int n5;
        int n6;
        int n7;
        int n8;
        int n9;
        {
            n9 = -n;
            n8 = 0;
            jbyte by2 = 0;
            n7 = 0;
            n6 = 0;
            n5 = 0;
            n4 = this->var_int_ah * 22;
            n3 = this->var_int_ai * 16;
            if (J_f::m_byte_b(n) != 2) {
                n8 = this->var_byte_arr_e[8749 + n9];
                by2 = this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + n8];
                n7 = this->var_byte_arr_e[9115 + n9];
                n6 = this->var_int_ah + this->var_byte_I - this->var_byte_arr_e[8383 + n9];
                n5 = this->var_int_ai + this->var_byte_K - this->var_byte_arr_e[8444 + n9];
                n4 -= n6 * 22;
                n3 -= n5 * 16;
                this->var_int_N = this->var_short_arr_arr_b[0][n8 + 1];
                this->var_int_O = this->var_byte_arr_arr_j[0][n8 + 1];
                if (by == 0) {
                    int n10 = 0;
                    n2 = by2 * n5 + n6;
                    while (true) {
                        if ((this->var_byte_arr_arr_j[3][this->var_int_N] & 0xFF) >> 6 == 0) {
                            if (n10 == n2) goto __END_block28;
                            ++n10;
                        }
                        if ((this->var_byte_arr_arr_j[3][this->var_int_N] & 7) == 0) {
                            ++this->var_int_N;
                            --this->var_int_O;
                            continue;
                        }
                        goto __END_block28;
                        break;
                    }
                }
                n2 = this->var_byte_arr_e[8993 + n9];
                while (n2 > 0) {
                    this->var_byte_arr_g[this->var_byte_arr_e[4646 + n2]] = (jbyte)n2;
                    n2 = this->var_byte_arr_e[4545 + n2];
                }
            } else if (J_f::m_boolean_c(n)) {
                n8 = this->var_byte_arr_e[9833 + (n9 -= 61)];
                n7 = this->var_byte_arr_e[9933 + n9];
                this->var_int_N = this->var_short_arr_arr_b[0][n8 + 27 - 1];
                this->var_int_O = this->var_byte_arr_arr_j[0][n8 + 27 - 1];
            } else if (J_f::m_byte_c(n) != 2) {
                if (J_f::m_byte_c(n) != 3) {
                    this->var_byte_arr_g[0] = this->var_byte_arr_arr_c[this->var_byte_K + this->var_int_ai][this->var_byte_I + this->var_int_ah];
                    if (J_f::m_byte_c(this->var_byte_arr_g[0]) != 2) {
                        if (J_f::m_byte_c(this->var_byte_arr_g[0]) == 1) {
                            by = (jbyte)-1;
                        }
                        n8 = 20 - (this->var_byte_arr_g[0] + 111);
                        n7 = 1;
                    } else if (J_f::m_byte_c(this->var_byte_arr_e[4545 + this->var_byte_arr_g[0]]) != 2) {
                        n8 = 20 - (this->var_byte_arr_e[4545 + this->var_byte_arr_g[0]] + 111);
                        n7 = 2;
                    }
                    while (n8 > 22) {
                        n8 -= 3;
                    }
                } else {
                    n8 = 23;
                    n7 = 0;
                }
                this->var_int_N = this->var_short_arr_arr_b[0][n8 + 1];
                this->var_int_O = this->var_byte_arr_arr_j[0][n8 + 1];
                n9 = 0;
            } else if (n >= 1000) {
                n4 = this->var_int_S;
                n3 = this->var_int_T;
                n8 = n - 1000;
                this->var_int_N = this->var_short_arr_arr_b[0][n8];
                this->var_int_O = this->var_byte_arr_arr_j[0][n8];
                if (this->var_byte_v == 0) {
                    this->var_byte_arr_g[0] = 1;
                    this->var_byte_arr_g[1] = 2;
                    this->var_byte_arr_g[2] = 3;
                    this->var_byte_arr_e[2930] = 39;
                    this->var_byte_arr_e[2931] = 42;
                    this->var_byte_arr_e[2932] = 42;
                    this->var_byte_arr_e[607] = 1;
                    this->var_byte_arr_e[608] = 0;
                    this->var_byte_arr_e[609] = 6;
                    this->var_byte_arr_e[1415] = 25;
                    this->var_byte_arr_e[1416] = 45;
                    this->var_byte_arr_e[1417] = 70;
                    this->var_byte_arr_e[3031] = (jbyte)(this->var_int_f % 8);
                    this->var_byte_arr_e[3032] = (jbyte)(this->var_int_f % 8);
                    this->var_byte_arr_e[3033] = (jbyte)(this->var_int_f % 10);
                    this->var_byte_arr_e[5152] = 8;
                    this->var_byte_arr_e[6566] = 9;
                    this->var_byte_arr_e[5153] = 5;
                    this->var_byte_arr_e[6567] = 2;
                    this->var_byte_arr_e[5154] = 10;
                    this->var_byte_arr_e[6568] = 0;
                    this->var_byte_arr_e[1316] = 0;
                    this->var_byte_arr_e[1315] = 0;
                    this->var_byte_arr_e[1314] = 0;
                    this->var_byte_arr_e[6467] = 0;
                    this->var_byte_arr_e[6466] = 0;
                    this->var_byte_arr_e[6465] = 0;
                }
                n7 = 0;
                n9 = 0;
            } else if (n >= 175) {
                n8 = n - 180 + 34;
                this->var_int_N = this->var_short_arr_arr_b[0][n8];
                this->var_int_O = this->var_byte_arr_arr_j[0][n8];
                n3 += this->aQ;
                n7 = 0;
                n9 = 0;
            }
        } __END_block28:;
        if (by == 0) {
            do {
                this->var_int_P = (this->var_byte_arr_arr_j[3][this->var_int_N] & 0xFF) >> 6;
                if (this->var_int_P <= n7) {
                    this->m_a(this->var_short_arr_arr_b[1][this->var_int_N] & 0xFFF, (this->var_int_ah - n6) * 22 + this->var_byte_arr_arr_j[1][this->var_int_N], (this->var_int_ai - n5) * 16 + this->var_byte_arr_arr_j[2][this->var_int_N]);
                }
                ++this->var_int_N;
            } while ((this->var_byte_arr_arr_j[3][this->var_int_N] & 7) == 0 && (this->var_byte_arr_arr_j[3][this->var_int_N] & 0xFF) >> 6 != 0);
        } else {
            this->m_a(n9, (jbyte)n7, (jbyte)n8, n4, n3, by);
        }
        for (n2 = 0; n2 < 8; n2 = (int)((jbyte)(n2 + 1))) {
            this->var_byte_arr_i[n2] = 0;
            this->var_byte_arr_h[n2] = 0;
            this->var_byte_arr_g[n2] = 0;
        }
}

void J_f::m_a(int n, jbyte by, jbyte by2, int n2, int n3, jbyte by3)
{
        int n4 = 0;
        int n5 = this->var_int_f;
        jbyte by4 = 0;
        this->var_int_U = 0;
        try {
            for (int i = 0; i < this->var_int_O; ++i) {
                int n6 = this->var_byte_arr_arr_j[3][this->var_int_N] & 7;
                by4 = (jbyte)((this->var_byte_arr_arr_j[3][this->var_int_N] & 0x3F) >> 3);
                this->var_int_P = (this->var_byte_arr_arr_j[3][this->var_int_N] & 0xFF) >> 6;
                this->var_byte_X = this->var_byte_arr_g[by4];
                bool bl = false;
                int n7 = (this->var_short_arr_arr_b[1][this->var_int_N] & 0xC000) >> 14 << 7;
                if (n6 == 0 && by3 == 2 && this->var_int_P == by) {
                    this->m_a(this->var_short_arr_arr_b[1][this->var_int_N] & 0xFFF, n2 + this->var_byte_arr_arr_j[1][this->var_int_N] + n7, n3 + this->var_byte_arr_arr_j[2][this->var_int_N]);
                } else if (n6 == 1 && this->var_int_P <= by) {
                    if (by2 == 6 && this->var_int_U < 5) {
                        this->var_short_arr_arr_a[0][this->var_byte_arr_a[this->var_short_arr_a[142]]] = (jbyte)(this->var_short_arr_arr_a[0][5] + this->var_short_arr_arr_a[0][8] + this->var_short_arr_arr_a[0][5] + this->var_short_arr_arr_a[0][9] + this->var_short_arr_arr_a[0][10]);
                        if (this->var_short_arr_arr_a[0][this->var_byte_arr_a[this->var_short_arr_a[142] + this->var_int_U]] > 0 || n >= 31) {
                            this->var_int_V = this->var_short_arr_arr_a[0][this->var_byte_arr_a[this->var_short_arr_a[142] + this->var_int_U]] / 7 / (this->var_int_U == 0 ? 1 : 10);
                            if (this->var_int_V >= 5 || n >= 31) {
                                this->var_int_V = 4;
                            }
                            this->m_a((this->var_short_arr_arr_b[1][this->var_int_N] & 0xFFF) + this->var_int_V, n2 + this->var_byte_arr_arr_j[1][this->var_int_N] + n7, n3 + this->var_byte_arr_arr_j[2][this->var_int_N]);
                        }
                        ++this->var_int_U;
                    } else if (by2 == 4 && this->var_int_U < 1) {
                        if (n >= 31) {
                            this->m_a((this->var_short_arr_arr_b[1][this->var_int_N] & 0xFFF) + 2, n2 + this->var_byte_arr_arr_j[1][this->var_int_N] + n7, n3 + this->var_byte_arr_arr_j[2][this->var_int_N]);
                        } else if (this->var_short_arr_arr_a[0][0] >= 5) {
                            this->var_int_V = this->var_short_arr_arr_a[0][0] > 35 ? 2 : (this->var_short_arr_arr_a[0][0] - 5) / 15;
                            this->m_a((this->var_short_arr_arr_b[1][this->var_int_N] & 0xFFF) + this->var_int_V, n2 + this->var_byte_arr_arr_j[1][this->var_int_N] + n7, n3 + this->var_byte_arr_arr_j[2][this->var_int_N]);
                        }
                        ++this->var_int_U;
                    } else {
                        this->m_a(this->var_short_arr_arr_b[1][this->var_int_N] & 0xFFF, n2 + this->var_byte_arr_arr_j[1][this->var_int_N] + n7, n3 + this->var_byte_arr_arr_j[2][this->var_int_N]);
                    }
                } else if ((n6 == 2 || n6 == 4 || n6 == 6) && by3 != 2) {
                    if (this->var_int_P == 0 || this->var_int_P <= by) {
                        int n8 = this->var_int_N;
                        n4 = this->var_short_arr_arr_b[1][this->var_int_N] & 0xFFF;
                        if (n6 == 6) {
                            n5 += this->var_byte_K + this->var_int_ai + this->var_int_N * 2;
                            while (n5 >= 120) {
                                n5 -= 120;
                            }
                            if (by4 == 1 || by4 == 2 && (this->var_byte_arr_e[8627 + n] == 1 || this->var_byte_arr_e[8627 + n] == 2)) {
                                if (n >= 31) {
                                    ++n4;
                                }
                                bl = true;
                            } else if (by4 != 2) {
                                bl = true;
                            }
                        } else if (this->var_byte_q == 3 && n == 31 && by4 == 0) {
                            if (n4 == 116 && n6 == 4) {
                                bl = true;
                                n5 = 0;
                            }
                        } else if (n6 == 2 && (this->var_byte_arr_e[1313 + this->var_byte_X] <= 0 || this->var_byte_arr_e[1313 + this->var_byte_X] >= 50)) {
                            bl = true;
                            if (this->var_byte_arr_e[1313 + this->var_byte_X] == 51) {
                                this->var_byte_arr_i[by4] = 1;
                            }
                        } else if (n6 == 4 && this->var_byte_arr_i[by4] == 0 && this->var_byte_arr_e[1313 + this->var_byte_X] >= 1 && this->var_byte_arr_e[1313 + this->var_byte_X] != 50) {
                            n4 = this->var_short_arr_arr_b[1][this->var_int_N + this->var_byte_arr_e[1313 + this->var_byte_X] - 1] & 0xFFF;
                            n5 = this->var_byte_arr_e[3030 + this->var_byte_X];
                            bl = true;
                            this->var_byte_arr_i[by4] = 1;
                            if (this->var_byte_arr_e[8749 + n] == 2 && this->var_byte_arr_e[1313 + this->var_byte_X] == 2) {
                                this->m_d(90, n2 + this->var_byte_arr_arr_j[1][n8] + n7, n3 + this->var_byte_arr_arr_j[2][n8], this->var_int_f);
                            }
                        }
                        if (bl) {
                            this->m_d(n4, n2 + this->var_byte_arr_arr_j[1][n8] + n7, n3 + this->var_byte_arr_arr_j[2][n8], n5);
                        }
                    }
                } else if ((n6 == 3 || n6 == 5 || n6 == 7) && this->var_byte_arr_h[by4] == 0 && this->var_byte_X > 0 && by3 != 2) {
                    int n9 = 0;
                    if (n < 31 || (this->var_byte_arr_e[9176 + n] & 3) >= 2) {
                        if (n6 == 7 && this->var_byte_arr_e[1313 + this->var_byte_X] == 50) {
                            bl = true;
                        } else if (n6 == 3 && this->var_byte_arr_e[1313 + this->var_byte_X] >= 1 && this->var_byte_arr_e[1313 + this->var_byte_X] != 50) {
                            n9 = this->var_byte_arr_a[this->var_short_arr_a[139] + this->var_byte_arr_a[this->var_short_arr_a[140] + by2] + by4];
                            switch (n9) {
                                case -1: {
                                    n9 = this->var_byte_arr_e[606 + this->var_byte_X];
                                }
                            }
                            bl = true;
                        } else if (n6 == 5 && this->var_byte_arr_e[1313 + this->var_byte_X] <= 0) {
                            bl = true;
                            if ((this->var_byte_arr_e[3535 + this->var_byte_X] != 0 || this->var_byte_arr_e[6565 + this->var_byte_X] == 1) && by2 != 10 && by2 != 11) {
                                this->var_boolean_x = true;
                            }
                            if (this->var_byte_v == 0) {
                                n9 = this->var_byte_arr_e[606 + this->var_byte_X];
                            }
                        }
                    }
                    if (bl) {
                        this->m_a((int)this->var_byte_X, n2 + this->var_byte_arr_arr_j[1][this->var_int_N] + n7, n3 + this->var_byte_arr_arr_j[2][this->var_int_N], n9, (jbyte)29);
                        this->var_byte_arr_h[by4] = 1;
                    }
                }
                ++this->var_int_N;
            }
        }
        catch (...) {}
        this->var_byte_X = 0;
}

void J_f::m_a(int n, int n2, int n3, int n4, jbyte by)
{
        try {
            this->var_int_aq = n;
            this->var_int_ar = n2;
            this->var_int_as = n3;
            this->var_int_at = n4;
            this->var_byte_Y = by;
            this->var_int_av = this->var_byte_arr_e[this->var_short_arr_b[this->var_byte_Y] + this->var_int_aq] & 0xFF;
            int n5 = 0;
            if (this->var_int_at >= 0) {
                this->var_int_at = this->var_byte_arr_a[this->var_short_arr_a[99] + ((this->var_short_arr_arr_b[3][this->var_int_av] >> 14 & 3) << 3) + this->var_int_at];
                n5 = (this->var_short_arr_arr_b[2][this->var_int_av] & 0xFFF) + this->var_int_at * this->var_byte_arr_arr_j[4][this->var_int_av] + this->var_byte_arr_e[this->var_short_arr_b[this->var_byte_Y + 1] + this->var_int_aq];
                this->var_int_au = this->var_short_arr_arr_b[4][n5];
                this->var_int_ar += this->var_byte_arr_arr_j[7][n5];
                this->var_int_as += this->var_byte_arr_arr_j[8][n5] + this->aQ;
                if (this->var_boolean_x) {
                    if (this->var_int_av != 124) {
                        this->var_int_au += 48;
                        this->var_int_av = 1;
                    }
                    this->var_boolean_x = false;
                }
                if (this->var_int_av == 141 || this->var_int_av == 142 || this->var_int_av == 143 || this->var_int_av == 144) {
                    this->var_int_ar += 22 * this->var_byte_arr_a[this->var_short_arr_a[1] + this->var_byte_arr_e[606 + this->var_int_aq]];
                }
            } else {
                this->var_int_av = -this->var_int_at;
                if (this->var_byte_arr_e[1414 + this->var_int_aq] < 12) {
                    this->var_int_av = 14;
                    this->var_int_as -= 6;
                }
                this->var_int_au = this->var_short_arr_arr_b[4][(this->var_short_arr_arr_b[2][this->var_int_av] & 0xFFF) + 2];
            }
            this->var_int_aw = (this->var_short_arr_arr_b[2][this->var_int_av] & 0xF000) >> 14;
            this->m_p();
            if (this->var_byte_v != 0) {
                this->m_q();
            }
            return;
        }
        catch (...) {
            return;
        }
}

void J_f::m_p()
{
        this->aA = this->var_short_arr_arr_b[8][this->var_int_au];
        this->var_int_ao = -1;
        this->var_int_ap = -1;
        this->aB = 0;
        while (this->aB < this->var_byte_arr_arr_j[15][this->var_int_au]) {
            {
                {
                    {
                        {
                            {
                                {
                                    {
                                        this->az = this->aA + this->aB;
                                        if (this->var_short_arr_arr_b[7][this->az] == 0) goto __END_block6;
                                        this->var_int_ax = 0;
                                        this->var_int_ay = this->var_byte_arr_arr_j[14][this->az] & 0xF;
                                        if (this->var_byte_Y != 29) goto __END_block7;
                                        if (!this->m_boolean_a()) goto __END_block6;
                                        if (this->var_byte_arr_e[1414 + this->var_int_aq] < 12) goto __END_block8;
                                        if (this->var_int_aq >= 51) {
                                            this->var_int_an = 4;
                                        }
                                        if (this->m_boolean_b()) goto __END_block9;
                                        goto __END_block6;
                                    } __END_block8:;
                                    if (this->var_int_ay == 7 && this->var_byte_arr_e[1515 + this->var_int_aq] == 0) goto __END_block6;
                                    if (this->var_int_ay != 0) goto __END_block10;
                                    this->var_int_ap = this->az;
                                    if (this->var_int_aq >= 51) {
                                        ++this->var_int_ax;
                                    }
                                    goto __END_block9;
                                } __END_block10:;
                                if (this->var_int_ay != 9) goto __END_block11;
                                this->var_int_ao = this->az;
                                this->var_int_ax = this->var_byte_arr_e[5151 + this->var_int_aq] & 1;
                                goto __END_block9;
                            } __END_block11:;
                            if (this->var_int_ay == 5) goto __END_block6;
                        } __END_block9:;
                        if (this->var_short_arr_arr_b[7][this->az] != 1) goto __END_block12;
                        goto __END_block6;
                    } __END_block7:;
                    if (this->var_int_ay == 0) {
                        this->var_int_ao = this->var_int_ap = this->az;
                    }
                } __END_block12:;
                if ((this->var_byte_arr_arr_j[14][this->az] & 0xFF) >> 7 == 0) {
                    this->m_b(this->var_short_arr_arr_b[7][this->az] + this->var_int_ax, this->var_int_ar + this->var_byte_arr_arr_j[12][this->az], this->var_int_as + this->var_byte_arr_arr_j[13][this->az]);
                } else {
                    this->m_a(this->var_short_arr_arr_b[7][this->az] + this->var_int_ax, this->var_int_ar + this->var_byte_arr_arr_j[12][this->az], this->var_int_as + this->var_byte_arr_arr_j[13][this->az]);
                }
                this->var_int_an = -1;
            } __END_block6:;
            ++this->aB;
        }
}

bool J_f::m_boolean_a()
{
        if (this->var_int_ay == 10 && !this->var_boolean_s && this->var_byte_v == 1 && this->var_int_at > -1) {
            if (this->var_byte_arr_e[909 + this->var_int_aq] != 0 && this->var_byte_arr_e[909 + this->var_int_aq] == this->var_byte_F || this->var_byte_F == -1 && this->var_byte_k == this->var_int_aq) {
                this->m_a(599, this->var_int_ar + this->var_byte_arr_arr_j[12][this->az], this->var_int_as + this->var_byte_arr_arr_j[13][this->az]);
            } else if (this->var_byte_W == this->var_int_aq) {
                this->var_int_ax = 1;
                if (this->var_byte_W >= 51) {
                    this->var_int_ax = 3;
                }
            }
            this->aC = 0;
            for (int i = this->var_int_C + 1; i <= this->var_int_C + this->var_int_E; ++i) {
                for (int j = this->var_int_B + 1; j <= this->var_int_B + this->var_int_D; ++j) {
                    jbyte by = this->var_byte_arr_arr_c[i][j];
                    if (by < 1 || by > 50 || this->var_byte_arr_e[1919 + by] <= 0) continue;
                    ++this->aC;
                    if (by != this->var_int_aq) continue;
                    this->var_int_ax = 1;
                }
            }
        }
        return true;
}

bool J_f::m_boolean_b()
{
        if (this->var_int_ay == 0) {
            this->var_int_ap = this->az;
            this->var_int_ax = 0;
            this->var_int_ax = this->var_byte_arr_e[5151 + this->var_int_aq] >> 2 & 3;
            if (this->var_int_ax > 1) {
                this->var_int_ax -= 2;
                this->var_int_an = 0;
            }
            this->var_int_ax *= 72;
            if (this->var_int_aq >= 51) {
                this->var_int_ax += 36;
            }
            this->var_int_ax += this->var_byte_arr_e[1515 + this->var_int_aq] * 18;
        } else if (this->var_int_ay == 9) {
            this->var_int_ao = this->az;
            this->var_int_ax = 0;
            this->var_int_ax = this->var_byte_arr_e[5151 + this->var_int_aq] & 3;
            if (this->var_int_aq >= 51) {
                this->var_int_an = 3;
            } else if (this->var_int_ax > 0) {
                this->var_int_an = this->var_int_ax;
            }
            this->var_int_ax = this->var_byte_arr_e[1515 + this->var_int_aq] == 1 ? 1 : (this->var_byte_arr_e[1414 + this->var_int_aq] < 30 ? 3 : (this->var_byte_arr_e[1414 + this->var_int_aq] < 50 ? 2 : 0));
            this->var_int_ax *= 12;
        } else if (this->var_int_ay == 7) {
            if (this->var_int_aq == this->var_short_arr_arr_a[0][17]) {
                this->var_int_ax += 2;
            } else {
                if (this->var_byte_arr_a[this->var_short_arr_a[42] + this->var_byte_arr_a[this->var_short_arr_a[41] + this->var_byte_arr_e[6464 + this->var_int_aq]]] == 0) {
                    return false;
                }
                this->var_int_ax += this->var_byte_arr_a[this->var_short_arr_a[42] + this->var_byte_arr_a[this->var_short_arr_a[41] + this->var_byte_arr_e[6464 + this->var_int_aq]]] - 1;
            }
        } else if (this->var_int_aw == 0 && this->var_int_ay >= 5 && this->var_int_ay <= 8) {
            if (this->var_int_at < 0 && this->var_byte_arr_e[6565 + this->var_int_aq] == 1) {
                return false;
            }
            if (this->var_int_ay == 5 && this->var_byte_arr_e[6565 + this->var_int_aq] == 4 || this->var_int_ay == 6 && this->var_byte_arr_e[6565 + this->var_int_aq] == 5) {
                this->var_int_ax = 1;
            } else if (this->var_byte_arr_a[this->var_short_arr_a[145] + this->var_byte_arr_e[6565 + this->var_int_aq]] != this->var_int_ay) {
                return false;
            }
        } else if (this->var_int_aw == 2) {
            if (this->var_byte_arr_e[3535 + this->var_int_aq] != 0) {
                if (this->var_int_ay == 4 && (this->var_byte_arr_e[3636 + this->var_int_aq] > 0 || this->var_int_av == 113 || this->var_int_av == 114 || this->var_int_av == 115 || this->var_int_av == 116)) {
                    this->var_int_ax += this->var_byte_arr_e[3535 + this->var_int_aq];
                } else if (this->var_int_ay == 5) {
                    if (this->var_byte_arr_e[6565 + this->var_int_aq] == 9) {
                        return false;
                    }
                    this->var_int_ax += this->var_byte_arr_e[6565 + this->var_int_aq];
                } else if (this->var_int_ay == 8) {
                    return false;
                }
            } else if (this->var_byte_arr_e[3535 + this->var_int_aq] == 0) {
                if (this->var_int_ay == 4) {
                    return false;
                }
                if (this->var_int_ay == 5) {
                    if (this->var_byte_arr_e[6565 + this->var_int_aq] == 1) {
                        return false;
                    }
                    if (this->var_byte_arr_e[6565 + this->var_int_aq] == 9) {
                        return false;
                    }
                    this->var_int_ax += this->var_byte_arr_e[6565 + this->var_int_aq];
                } else if (this->var_int_ay == 8 && this->var_byte_arr_e[6565 + this->var_int_aq] != 1) {
                    return false;
                }
            }
        } else if (this->var_int_aw == 1 && this->var_int_ay == 5) {
            if (this->var_byte_arr_e[6565 + this->var_int_aq] == 9) {
                return false;
            }
            this->var_int_ax += this->var_byte_arr_e[6565 + this->var_int_aq];
        }
        return true;
}

void J_f::m_q()
{
        if (!this->var_boolean_s && this->var_int_ao >= 0 && this->var_int_ap >= 0 && this->var_byte_v == 1) {
            this->var_c_a->m_a(this->var_byte_Y == 29 ? this->var_int_aq : 101 + this->var_int_aq, this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ao] + 4, this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ao]);
            if (this->var_byte_Y == 29 && this->var_int_at > -1) {
                int n;
                for (n = 0; n < 30; ++n) {
                    if (this->var_byte_arr_arr_arr_b[0][2][n] != this->var_int_aq || this->var_byte_arr_arr_arr_b[0][1][n] == 3) continue;
                    this->m_d(65 + (1 - this->var_byte_arr_arr_arr_b[0][4][n]) * 5 + this->var_byte_arr_arr_arr_b[0][1][n], this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ap], this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ap], this->var_int_f);
                    break;
                }
                if (this->var_byte_arr_e[4646 + this->var_int_aq] == 1 && this->var_byte_arr_e[2828 + this->var_int_aq] == 51 && this->var_byte_arr_e[1313 + this->var_int_aq] > 0) {
                    this->m_d(65, this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ap], this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ap], this->var_int_f);
                }
                if (this->var_byte_arr_e[3333 + this->var_int_aq] > -1) {
                    this->m_d(77 + this->var_byte_arr_e[3333 + this->var_int_aq], this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ao], this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ao], (this->var_int_c - (this->var_int_aq & 7)) % 15);
                }
                if (this->var_byte_arr_e[4646 + this->var_int_aq] < -1) {
                    this->m_d(-this->var_byte_arr_e[4646 + this->var_int_aq], this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ap], this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ap], this->var_byte_arr_e[3030 + this->var_int_aq]);
                }
                if ((this->var_byte_arr_e[7979 + this->var_int_aq] & 4) == 4) {
                    this->m_d(73, this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ao], this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ao], this->var_int_f + this->var_int_aq);
                }
                if ((this->var_byte_arr_e[7979 + this->var_int_aq] & 8) == 8) {
                    this->m_d(69, this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ap], this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ap], this->var_int_f);
                }
                if (this->var_int_aq <= 50) {
                    if (this->var_byte_aq == 0 || this->var_byte_aq == 1 && (this->var_int_aq == this->var_byte_k || this->var_int_aq == this->var_byte_W || this->var_byte_arr_e[909 + this->var_int_aq] == this->var_byte_F || this->var_int_aq == this->var_byte_arr_arr_c[this->var_byte_K + this->var_byte_A][this->var_byte_I + this->var_byte_y] || this->var_byte_X != 0 && -this->var_byte_arr_arr_c[this->var_byte_K + this->var_byte_A][this->var_byte_I + this->var_byte_y] == this->var_byte_arr_e[4444 + this->var_int_aq])) {
                        this->m_a(577 + this->var_byte_arr_e[2222 + this->var_int_aq], this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ao], this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ao]);
                    }
                    if (!this->var_boolean_F && this->var_byte_arr_e[1919 + this->var_int_aq] > 0 && (this->var_int_aq == this->var_byte_k || this->var_int_aq == this->var_byte_W || this->var_byte_arr_e[909 + this->var_int_aq] == this->var_byte_F || this->var_int_aq == this->var_byte_arr_arr_c[this->var_byte_K + this->var_byte_A][this->var_byte_I + this->var_byte_y] || this->var_byte_arr_e[6767 + this->var_int_aq] / 3 * 2 > this->var_byte_arr_e[1919 + this->var_int_aq] || this->var_byte_X != 0 && -this->var_byte_arr_arr_c[this->var_byte_K + this->var_byte_A][this->var_byte_I + this->var_byte_y] == this->var_byte_arr_e[4444 + this->var_int_aq])) {
                        n = this->var_byte_arr_e[6767 + this->var_int_aq] / 20;
                        int n2 = 0;
                        if (this->var_byte_arr_e[1616 + this->var_int_aq] >= 5 || this->var_byte_arr_e[1717 + this->var_int_aq] >= 5 || this->var_byte_arr_e[7575 + this->var_int_aq] > 5) {
                            n2 = 2;
                            this->m_a(602 + (this->var_byte_arr_e[1616 + this->var_int_aq] > this->var_byte_arr_e[1717 + this->var_int_aq] ? (this->var_byte_arr_e[1616 + this->var_int_aq] > this->var_byte_arr_e[7575 + this->var_int_aq] ? this->var_byte_arr_e[1616 + this->var_int_aq] : (this->var_byte_arr_e[1717 + this->var_int_aq] >= this->var_byte_arr_e[7575 + this->var_int_aq] ? this->var_byte_arr_e[1717 + this->var_int_aq] : this->var_byte_arr_e[7575 + this->var_int_aq] - 1)) : (this->var_byte_arr_e[1717 + this->var_int_aq] >= this->var_byte_arr_e[7575 + this->var_int_aq] ? this->var_byte_arr_e[1717 + this->var_int_aq] : this->var_byte_arr_e[7575 + this->var_int_aq] - 1)) - 5, this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ao] + 2 - n + 2 - 10, this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ao]);
                        }
                        this->m_a(607 + n, this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ao] + n2, this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ao]);
                        var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(this->var_int_arr_e[(this->var_byte_arr_e[1919 + this->var_int_aq] - 1) * 3 / this->var_byte_arr_e[6767 + this->var_int_aq]]);
                        J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ao] + 2 - n + n2, this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ao] - 4, this->var_byte_arr_a[this->var_short_arr_a[128] + n] * this->var_byte_arr_e[1919 + this->var_int_aq] / this->var_byte_arr_e[6767 + this->var_int_aq], 2);
                    }
                }
                if ((this->var_boolean_F || this->var_boolean_V) && this->var_int_aq == this->var_byte_l) {
                    this->m_d(41, this->var_int_ar + this->var_byte_arr_arr_j[12][this->var_int_ap] - 1, this->var_int_as + this->var_byte_arr_arr_j[13][this->var_int_ap] - 16 - 5, this->var_int_e);
                }
            }
        }
}

void J_f::m_a(int n, int n2, int n3, int n4)
{
        for (int i = 0; i < 40; ++i) {
            if (this->var_byte_arr_arr_d[0][i] != 0) continue;
            this->var_byte_arr_arr_d[1][i] = 0;
            this->var_byte_arr_arr_d[0][i] = (jbyte)n4;
            this->var_byte_arr_arr_d[2][i] = (jbyte)n3;
            this->var_byte_arr_arr_d[6][i] = (jbyte)n2;
            this->var_byte_arr_arr_d[5][i] = (jbyte)n;
            return;
        }
}

void J_f::m_r()
{
        int n = 0;
        int n2 = 0;
        int n3 = 0;
        jbyte by = 0;
        int n4 = 0;
        jshort s = 0;
        int n5 = 0;
        jshort s2 = 0;
        this->var_int_aq = -1;
        try {
            for (n = 0; n < 40; ++n) {
                if (this->var_byte_arr_arr_d[0][n] <= 0) continue;
                int n6 = 29;
                this->var_int_aq = this->var_byte_arr_arr_d[5][n];
                if (this->var_byte_arr_arr_d[6][n] == 1) {
                    n2 = this->var_byte_arr_e[0 + this->var_int_aq];
                    n3 = this->var_byte_arr_e[101 + this->var_int_aq];
                } else if (this->var_byte_arr_arr_d[6][n] == 2) {
                    n2 = this->var_byte_arr_e[9359 + this->var_int_aq];
                    n3 = this->var_byte_arr_e[9381 + this->var_int_aq];
                    n6 = 108;
                    this->var_byte_arr_arr_d[2][n] = 0;
                } else {
                    n2 = this->var_byte_arr_e[8383 + this->var_int_aq] + (this->var_byte_arr_arr_d[2][n] & 0xF);
                    n3 = this->var_byte_arr_e[8444 + this->var_int_aq] + (this->var_byte_arr_arr_d[2][n] >> 4 & 0xF);
                }
                if (!this->m_boolean_a(n2, n3) || this->m_byte_a(n2, n3) != 0 || this->var_byte_arr_e[1919 + this->var_int_aq] <= 0 && this->var_byte_arr_arr_d[6][n] == 1) {
                    this->var_byte_arr_arr_d[0][n] = 0;
                    return;
                }
                n2 = (n2 - this->var_byte_I) * 22;
                n3 = (n3 - this->var_byte_K) * 16;
                if (this->var_byte_arr_arr_d[6][n] == 1 || this->var_byte_arr_arr_d[6][n] == 2) {
                    by = this->var_byte_arr_e[606 + this->var_int_aq];
                    by = this->var_byte_arr_a[this->var_short_arr_a[99] + (this->var_short_arr_arr_b[3][this->var_byte_arr_e[this->var_short_arr_b[n6] + this->var_int_aq] & 0xFF] >> 14 & 3) * 8 + by];
                    n4 = (this->var_short_arr_arr_b[2][this->var_byte_arr_e[this->var_short_arr_b[n6] + this->var_int_aq] & 0xFF] & 0xFFF) + by * this->var_byte_arr_arr_j[4][this->var_byte_arr_e[this->var_short_arr_b[n6] + this->var_int_aq] & 0xFF] + this->var_byte_arr_e[this->var_short_arr_b[n6 + 1] + this->var_int_aq];
                    s = this->var_short_arr_arr_b[4][n4];
                    n5 = 0;
                    s2 = this->var_short_arr_arr_b[8][this->var_short_arr_arr_b[4][n4]];
                    for (jshort s3 = 0; s3 < this->var_byte_arr_arr_j[15][s] && (this->var_byte_arr_arr_j[14][n5 = s2 + s3] & 0xF) != this->var_byte_arr_arr_d[2][n]; s3 = (jshort)(s3 + 1)) {
                    }
                    if (this->var_byte_arr_arr_d[6][n] == 1) {
                        n2 += this->var_byte_arr_e[202 + this->var_int_aq] + this->var_byte_arr_arr_j[12][n5];
                        n3 += this->var_byte_arr_e[303 + this->var_int_aq] + this->var_byte_arr_arr_j[13][n5];
                    } else if (this->var_byte_arr_arr_d[6][n] == 2) {
                        n2 += this->var_byte_arr_e[9403 + this->var_int_aq] + this->var_byte_arr_arr_j[12][n5];
                        n3 += this->var_byte_arr_e[9425 + this->var_int_aq] + this->var_byte_arr_arr_j[13][n5];
                    }
                }
                this->m_d(this->var_byte_arr_arr_d[0][n], n2, n3, this->var_byte_arr_arr_d[1][n]);
                Arr<jbyte > byArray = this->var_byte_arr_arr_d[1];
                int n7 = n;
                byArray[n7] = (jbyte)(byArray[n7] + 1);
                if (this->var_byte_arr_arr_d[1][n] < this->var_byte_arr_arr_j[9][this->var_byte_arr_arr_d[0][n]]) continue;
                this->var_byte_arr_arr_d[0][n] = 0;
            }
            return;
        }
        catch (...) {
            return;
        }
}

void J_f::m_void_a(int n, int n2)
{
        for (int i = 0; i < 30; ++i) {
            if (this->var_byte_arr_arr_e[0][i] != 0) continue;
            this->var_byte_arr_arr_e[1][i] = 0;
            this->var_byte_arr_arr_e[2][i] = (jbyte)n2;
            this->var_byte_arr_arr_e[0][i] = (jbyte)n;
            return;
        }
}

void J_f::m_s()
{
        for (int i = 0; i < 30; ++i) {
            if (this->var_byte_arr_arr_e[0][i] == 0) continue;
            jbyte by = this->var_byte_arr_arr_e[0][i];
            jbyte by2 = this->var_byte_arr_e[8383 + by];
            int n = this->var_byte_arr_e[8444 + by] - 1;
            int n2 = this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + this->var_byte_arr_e[8749 + by]];
            jbyte by3 = this->var_byte_arr_a[this->var_short_arr_a[138] + 130 + this->var_byte_arr_e[8749 + by]];
            if (this->var_byte_arr_arr_e[1][i] >= 20) {
                this->var_byte_arr_arr_e[0][i] = 0;
                if (this->var_byte_arr_arr_e[2][i] == 3) {
                    this->m_c((int)by, false);
                    this->var_byte_arr_e[8627 + by] = 3;
                }
                this->m_c(by2, n + 1, n2, by3);
                this->m_void_d((int)by);
            } else {
                for (int j = 0; j < by3 + 1; j += 2) {
                    for (int k = 0; k < n2; k += 2) {
                        if (!this->m_boolean_a(by2 + k, n + j)) continue;
                        this->m_d(74, (by2 + k - this->var_byte_I) * 22, (n + j - this->var_byte_K) * 16, (k * 2 + j) * 2 + this->var_byte_arr_arr_e[1][i] - 1);
                    }
                }
            }
            Arr<jbyte > byArray = this->var_byte_arr_arr_e[1];
            int n3 = i;
            byArray[n3] = (jbyte)(byArray[n3] + 1);
        }
}

bool J_f::m_boolean_a(int n, int n2)
{
        return n >= this->var_byte_I && n < this->var_byte_I + this->var_byte_O && n2 >= this->var_byte_K && n2 < this->var_byte_K + this->var_byte_P;
}

void J_f::m_t()
{
        for (int n = 0; n < 40; n = (int)((jbyte)(n + 1))) {
            this->var_byte_arr_arr_d[0][n] = 0;
        }
}

void J_f::m_d(int n, int n2, int n3, int n4)
{
        int n5 = this->var_short_arr_arr_b[5][n] + n4 % this->var_byte_arr_arr_j[9][n];
        this->m_a((int)this->var_short_arr_arr_b[6][n5], n2 + this->var_byte_arr_arr_j[10][n5], n3 + this->var_byte_arr_arr_j[11][n5]);
}

void J_f::m_a(int n, int n2, int n3)
{
        int n4 = this->var_short_arr_arr_b[9][n] & 0x1FFF;
        int n5 = (this->var_short_arr_arr_b[9][n] & 0xFFFF) >> 14 & 3;
        if (n5 != 0) {
            this->m_b((n5 - 1) * 3 + 1, n2, n3);
        }
        for (int i = n4; i < n4 + (this->var_byte_arr_arr_j[16][n] & 0x3F); ++i) {
            int n6 = this->var_short_arr_arr_b[10][i] & 0x1FFF;
            int n7 = (this->var_short_arr_arr_b[10][i] & 0xC000) >> 14 << 7;
            if ((this->var_short_arr_arr_b[10][i] & 0x2000) >> 13 == 0) {
                this->m_b(n6, n2 + this->var_byte_arr_arr_j[18][i] + n7, n3 + this->var_byte_arr_arr_j[19][i]);
                continue;
            }
            this->m_a(n6, n2 + this->var_byte_arr_arr_j[18][i] + n7, n3 + this->var_byte_arr_arr_j[19][i]);
        }
}

void J_f::m_b(int n, int n2, int n3)
{
        {
            int n4;
            {
                {
                    {
                        if (n == 0) {
                            return;
                        }
                        n4 = this->var_byte_arr_arr_j[20][n] & 0x1F;
                        n2 += 11;
                        n3 += 8;
                        if (n4 >= 27) goto __END_block15;
                        bool bl = false;
                        if (this->var_int_an > -1) {
                            if (this->var_int_an == 0) {
                                if (n4 == 5) {
                                    n4 = this->var_int_an;
                                    bl = true;
                                }
                            } else if (this->var_int_an == 4) {
                                if (n4 == 14) {
                                    n4 = 4;
                                    bl = true;
                                } else if (n4 == 15) {
                                    n4 = 5;
                                    bl = true;
                                }
                            } else if (n4 == 9) {
                                n4 = this->var_int_an;
                                bl = true;
                            }
                        }
                        if (!bl) goto __END_block16;
                        if (J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], this->var_javax_microedition_lcdui_Image_arr_arr_a[1][n4], this->var_byte_arr_arr_j[21][n] & 0x7F, this->var_byte_arr_arr_j[22][n], this->var_byte_arr_arr_j[23][n], this->var_byte_arr_arr_j[24][n], n2, n3, 20)) goto __END_block17;
                        goto __END_block18;
                    } __END_block16:;
                    J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], this->var_javax_microedition_lcdui_Image_arr_arr_a[0][n4], this->var_byte_arr_arr_j[21][n] & 0x7F, this->var_byte_arr_arr_j[22][n], this->var_byte_arr_arr_j[23][n], this->var_byte_arr_arr_j[24][n], n2, n3, 20);
                } __END_block17:;
                return;
            } __END_block15:;
            int n5 = (this->var_byte_arr_arr_j[20][n] & 0xFF) >> 5 | (this->var_byte_arr_arr_j[21][n] & 0x80) >> 4;
            var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(this->var_byte_arr_arr_j[17][n5 * 3 + 0] & 0xFF, this->var_byte_arr_arr_j[17][n5 * 3 + 1] & 0xFF, this->var_byte_arr_arr_j[17][n5 * 3 + 2] & 0xFF);
            if (n4 == 27) {
                J_f::m_d(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n2 + (this->var_byte_arr_arr_j[21][n] & 0x7F), n3 + this->var_byte_arr_arr_j[22][n], n2 + this->var_byte_arr_arr_j[23][n], n3 + this->var_byte_arr_arr_j[24][n]);
                return;
            }
            if (n4 == 28) {
                J_f::m_b(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n2 + (this->var_byte_arr_arr_j[21][n] & 0x7F), n3 + this->var_byte_arr_arr_j[22][n], this->var_byte_arr_arr_j[23][n], this->var_byte_arr_arr_j[24][n]);
                return;
            }
            if (n4 == 29) {
                J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n2 + (this->var_byte_arr_arr_j[21][n] & 0x7F) - 11, n3 + this->var_byte_arr_arr_j[22][n] - 8, this->var_byte_arr_arr_j[23][n], this->var_byte_arr_arr_j[24][n]);
                return;
            }
            if (n4 == 30) {
                J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n2 + (this->var_byte_arr_arr_j[21][n] & 0x7F) * 4 - 11, n3 + this->var_byte_arr_arr_j[22][n] * 4 - 8, this->var_byte_arr_arr_j[23][n] * 4, this->var_byte_arr_arr_j[24][n] * 4);
            }
        } __END_block18:;
}

void J_f::m_a(Graphics* graphics, int n, int n2, int n3)
{
        int n4;
        for (int i = n4 = this->var_short_arr_arr_b[9][n] & 0x1FFF; i < n4 + (this->var_byte_arr_arr_j[16][n] & 0x3F); ++i) {
            int n5 = this->var_short_arr_arr_b[10][i] & 0x1FFF;
            int n6 = (this->var_short_arr_arr_b[10][i] & 0xC000) >> 14 << 7;
            if ((this->var_short_arr_arr_b[10][i] & 0x2000) >> 13 == 0) {
                this->m_b(graphics, n5, n2 + this->var_byte_arr_arr_j[18][i] + n6, n3 + this->var_byte_arr_arr_j[19][i]);
                continue;
            }
            this->m_a(graphics, n5, n2 + this->var_byte_arr_arr_j[18][i] + n6, n3 + this->var_byte_arr_arr_j[19][i]);
        }
}

void J_f::m_b(Graphics* graphics, int n, int n2, int n3)
{
        {
            if (n == 0) {
                return;
            }
            int n4 = this->var_byte_arr_arr_j[20][n] & 0x1F;
            try {
                if (n4 == 27) {
                    graphics->setColor(0);
                    J_f::m_d(graphics, n2 + (this->var_byte_arr_arr_j[21][n] & 0x7F), n3 + this->var_byte_arr_arr_j[22][n], n2 + this->var_byte_arr_arr_j[23][n], n3 + this->var_byte_arr_arr_j[24][n]);
                    goto __END_block7;
                }
                if (n4 == 28) {
                    graphics->setColor(0);
                    J_f::m_b(graphics, n2 + (this->var_byte_arr_arr_j[21][n] & 0x7F), n3 + this->var_byte_arr_arr_j[22][n], this->var_byte_arr_arr_j[23][n], this->var_byte_arr_arr_j[24][n]);
                    goto __END_block7;
                }
                if (n4 == 29) {
                    graphics->setColor(0);
                    J_f::m_a(graphics, n2 + (this->var_byte_arr_arr_j[21][n] & 0x7F) - 11, n3 + this->var_byte_arr_arr_j[22][n] - 8, this->var_byte_arr_arr_j[23][n], this->var_byte_arr_arr_j[24][n]);
                    goto __END_block7;
                }
                if (n4 == 30) {
                    graphics->setColor(0);
                    J_f::m_a(graphics, n2 + (this->var_byte_arr_arr_j[21][n] & 0x7F) * 4 - 11, n3 + this->var_byte_arr_arr_j[22][n] * 4 - 8, this->var_byte_arr_arr_j[23][n] * 4, this->var_byte_arr_arr_j[24][n] * 4);
                    goto __END_block7;
                }
                J_f::m_a(graphics, this->var_javax_microedition_lcdui_Image_arr_arr_a[0][n4], this->var_byte_arr_arr_j[21][n] & 0x7F, this->var_byte_arr_arr_j[22][n], this->var_byte_arr_arr_j[23][n], this->var_byte_arr_arr_j[24][n], n2, n3, 20);
                return;
            }
            catch (...) {}
        } __END_block7:;
}

void J_f::m_i(int n)
{
        jbyte by = 0;
        jbyte by2 = 0;
        int n2 = 0;
        int n3 = 0;
        bool bl = true;
        try {
            do {
                if (!bl) {
                    n = this->var_byte_arr_e[6060 + n];
                }
                bl = false;
                by = this->var_byte_arr_e[7676 + n];
                n2 = 0 + (this->var_byte_arr_e[5252 + n] - this->var_byte_I) * 22 + 11 + this->var_byte_arr_e[5454 + n];
                n3 = 0 + (this->var_byte_arr_e[5353 + n] - this->var_byte_K) * 16 + 8 + this->var_byte_arr_e[5555 + n] - this->var_byte_arr_arr_h[this->var_byte_arr_e[5858 + n]][n] - 10;
                by2 = this->var_byte_arr_e[6565 + n];
                if (by2 != 1 && by2 != 2 && by2 != 5) continue;
                this->m_a(292 + this->var_byte_arr_a[this->var_short_arr_a[190 + this->var_byte_arr_a[this->var_short_arr_a[77] + by2]] + by * this->var_byte_arr_a[this->var_short_arr_a[193] + 6 + by2] + this->var_byte_arr_arr_i[this->var_byte_arr_e[5858 + n]][n]] + this->var_byte_arr_a[this->var_short_arr_a[193] + by2], n2, n3);
            } while (this->var_byte_arr_e[6060 + n] != 0);
            return;
        }
        catch (...) {
            return;
        }
}

void J_f::m_u()
{
        int n = 0;
        int n2 = -16;
        jbyte by = 0;
        int n3 = 0;
        try {
            {
                {
                    this->m_v();
                    this->var_int_ai = -1;
                    while (this->var_int_ai < this->var_byte_P + 3) {
                        int n4 = this->var_int_ai + this->var_byte_K;
                        if (n4 < this->var_short_d) {
                            this->var_int_ah = this->var_byte_O - 1 + 1;
                            while (this->var_int_ah >= -1) {
                                int n5 = this->var_int_ah + this->var_byte_I;
                                if (n4 >= 0 && n4 < this->var_short_d && n5 >= 0 && n5 < this->var_short_c) {
                                    n = this->var_int_ah * 22;
                                    jbyte by2 = this->m_byte_a(n5, n4);
                                    if (this->var_boolean_s && !this->var_boolean_J) {
                                        by2 = 0;
                                    }
                                    by = this->var_byte_arr_arr_c[n4][n5];
                                    n3 = this->var_byte_arr_arr_b[n4][n5] & 0xFF;
                                    if (by != 0) {
                                        if (by2 < 2 && (n3 >= 180 && n3 <= 231 || n3 == 243)) {
                                            this->m_void_a(n3, (jbyte)1);
                                        } else if (!(by2 >= 1 || by < 1 || by > 100 || this->var_boolean_s && this->var_byte_ao == 9)) {
                                            if (J_f::m_byte_c(this->var_byte_arr_e[4545 + by]) != 2) {
                                                this->m_void_a((int)this->var_byte_arr_e[4545 + by], (jbyte)1);
                                            }
                                            if (J_f::m_byte_c(this->var_byte_arr_e[4545 + by]) == 2 || this->var_byte_arr_e[2929 + by] <= 14) {
                                                if (this->var_int_ai >= 0 && this->var_int_ah - 1 >= 0 && this->var_byte_arr_e[9833 + (this->var_byte_arr_arr_c[n4][n5 - 1] + 61) * -1] == 5 && J_f::m_boolean_c(this->var_byte_arr_arr_c[n4][n5 - 1])) {
                                                    if (this->var_int_ah < this->var_byte_O) {
                                                        this->var_byte_arr_arr_g[this->var_int_ai][this->var_int_ah] = 0;
                                                    }
                                                    --this->var_int_ah;
                                                    n5 = this->var_int_ah + this->var_byte_I;
                                                    this->m_void_a((int)this->var_byte_arr_arr_c[n4][n5], (jbyte)1);
                                                }
                                                if (J_f::m_byte_a(by) == 0 || (this->var_byte_arr_e[7979 + by] & 2) == 0) {
                                                    this->m_a((int)by, n + this->var_byte_arr_e[202 + by], n2 + this->var_byte_arr_e[303 + by], (int)this->var_byte_arr_e[606 + by], (jbyte)29);
                                                }
                                            }
                                        } else if (by <= -1 && by >= -60 && (by2 < 2 || this->var_byte_arr_e[9176 + -by] > 0)) {
                                            if ((this->var_byte_arr_e[9176 + -by] & 4) != 0) {
                                                switch (by2) {
                                                    case 0: {
                                                        this->var_byte_arr_e[9176 + -by] = 6;
                                                        break;
                                                    }
                                                    case 1: {
                                                        this->var_byte_arr_e[9176 + -by] = 5;
                                                    }
                                                }
                                            }
                                            switch (this->var_byte_arr_e[9176 + -by] & 3) {
                                                case 1: {
                                                    by2 = 1;
                                                    break;
                                                }
                                                case 2: {
                                                    by2 = 0;
                                                }
                                            }
                                            if ((this->var_byte_arr_e[8871 + -by] & 1) == 0) {
                                                this->m_void_a((int)by, (jbyte)1);
                                                int n6 = 8871 + -by;
                                                this->var_byte_arr_e[n6] = (jbyte)(this->var_byte_arr_e[n6] | 1);
                                                jbyte by3 = this->var_byte_arr_e[8749 + -by];
                                                jbyte by4 = this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + by3];
                                                jbyte by5 = this->var_byte_arr_a[this->var_short_arr_a[138] + 130 + by3];
                                                if ((this->var_byte_arr_e[9176 + -by] & 4) == 0) {
                                                    this->var_b_a->var_byte_S = 0;
                                                    this->var_b_a->m_void_a((int)this->var_byte_arr_e[8383 + -by], (int)this->var_byte_arr_e[8444 + -by], (int)by4, (int)by5);
                                                    this->var_b_a->var_byte_S = 1;
                                                    this->var_byte_arr_e[9176 + -by] = 4;
                                                }
                                                if (!this->var_boolean_s && by3 < 22) {
                                                    if ((this->var_byte_arr_a[this->var_short_arr_a[138] + 156 + by3] != -1 || this->var_byte_arr_e[8627 + -by] == 1 || this->var_byte_arr_e[8627 + -by] == 2) && this->var_byte_arr_e[8810 + -by] == 0 && J_f::m_byte_b(by) == 0) {
                                                        this->m_d(40, (this->var_byte_arr_e[8383 + -by] - this->var_byte_I) * 22 + by4 * 11 - 11, (this->var_byte_arr_e[8444 + -by] - this->var_byte_K) * 16 + by5 * 8 - 8, this->var_int_e);
                                                    }
                                                    if ((this->var_byte_arr_e[8505 + -by] > 0 && (by == this->var_byte_arr_arr_c[this->var_byte_K + this->var_byte_A][this->var_byte_I + this->var_byte_y] || this->var_byte_arr_e[8566 + -by] / 2 > this->var_byte_arr_e[8505 + -by]) || this->var_byte_arr_e[8627 + -by] == 1 || this->var_byte_arr_e[8627 + -by] == 2 || by3 >= 12) && J_f::m_byte_b(by) == 0) {
                                                        int n7;
                                                        jbyte by6;
                                                        int n8;
                                                        int n9;
                                                        int n10 = this->var_byte_arr_e[8566 + -by] / 80 + 6;
                                                        int n11 = (this->var_byte_arr_e[8383 + -by] - this->var_byte_I) * 22 + by4 * 11 - 11;
                                                        int n12 = n2 - this->var_byte_arr_a[this->var_short_arr_a[138] + 520 + by3] * 8 - 5;
                                                        this->m_a(607 + n10, n11, n12);
                                                        var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(this->var_int_arr_e[(this->var_byte_arr_e[8505 + -by] - 1) * 3 / this->var_byte_arr_e[8566 + -by]]);
                                                        J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n11 + 1, n12 + 1, this->var_byte_arr_a[this->var_short_arr_a[128] + n10] * this->var_byte_arr_e[8505 + -by] / this->var_byte_arr_e[8566 + -by], 2);
                                                        if (by == this->var_byte_arr_arr_c[this->var_byte_K + this->var_byte_A][this->var_byte_I + this->var_byte_y] && (n9 = (n8 = (by6 = this->var_b_a->m_byte_a((int)(-by))) >> 4 & 0xF) + (n7 = by6 & 0xF)) > 0) {
                                                            n11 = n11 + 1 + this->var_byte_arr_a[this->var_short_arr_a[128] + n10] / 2 - 4 * n9 / 2 + 1;
                                                            var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(0);
                                                            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n11 - 0, (n12 += 6) - 1, n9 * 4 - 1, 4);
                                                            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n11 - 1, n12 - 0, n9 * 4 + 1, 2);
                                                            for (int n13 = 0; n13 < n9; n13 = (int)((jbyte)(n13 + 1))) {
                                                                var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(n13 < n7 ? 16164864 : 4207389);
                                                                J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n11 + n13 * 4, n12, 3, 2);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else if (by2 < 1 && J_f::m_boolean_b(by)) {
                                            int n14 = by - 101;
                                            this->m_a(n14, n + this->var_byte_arr_e[9403 + n14], n2 + this->var_byte_arr_e[9425 + n14], (int)this->var_byte_arr_e[9491 + n14], (jbyte)108);
                                        } else if (by2 < 2 && (J_f::m_boolean_c(by) || J_f::m_byte_c(by) == 3)) {
                                            this->m_void_a((int)by, (jbyte)1);
                                        } else if (by2 == 0 && by <= -114 && by > -117) {
                                            if (this->var_int_h >= 94 + n4 && this->var_int_h <= 100 + n4) {
                                                this->m_d(75, n, n2, this->var_int_h - (100 + n4) + 6);
                                            } else if ((this->var_int_h + this->var_int_ah + this->var_int_ai) % 10 < 5) {
                                                this->m_a(this->var_byte_arr_arr_b[n4][n5] & 0xFF, n, n2);
                                            }
                                        }
                                    }
                                    if (this->var_int_ah >= 0 && this->var_int_ah < this->var_byte_O && this->var_int_ai >= 0 && this->var_byte_arr_arr_g[this->var_int_ai][this->var_int_ah] > 0) {
                                        this->m_i(this->var_byte_arr_arr_g[this->var_int_ai][this->var_int_ah]);
                                        this->var_byte_arr_arr_g[this->var_int_ai][this->var_int_ah] = 0;
                                    }
                                    if (by2 == 1) {
                                        this->m_b(12, n - 2, n2 - 4);
                                    } else if (by2 == 2) {
                                        var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[1]]->setColor(0);
                                        if (n5 == 0 || n5 == this->var_short_c - 1 || n4 == 0 || n4 == this->var_short_d - 1 || this->m_byte_a(n5 - 1, n4) != 2 || this->m_byte_a(n5 + 1, n4) != 2 || this->m_byte_a(n5, n4 - 1) != 2 || this->m_byte_a(n5, n4 + 1) != 2) {
                                            this->m_b(11, n - 3, n2 - 2);
                                        } else {
                                            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[1]], n, n2, 22, 16);
                                        }
                                    }
                                    if (this->var_int_ai == this->var_byte_A && this->var_int_ah == this->var_byte_y) {
                                        this->var_byte_Z = by2;
                                    }
                                }
                                --this->var_int_ah;
                            }
                            if ((this->var_boolean_L || this->var_boolean_N) && this->var_byte_arr_q[1] - this->var_byte_K == this->var_int_ai) {
                                this->m_d(105, (this->var_byte_arr_q[0] - this->var_byte_I) * 22, n2, this->var_int_f);
                            }
                            n2 += 16;
                        }
                        ++this->var_int_ai;
                    }
                    this->m_r();
                    this->m_s();
                    if (this->var_int_ad != 0 || this->var_int_ae != 0) goto __END_block57;
                    if (this->var_boolean_N) goto __END_block58;
                    if (this->var_boolean_L) {
                        this->m_d(31, 218, 11, this->var_int_f);
                    }
                } __END_block57:;
                return;
            } __END_block58:;
            this->m_d(30, 218, 11, this->var_int_f);
        }
        catch (...) {}
}

void J_f::m_v()
{
        int n;
        int n2;
        int n3;
        for (n3 = 1; n3 <= 60; ++n3) {
            int n4 = 8871 + n3;
            this->var_byte_arr_e[n4] = (jbyte)(this->var_byte_arr_e[n4] & 0xFE);
            if (this->var_byte_arr_e[9176 + n3] <= 0) continue;
            this->var_byte_arr_e[9176 + n3] = 5;
        }
        n3 = 0;
        for (n2 = 0; n2 < 5; ++n2) {
            if (this->var_byte_arr_arr_arr_c[n3][n2][2] >= 0 && this->var_byte_arr_arr_arr_c[n3][n2][3] == 1 && this->var_byte_arr_arr_arr_c[n3][n2][0] >= this->var_byte_I - 1 && this->var_byte_arr_arr_arr_c[n3][n2][0] <= this->var_byte_I + this->var_byte_O + 1 && this->var_byte_arr_arr_arr_c[n3][n2][1] >= this->var_byte_K - 1 && this->var_byte_arr_arr_arr_c[n3][n2][1] <= this->var_byte_K + this->var_byte_P + 1) {
                for (n = 0; n < 9; ++n) {
                    if (this->m_byte_a(this->var_byte_arr_arr_arr_c[n3][n2][0] + this->var_byte_arr_a[this->var_short_arr_a[141] + 0 + n], this->var_byte_arr_arr_arr_c[n3][n2][1] + this->var_byte_arr_a[this->var_short_arr_a[141] + 9 + n]) != 0) continue;
                    this->m_d(68, (this->var_byte_arr_arr_arr_c[n3][n2][0] - this->var_byte_I + this->var_byte_arr_a[this->var_short_arr_a[141] + 0 + n]) * 22, (this->var_byte_arr_arr_arr_c[n3][n2][1] - this->var_byte_K + this->var_byte_arr_a[this->var_short_arr_a[141] + 9 + n]) * 16, this->var_int_f);
                }
            }
            if (n2 != 4 || n3 != 0) continue;
            n2 = 0;
            n3 = 1;
        }
        for (n2 = 0; n2 < 30; ++n2) {
            n = this->var_byte_arr_arr_arr_b[0][2][n2];
            jbyte by = this->var_byte_arr_arr_arr_b[0][3][n2];
            if (this->var_byte_arr_arr_arr_b[0][1][n2] != 3 || this->var_byte_arr_arr_arr_b[0][0][n2] == 0 || n < this->var_byte_I - 1 || n > this->var_byte_I + this->var_byte_O + 1 || by < this->var_byte_K - 1 || by > this->var_byte_K + this->var_byte_P + 1 || this->m_byte_a(n, (int)by) != 0) continue;
            this->m_d(68 + (1 - this->var_byte_arr_arr_arr_b[0][4][n2]) * 5, (n - this->var_byte_I - 0) * 22, (by - this->var_byte_K - 0) * 16, this->var_int_f);
        }
}

void J_f::m_w()
{
        int n;
        int n2;
        if (this->var_boolean_u) {
            this->var_int_Q = this->var_int_G - this->var_byte_I <= this->var_byte_y ? this->var_int_G - this->var_byte_I : this->var_byte_y;
            this->var_int_B = this->var_int_Q + this->var_byte_I - 1;
            this->var_int_R = this->var_int_H - this->var_byte_K <= this->var_byte_A ? this->var_int_H - this->var_byte_K : this->var_byte_A;
            this->var_int_C = this->var_int_R + this->var_byte_K - 1;
            this->var_int_Q *= 22;
            this->var_int_R *= 16;
            n2 = this->var_byte_I + this->var_byte_y - this->var_int_G;
            n = this->var_byte_K + this->var_byte_A - this->var_int_H;
            if (n2 < 0) {
                n2 *= -1;
            }
            this->var_int_D = n2 + 1;
            if (n < 0) {
                n *= -1;
            }
            this->var_int_E = n + 1;
            n2 = (n2 + 1) * 22;
            n = (n + 1) * 16;
            var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[1]]->setColor(0);
            J_f::m_b(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[1]], 11 + this->var_int_Q + 1, 8 + this->var_int_R + 1, n2, n);
            var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[1]]->setColor(1105252);
            J_f::m_b(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[1]], 11 + this->var_int_Q, 8 + this->var_int_R, n2, n);
        }
        if (J_f::m_byte_b(n2 = this->var_byte_arr_arr_c[this->var_byte_K + this->var_byte_A][this->var_byte_I + this->var_byte_y]) == 0) {
            n = (this->var_byte_arr_e[8383 + -n2] - this->var_byte_I) * 22;
            int n3 = (this->var_byte_arr_e[8444 + -n2] - this->var_byte_K) * 16;
            int n4 = this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + this->var_byte_arr_e[8749 + -n2]] * 22;
            int n5 = this->var_byte_arr_a[this->var_short_arr_a[138] + 130 + this->var_byte_arr_e[8749 + -n2]] * 16;
            this->m_d(6, n, n3, this->var_int_e);
            this->m_d(7, n + n4, n3, this->var_int_e);
            this->m_d(8, n, n3 + n5, this->var_int_e);
            this->m_d(9, n + n4, n3 + n5, this->var_int_e);
        }
}

void J_f::m_c(int n, int n2)
{
        int n3;
        if (this->var_byte_aa != 0) {
            this->m_d(34 + this->var_byte_aa, (this->var_byte_ab - this->var_byte_I) * 22, (this->var_byte_ac - this->var_byte_K) * 16, this->var_int_e);
            if (this->var_int_e == 5) {
                this->var_byte_aa = 0;
            }
        }
        jbyte by = this->var_byte_arr_arr_c[this->var_byte_K + this->var_byte_A][this->var_byte_I + this->var_byte_y];
        if (this->var_byte_w != 2) {
            int n4 = -1;
            n3 = 32;
            if (this->var_byte_w == 1) {
                if (this->var_byte_k != 0) {
                    n4 = 1;
                } else if (this->var_byte_F != -1) {
                    n4 = 0;
                    for (int i = 0; i < 50; ++i) {
                        if (this->var_byte_arr_arr_a[this->var_byte_F][i] == 0) continue;
                        n4 = (jbyte)(n4 + 1);
                    }
                }
                n3 = this->var_byte_Z == 0 && (J_f::m_byte_b(by) == 1 || J_f::m_boolean_b(by) || J_f::m_byte_a(by) == 1 && (this->var_byte_arr_e[7979 + by] & 2) == 0) ? 34 : 33;
            } else if (this->var_byte_w == 3) {
                int n5;
                if (this->var_int_s == 100) {
                    this->var_boolean_r = true;
                    n5 = 105;
                } else if (this->var_int_s < 0 || this->var_int_s <= 3) {
                    if (J_f::m_byte_a(by) == 0 && this->var_byte_arr_e[1414 + by] >= 12 || J_f::m_byte_a(this->var_byte_W) == 0 && this->var_byte_arr_e[1414 + this->var_byte_W] >= 12) {
                        this->var_int_r = this->var_byte_W;
                        this->var_int_t = this->var_byte_arr_e[0 + this->var_int_r];
                        this->var_int_u = this->var_byte_arr_e[101 + this->var_int_r];
                        this->var_boolean_r = true;
                        n5 = 33;
                    } else if (this->var_int_s == 3) {
                        this->var_boolean_r = true;
                        n5 = 33;
                    } else {
                        this->var_boolean_r = false;
                        n5 = 32;
                    }
                } else {
                    jbyte by2 = this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + this->var_int_s];
                    jbyte by3 = this->var_byte_arr_a[this->var_short_arr_a[138] + 130 + this->var_int_s];
                    this->var_int_t = this->var_byte_y - by2 / 2;
                    this->var_int_u = this->var_byte_A - by3 / 2;
                    this->var_int_S = n - by2 / 2 * 22;
                    this->var_int_T = n2 - by3 / 2 * 16 - 5 + this->var_int_e;
                    this->m_void_a(1000 + this->var_int_s + 1, (jbyte)2);
                    this->var_boolean_r = this->m_a(this->var_int_s, this->var_byte_I + this->var_int_t, this->var_byte_K + this->var_int_u, true);
                    n5 = n3 = this->var_boolean_r ? 41 : 40;
                }
            }
            if (this->var_boolean_E && this->var_int_e < 2 && n3 <= 34) {
                n3 = (jbyte)(n3 + 5);
            }
            this->m_d(n3, n, n2, this->var_int_e);
            if (n4 > 0) {
                this->var_c_a->m_a(n + 22, n2 + 8, 0, String("") + n4, 1);
                this->var_c_a->m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]);
            }
            if (this->aC > 0) {
                this->var_c_a->m_a(n + 22, n2 + 8, 0, String("") + this->aC, 1);
                this->var_c_a->m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]);
            }
            if (this->var_byte_w == 3) {
                if (this->var_int_s < 0) {
                    this->m_a(659 - this->var_int_s - 1, n + 11 + 5, n2 + 8 + 5);
                } else if (this->var_int_s <= 3) {
                    this->m_d(this->var_int_s + 48, n, n2, this->var_int_e);
                }
            }
        }
        n3 = 0;
        if (this->var_byte_w == 1) {
            if (this->var_boolean_q && this->var_byte_aa != 0) {
                n3 = 47;
                this->var_byte_Z = 0;
            } else if (by == -124) {
                n3 = 44;
            } else if (by == -125) {
                n3 = 45;
            } else if (J_f::m_byte_b(by) == 0 && this->var_byte_arr_e[8749 + -by] != 10) {
                n3 = 41;
            } else if (J_f::m_boolean_c(by)) {
                n3 = this->var_byte_arr_e[9833 + (by + 61) * -1] == 7 ? 46 : 43;
            } else if (J_f::m_boolean_b(by) && this->var_byte_Z == 0) {
                n3 = 43;
            }
            if (n3 != 0 && this->var_byte_Z != 2) {
                this->m_d(n3, n, n2, this->var_int_e);
            }
        }
}

void J_f::m_a(jbyte by, int n, int n2)
{
        this->aD = by;
        try {
            bool bl = this->m_boolean_c();
            if (this->var_boolean_arr_b[by]) {
                this->var_boolean_arr_b[17] = true;
                this->var_byte_ae = 0;
            } else if (bl) {
                this->var_byte_ae = 1;
            } else if (this->var_byte_arr_a[this->var_short_arr_a[195] + 80 + by] == 1) {
                this->var_byte_ae = (jbyte)2;
            } else {
                return;
            }
            this->var_byte_N = this->var_byte_arr_c[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + by]];
            this->aE = this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + by];
            jbyte by2 = this->var_byte_arr_a[this->var_short_arr_a[195] + 40 + by];
            bool bl2 = false;
            for (int i = this->var_short_arr_arr_b[0][by2]; i < this->var_short_arr_arr_b[0][by2] + this->var_byte_arr_arr_j[0][by2]; ++i) {
                int n3 = (this->var_byte_arr_arr_j[3][i] & 0xFF) >> 6;
                int n4 = this->var_byte_arr_arr_j[3][i] & 7;
                this->aI = this->var_short_arr_arr_b[1][i] & 0xFFF;
                if (n3 < this->var_byte_ae && !bl2) {
                    if (n3 != 1) continue;
                    bl2 = true;
                    continue;
                }
                this->aF = 0;
                if (bl2) {
                    bl2 = false;
                    if (this->var_byte_arr_k[this->aE] == 0 && this->var_byte_ae > 0 || this->var_byte_arr_k[this->aE] < 0) {
                        ++this->aE;
                        continue;
                    }
                    this->aF = this->var_short_arr_d[this->aE];
                    this->var_byte_arr_k[this->aE] = 0;
                    ++this->aE;
                } else if (n3 == 1) {
                    bl2 = true;
                    if (this->var_byte_arr_k[this->aE] == 0 && this->var_byte_ae > 0 || this->aI == 0 || n3 < this->var_byte_ae || this->var_byte_arr_k[this->aE] < 0) {
                        continue;
                    }
                } else if (n3 == 2 && this->var_byte_arr_k[this->aE] < 0) continue;
                int n5 = (this->var_short_arr_arr_b[1][i] >> 14 & 3) << 7;
                int n6 = (this->var_short_arr_arr_b[1][i] >> 12 & 3) << 7;
                this->aJ = this->var_byte_arr_arr_j[1][i];
                this->aK = this->var_byte_arr_arr_j[2][i];
                if (by >= 13 && by <= 16) {
                    this->aJ += 120;
                    this->aK += 110;
                } else {
                    this->aJ += n;
                    this->aK += n2;
                }
                this->aJ += n5;
                this->aK += n6;
                if (i == 1011) {
                    this->aI = this->var_short_arr_arr_b[1][1007] & 0xFFF;
                    this->aF = this->var_short_arr_d[3];
                    this->m_d(n4, 1007);
                    this->aI = 0;
                }
                if (i == 1010) {
                    this->m_a(i, this->var_byte_ae, this->aK);
                    continue;
                }
                if (i == 1137) {
                    this->m_c(i, this->aJ, this->aK);
                    continue;
                }
                if (n4 == 0 && (this->var_byte_arr_arr_j[3][i] & 0xFF) >> 6 == 3) {
                    var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(0);
                    int n7 = 99;
                    if (i == 1030) {
                        n7 = this->var_byte_arr_e[6767 + this->var_byte_l];
                    }
                    if (this->aF < 0) continue;
                    int n8 = this->var_byte_arr_arr_j[23][this->aI] * this->aF / n7;
                    J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], this->var_byte_arr_arr_j[1][i] + n8 + 1, this->aK, this->var_byte_arr_arr_j[23][this->aI] - n8 + n6, 4);
                    continue;
                }
                if (n4 == 3 && this->aI >= 3 && this->aI <= 4) {
                    if (this->var_int_v == -1) continue;
                    if (this->var_boolean_arr_b[by] || this->var_int_v != this->var_int_w) {
                        this->var_c_a->m_b(this->aG, this->aH, this->var_byte_arr_arr_j[23][this->var_short_arr_arr_b[1][i - 1] & 0xFFF] * 4, this->var_byte_arr_arr_j[24][this->var_short_arr_arr_b[1][i - 1] & 0xFFF] * 4, this->var_int_v, (this->var_byte_arr_arr_j[3][i] & 0xFF) >> 6, this->aI - 3);
                    }
                    if (this->var_int_w != this->var_int_v) {
                        this->var_int_w = this->var_int_v;
                        this->var_int_y = 0;
                    }
                    this->var_int_z = this->var_int_y;
                    this->var_c_a->m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], this->var_int_y);
                    continue;
                }
                if (this->aI == 0) continue;
                this->m_d(n4, i);
            }
            this->var_c_a->m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]);
            this->var_boolean_arr_b[by] = false;
            return;
        }
        catch (...) {
            return;
        }
}

void J_f::m_d(int n, int n2)
{
        if (n == 0) {
            this->m_b(this->aI, this->aJ, this->aK);
            this->aG = this->aJ;
            this->aH = this->aK;
            return;
        }
        if (n == 1) {
            this->m_j(n2);
            return;
        }
        if (n == 2) {
            if (this->var_boolean_Q && (this->aI == 4 || this->aI == 94) || this->var_boolean_R && (this->aI == 5 || this->aI == 95) || !this->var_boolean_T && this->aI == 1 || !this->var_boolean_U && this->aI == 2) {
                return;
            }
            if (n2 - 1 == 1201) {
                var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M]->setColor(1105252);
                J_f::m_b(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], 11 + this->aJ + (this->var_byte_I - this->var_int_W) * 5, 8 + this->aK + (this->var_byte_K - this->var_int_X + this->aL) * 4, this->var_byte_O * 5 - 1, this->var_byte_P * 4 - 1);
                this->m_d(this->aI, this->aJ + (this->var_byte_y + this->var_byte_I - this->var_int_W) * 5 - 11, this->aK + (this->var_byte_A + this->var_byte_K - this->var_int_X + this->aL) * 4 - 8, this->var_int_f / this->var_int_k);
            } else {
                this->m_d(this->aI, this->aJ, this->aK, this->var_int_f / this->var_int_k);
            }
            this->var_boolean_S = true;
            return;
        }
        if (n == 3 && this->aI == 11) {
            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], var_javax_microedition_lcdui_Image_arr_a[this->var_byte_arr_c[1]], 0, 0, this->var_byte_arr_arr_j[23][this->var_short_arr_arr_b[1][1181] & 0xFFF] * 4, this->var_byte_arr_arr_j[24][this->var_short_arr_arr_b[1][1181] & 0xFFF] * 4, 11 + this->aJ, 8 + this->aK, 0);
            return;
        }
        if (n == 3 && this->aI == 10) {
            try {
                this->m_c(this->var_byte_o);
                var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M]->drawImage(this->var_javax_microedition_lcdui_Image_arr_arr_a[2][0], (11 + this->aJ) * 1, (8 + this->aK) * 1, 3);
                return;
            }
            catch (...) {
                return;
            }
        }
        if (n == 3 && this->aI <= 2) {
            this->m_k(n2);
            return;
        }
        if (n == 3 && this->aI <= 6) {
            if (n2 - 1 == 1128 && (this->var_byte_arr_u[0] == 3 || this->var_byte_arr_u[0] == 1)) {
                this->var_c_a->m_a(this->aJ, this->aK, (this->var_byte_arr_arr_j[3][n2] & 0xFF) >> 6, 108 + this->var_byte_arr_e[6868 + this->var_byte_arr_arr_k[2][0]], this->aF + (this->var_byte_arr_e[1515 + this->var_byte_arr_arr_k[2][0]] == 0 ? 0 : 1), -1, this->aI - 5);
                return;
            }
            this->var_c_a->m_a(this->aJ, this->aK, (this->var_byte_arr_arr_j[3][n2] & 0xFF) >> 6, this->aF, this->aI - 5);
            return;
        }
        if (n == 4) {
            if (this->aI != 1) {
                int n3 = this->aI;
                this->bc = 11 + this->aJ + (this->var_byte_arr_arr_j[21][n3] & 0x7F);
                this->bd = 8 + this->aK + this->var_byte_arr_arr_j[22][n3];
                this->be = this->var_byte_arr_arr_j[23][n3];
                this->bf = this->var_byte_arr_arr_j[24][n3];
                J_f::m_c(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], this->bc, this->bd, this->be, this->bf);
                return;
            }
            this->bc = 0;
            this->bd = 0;
            this->be = 528;
            this->bf = 704;
            J_f::m_c(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], this->bc, this->bd, this->be, this->bf);
        }
}

void J_f::m_j(int n)
{
        if (n - 1 == 1118) {
            int n2 = this->var_byte_arr_r[this->var_byte_as];
            if (this->var_byte_ad != 6) {
                n2 = n2 == 16 ? this->var_byte_arr_e[8749 + this->var_int_q] : n2 + -6 + 20;
            }
            jbyte by = this->var_byte_arr_a[this->var_short_arr_a[138] + 468 + n2];
            int n3 = 0;
            for (int i = 0; i < 3; ++i) {
                if (this->var_byte_arr_a[this->var_short_arr_a[138] + (10 + i) * 26 + n2] == 0) continue;
                int n4 = this->aK - this->var_byte_arr_a[this->var_short_arr_a[283] + 2] * (by - 1) / 2 + (this->var_byte_arr_a[this->var_short_arr_a[283] + 2] + 2) * n3;
                ++n3;
                this->m_a(627 + i, this->aJ - 10 + 3, n4);
                this->var_c_a->m_a(this->aJ + 19, n4, (this->var_byte_arr_arr_j[3][n] & 0xFF) >> 6, String::valueOf(this->var_byte_arr_a[this->var_short_arr_a[138] + (10 + i) * 26 + n2]), 0);
            }
            return;
        }
        if (n - 1 == 1107) {
            int n5 = this->var_byte_arr_r[this->var_byte_as] + 12;
            int n6 = 0;
            for (int i = 0; i < 3; ++i) {
                if (this->var_byte_arr_a[this->var_short_arr_a[138] + (10 + i) * 26 + n5] == 0) continue;
                int n7 = this->aJ - 34 * (this->var_byte_arr_a[this->var_short_arr_a[138] + 468 + n5] - 1) / 2 + 30 * n6;
                ++n6;
                this->m_a(627 + i, n7 - 2 - 4, this->aK);
                this->var_c_a->m_a(n7 + 15, this->aK, (this->var_byte_arr_arr_j[3][n] & 0xFF) >> 6, String::valueOf(this->var_byte_arr_a[this->var_short_arr_a[138] + (10 + i) * 26 + n5]), 0);
            }
            this->var_int_arr_d[8] = 0;
            if (this->var_byte_arr_e[8749 + this->var_int_q] == 6 && this->var_byte_arr_r[this->var_byte_as] != 1) {
                this->var_int_arr_d[8] = -20;
            }
            return;
        }
        switch (n - 1) {
            case 1073: {
                this->aF /= 21;
            }
        }
        this->m_a(this->aI + this->aF, this->aJ, this->aK);
}

void J_f::m_k(int n)
{
        switch (n - 1) {
            case 1043: 
            case 1047: 
            case 1051: 
            case 1059: 
            case 1063: {
                if (this->aF >= 0 && this->var_byte_arr_a[this->var_short_arr_a[126] + this->aF] != -1) {
                    this->aF = this->var_byte_arr_e[this->var_short_arr_b[this->var_byte_arr_a[this->var_short_arr_a[126] + this->aF]] + this->var_byte_l] + this->var_byte_arr_a[this->var_short_arr_a[127] + this->aF];
                    break;
                }
                return;
            }
            case 1067: {
                if (this->aF != 0 && this->var_byte_arr_e[3535 + this->var_byte_l] != 0 && this->var_byte_arr_e[3535 + this->var_byte_l] != 15) break;
                return;
            }
            case 1055: {
                this->aF = (9 - this->aF) * 2 + 1;
            }
        }
        switch (n - 1) {
            case 1015: {
                this->var_c_a->m_a(this->aJ, this->aK, (this->var_byte_arr_arr_j[3][n] & 0xFF) >> 6, String::valueOf(this->aF) + String("/") + this->var_short_arr_arr_a[0][16], this->aI - 1);
                return;
            }
        }
        this->var_c_a->m_a(this->aJ, this->aK, (this->var_byte_arr_arr_j[3][n] & 0xFF) >> 6, String::valueOf(this->aF), this->aI - 1);
}

bool J_f::m_boolean_c()
{
        {
            {
                {
                    {
                        {
                            {
                                {
                                    {
                                        {
                                            {
                                                {
                                                    {
                                                        {
                                                            {
                                                                this->var_boolean_G = false;
                                                                if (this->aD != 0) goto __END_block7;
                                                                for (int i = 0; i < 5; ++i) {
                                                                    if (this->var_short_arr_arr_a[0][this->var_byte_arr_a[this->var_short_arr_a[146] + i]] == this->var_short_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + 0] + i]) continue;
                                                                    this->var_boolean_G = true;
                                                                    this->var_short_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + 0] + i] = this->var_short_arr_arr_a[0][this->var_byte_arr_a[this->var_short_arr_a[146] + i]];
                                                                    this->var_byte_arr_k[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + 0] + i] = 1;
                                                                }
                                                                goto __END_block8;
                                                            } __END_block7:;
                                                            if (this->aD != 1 && this->aD != 9) goto __END_block9;
                                                            this->m_x();
                                                            goto __END_block8;
                                                        } __END_block9:;
                                                        if (this->aD != 2 && this->aD != 5) goto __END_block10;
                                                        this->m_z();
                                                        goto __END_block8;
                                                    } __END_block10:;
                                                    if (this->aD != 4) goto __END_block11;
                                                    this->m_y();
                                                    goto __END_block8;
                                                } __END_block11:;
                                                if (this->aD != 6) goto __END_block12;
                                                this->m_A();
                                                goto __END_block8;
                                            } __END_block12:;
                                            if (this->aD != 7 && this->aD != 8) goto __END_block13;
                                            if (this->var_short_arr_d[46] == this->var_byte_arr_r[this->var_byte_as] && !this->var_boolean_arr_b[this->aD]) goto __END_block8;
                                            this->var_short_arr_d[46] = this->var_byte_arr_r[this->var_byte_as];
                                            this->var_boolean_G = true;
                                            if (this->var_byte_arr_r[this->var_byte_as] < 10) {
                                                this->var_short_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + this->aD]] = this->var_byte_arr_r[this->var_byte_as];
                                                this->var_short_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + this->aD] + 1] = this->var_byte_arr_a[this->var_short_arr_a[138] + 338 + this->var_byte_arr_r[this->var_byte_as] + 12];
                                                this->var_short_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + this->aD] + 2] = this->var_byte_arr_a[this->var_short_arr_a[138] + 364 + this->var_byte_arr_r[this->var_byte_as] + 12];
                                            }
                                            goto __END_block8;
                                        } __END_block13:;
                                        if (this->aD != 10) goto __END_block14;
                                        if (this->var_byte_Q != 16 || this->var_int_z == this->var_int_y) goto __END_block8;
                                        this->var_byte_arr_k[53] = 1;
                                        goto __END_block8;
                                    } __END_block14:;
                                    if (this->aD != 15) goto __END_block15;
                                    this->var_short_arr_d[73] = (jshort)(98 + this->var_byte_m);
                                    if (this->var_int_z == this->var_int_y) goto __END_block8;
                                    this->var_byte_arr_k[72] = 1;
                                    this->var_boolean_G = true;
                                    goto __END_block8;
                                } __END_block15:;
                                if (this->aD != 12) goto __END_block16;
                                if (this->var_byte_am >= 51 && this->var_byte_q <= 2) {
                                    this->var_byte_am = (jbyte)51;
                                }
                                jshort s = (jshort)(this->var_short_arr_d[57] = (jshort)(this->var_short_arr_arr_a[0][17] == this->var_byte_am ? 104 : (jshort)(108 + this->var_byte_arr_e[6868 + this->var_byte_am])));
                                if (this->var_byte_Q == 17 && this->var_byte_al == 3 && (this->var_byte_ai == 35 || this->var_byte_ai == 50 || this->var_byte_ai == 54)) {
                                    this->var_short_arr_d[57] = 105;
                                }
                                this->var_short_arr_d[58] = this->var_byte_arr_e[2727 + this->var_byte_am];
                                if (this->var_int_z == this->var_int_y) goto __END_block8;
                                this->var_byte_arr_k[56] = 1;
                                this->var_boolean_G = true;
                                goto __END_block8;
                            } __END_block16:;
                            if (this->aD != 13) goto __END_block17;
                            this->var_short_arr_d[62] = (jshort)(82 + (this->var_byte_q == 7 ? 21 : this->var_byte_arr_a[this->var_short_arr_a[248] + this->var_byte_q]));
                            this->var_short_arr_d[63] = this->var_byte_ak;
                            if (this->var_int_z == this->var_int_y) goto __END_block8;
                            this->var_byte_arr_k[61] = 1;
                            this->var_boolean_G = true;
                            goto __END_block8;
                        } __END_block17:;
                        if (this->aD != 14) goto __END_block18;
                        this->var_boolean_T = this->var_int_W != 0;
                        this->var_boolean_U = this->var_int_W + var_byte_ag < this->var_short_c;
                        this->var_boolean_Q = this->var_int_X == 0;
                        bool bl = this->var_boolean_R = this->var_int_X + var_byte_ah >= this->var_short_d;
                        if (this->var_short_arr_d[66] != this->var_int_W || this->var_short_arr_d[71] != this->var_int_X) {
                            this->var_short_arr_d[66] = (jshort)this->var_int_W;
                            this->var_short_arr_d[71] = (jshort)this->var_int_X;
                            this->m_D();
                        }
                        this->var_byte_arr_k[66] = 1;
                        this->var_int_ag = 0;
                        this->var_int_af = 0;
                        goto __END_block8;
                    } __END_block18:;
                    if (this->aD != 17) goto __END_block19;
                    this->m_B();
                    goto __END_block8;
                } __END_block19:;
                if (this->aD != 16) goto __END_block20;
                if (this->var_int_z == this->var_int_y) goto __END_block8;
                this->var_byte_arr_k[76] = 1;
                this->var_boolean_G = true;
                goto __END_block8;
            } __END_block20:;
            if (this->aD == 18 || this->aD == 19) {
                for (int i = 0; i < this->var_byte_arr_a[this->var_short_arr_a[307] + this->var_byte_m]; ++i) {
                    this->var_byte_arr_k[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + this->aD] + i] = i == this->var_int_Z ? (jbyte)1 : 0;
                }
            }
        } __END_block8:;
        return this->var_boolean_G;
}

void J_f::m_x()
{
        int n;
        this->var_byte_arr_k[47] = this->var_byte_ay;
        for (n = 0; n < 2; ++n) {
            this->var_byte_arr_k[48 + n] = this->var_byte_F == 2 + n ? 2 : (this->var_byte_arr_arr_a[2 + n][0] > 0 ? 1 : 0);
        }
        this->var_byte_arr_k[50] = (jbyte)(41 + this->var_byte_arr_u[0]);
        this->var_byte_arr_k[51] = this->var_byte_arr_a[this->var_short_arr_a[304] + this->var_byte_arr_u[0]];
        for (n = this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + 9]; n < this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + 9] + 5; ++n) {
            if (this->var_byte_arr_k[n] == -1) continue;
            if (this->var_short_arr_d[n] != this->var_byte_arr_k[n]) {
                this->var_short_arr_d[n] = this->var_byte_arr_k[n];
                this->var_byte_arr_k[n] = 1;
                this->var_boolean_G = true;
                continue;
            }
            this->var_byte_arr_k[n] = 0;
        }
}

void J_f::m_y()
{
        for (int i = 0; i < 23; ++i) {
            if (this->var_byte_arr_e[this->var_short_arr_b[this->var_byte_arr_a[this->var_short_arr_a[147] + i]] + this->var_byte_l] == this->var_short_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + 4] + i]) continue;
            this->var_boolean_G = true;
            this->var_short_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + 4] + i] = this->var_byte_arr_e[this->var_short_arr_b[this->var_byte_arr_a[this->var_short_arr_a[147] + i]] + this->var_byte_l];
            this->var_byte_arr_k[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + 4] + i] = 1;
        }
        if (this->var_byte_arr_k[11] == 1 || this->var_byte_arr_k[12] == 1) {
            this->var_byte_arr_k[12] = 1;
            this->var_byte_arr_k[11] = 1;
        }
        if (this->var_byte_arr_e[3636 + this->var_byte_l] == 0) {
            this->var_short_arr_d[29] = 0;
        }
        this->var_short_arr_d[14] = (jshort)(108 + this->var_byte_arr_e[6868 + this->var_byte_l]);
}

void J_f::m_z()
{
        if (this->var_short_arr_d[4] > 0) {
            this->var_int_v = this->var_short_arr_d[4];
            this->var_byte_arr_k[3] = -1;
            this->var_byte_arr_k[5] = -1;
            this->var_boolean_G = true;
            return;
        }
        if (this->var_short_arr_d[5] != this->var_byte_arr_r[this->var_byte_as] || this->var_boolean_arr_b[this->aD]) {
            this->var_short_arr_d[5] = this->var_byte_arr_r[this->var_byte_as];
            this->var_byte_arr_k[3] = 1;
            this->var_byte_arr_k[5] = 1;
            this->var_short_arr_d[3] = this->var_byte_arr_r[this->var_byte_as] >= 10 ? (jshort)(21 + this->var_byte_arr_r[this->var_byte_as] - 10) : (this->var_byte_arr_r[this->var_byte_as] >= 0 ? (jshort)(12 + this->var_byte_arr_r[this->var_byte_as]) : (this->var_boolean_K ? (jshort)41 : (this->var_boolean_F || !this->var_boolean_V ? (jshort)(108 + this->var_byte_arr_e[6868 + -this->var_byte_arr_r[this->var_byte_as]]) : (jshort)29)));
            this->var_byte_arr_k[4] = -1;
            this->var_boolean_G = true;
        }
}

void J_f::m_A()
{
        if (this->var_short_arr_d[36] != this->var_byte_arr_r[this->var_byte_as] || this->var_boolean_arr_b[this->aD]) {
            this->var_int_v = 0 + this->var_byte_arr_r[this->var_byte_as];
            this->var_short_arr_d[36] = this->var_byte_arr_r[this->var_byte_as];
            this->var_byte_arr_k[34] = 1;
            this->var_byte_arr_k[38] = 1;
            this->var_byte_arr_k[36] = 1;
            this->var_byte_arr_k[37] = 1;
            this->var_byte_arr_k[35] = 1;
            this->var_boolean_G = true;
        }
        if (this->var_int_z != this->var_int_y) {
            this->var_byte_arr_k[38] = 1;
            this->var_boolean_G = true;
        }
        this->var_short_arr_d[34] = (jshort)(0 + this->var_byte_arr_r[this->var_byte_as]);
}

void J_f::m_B()
{
        if (this->var_byte_v == 1) {
            this->var_byte_arr_k[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + this->aD]] = this->var_byte_w == 3 || this->var_int_Y == 4 || this->var_int_q > 0 && this->var_byte_arr_e[8749 + this->var_int_q] == 0 && this->var_byte_arr_r[this->var_byte_as] >= 0 && this->var_byte_arr_r[this->var_byte_as] <= 5 ? 2 : (this->var_byte_w != 4 && this->var_byte_w != 2 ? 1 : 0);
            this->var_byte_arr_k[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + this->aD] + 1] = this->var_boolean_K ? 2 : (this->var_byte_w == 1 || this->var_byte_F != -1 || this->var_byte_ad != 1 && this->var_byte_ad != 9 ? 0 : 1);
        } else if (this->var_byte_Q == 32) {
            this->var_byte_arr_k[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + this->aD]] = 2;
            this->var_byte_arr_k[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + this->aD] + 1] = 3;
        } else {
            this->var_byte_arr_k[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + this->aD]] = this->var_byte_arr_a[this->var_short_arr_a[153] + 116 + this->var_byte_Q];
            this->var_byte_arr_k[this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + this->aD] + 1] = this->var_byte_arr_a[this->var_short_arr_a[153] + 145 + this->var_byte_Q];
        }
        for (int i = this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + 17]; i < this->var_byte_arr_a[this->var_short_arr_a[195] + 60 + 17] + 2; ++i) {
            if (this->var_short_arr_d[i] != this->var_byte_arr_k[i]) {
                this->var_short_arr_d[i] = this->var_byte_arr_k[i];
                this->var_byte_arr_k[i] = 1;
                this->var_boolean_G = true;
                continue;
            }
            this->var_byte_arr_k[i] = 0;
        }
}

void J_f::m_a(int n, jbyte by, int n2)
{
        int n3 = 0;
        for (n3 = 0; n3 < this->aW; ++n3) {
            int n4;
            int n5;
            int n6;
            int n7;
            J_f* f2;
            this->var_int_N = n;
            int n8 = aV * n3;
            int n9 = 1;
            if (this->aX + n3 == this->var_byte_as) {
                n9 = 0;
            } else if (by == 2) continue;
            this->m_b(this->var_short_arr_arr_b[1][n] & 0xFFF, this->aY + n8, n2 - 1);
            this->m_a(548 + n9, this->aY + n8, n2);
            int n10 = this->var_byte_arr_r[this->aX + n3];
            if (n10 < 0) {
                this->m_a(-n10, this->aY + n8 - -1, n2 + 8 + 2 + 3, -8, (jbyte)29);
                if (!this->var_boolean_V || this->var_boolean_F || this->aX + n3 != this->var_byte_as) continue;
                f2 = this;
                n7 = 18;
                n6 = this->aY + n8;
                n5 = n2;
                n4 = this->var_int_f;
            } else {
                if (n10 <= 8) {
                    this->m_a(659 + n10, this->aY + n8, n2);
                    int n11 = 0;
                    int n12 = 0;
                    if (this->var_byte_arr_e[8749 + this->var_int_q] == 6) {
                        n11 = -1;
                        n12 = 6;
                    }
                    this->var_c_a->m_a(this->aY + n8 + 19 + n11 + 6, n2 + 5 + n12 + 2, 1, String::valueOf(this->var_byte_arr_s[n3 + this->aX]), 0);
                    if (this->var_byte_arr_e[8749 + this->var_int_q] == 6 || this->aX + n3 >= this->var_byte_av || this->aX + n3 != this->var_byte_as) continue;
                    this->m_d(3, this->aY + n8 + 6, n2 + 2 + 2, this->var_int_f);
                    this->var_boolean_S = true;
                    continue;
                }
                f2 = this;
                n7 = n10;
                n6 = this->aY + n8;
                n5 = n2;
                n4 = this->aX + n3 == this->var_byte_as ? this->var_int_f : 0;
            }
            f2->m_d(n7, n6, n5, n4);
        }
        if (this->var_boolean_T) {
            this->m_d(1, this->aY - 9, n2 + 8, this->var_int_e);
        }
        if (this->var_boolean_U) {
            this->m_d(2, this->aY + this->aZ - 9 + 9, n2 + 8, this->var_int_e);
        }
}

void J_f::m_c(int n, int n2, int n3)
{
        int n4 = this->var_byte_arr_a[this->var_short_arr_a[283] + 2] + 6;
        int n5 = 0;
        this->var_int_ab = this->var_byte_arr_a[this->var_short_arr_a[152] + this->var_byte_Q + 1] - this->var_byte_arr_a[this->var_short_arr_a[152] + this->var_byte_Q];
        if (this->var_byte_Q == 14) this->var_int_ab = 6; // language menu: the 5 original languages + Polish
        int n6 = n2 + this->var_byte_arr_arr_j[23][this->var_short_arr_arr_b[1][n] & 0xFFF] / 2 * 4;
        int n7 = n3 - this->var_int_ab * n4 / 2 + n4 / 2;
        mouseMenuLayout(this->var_byte_Q, n7, n4, this->var_int_ab);
        for (int i = 0; i < this->var_int_ab; ++i) {
            if (i == this->var_int_Z) {
                n5 = n7;
            }
            this->m_b(this->var_short_arr_arr_b[1][n] & 0xFFF, n2, n7);
            if (this->var_byte_Q == 14 && i == 5) this->var_c_a->m_a(n6, n7, 1, String("polski"), 0);
            else this->var_c_a->m_a(n6, n7, 1, 57 + this->var_byte_arr_a[this->var_short_arr_a[151] + this->var_byte_arr_a[this->var_short_arr_a[152] + this->var_byte_Q] + i], 0);
            n7 += n4;
        }
        this->var_c_a->m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]);
        this->m_d(2, n6 - 50 - 20, n5 + 4, this->var_int_e);
        this->m_d(1, n6 + 49 + 20, n5 + 4, this->var_int_e);
}

void J_f::m_void_a(int n)
{
        if ((var_byte_af = (jbyte)(var_byte_af + n)) > 98) {
            var_byte_af = (jbyte)98;
        }
        this->var_byte_arr_n[3] = this->var_byte_arr_n[4] = var_byte_af;
        this->var_byte_arr_n[2] = this->var_byte_arr_n[4];
        for (int i = 0; i < 5; ++i) {
            var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M]->setColor(this->var_int_arr_f[i]);
            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], 70 + this->var_byte_arr_l[i], 312 + this->var_byte_arr_m[i], this->var_byte_arr_n[i], this->var_byte_arr_o[i]);
        }
        if (!this->var_boolean_y) {
            this->var_tribes_a->var_d_a->m_a();
            Thread::yield();
            return;
        }
        this->m_l();
}

void J_f::m_c(jbyte by)
{
        jbyte by2 = 0;
        try {
            jbyte by3;
            System::gc();
            Thread::yield();
            DataInputStream* dataInputStream = new DataInputStream(getResourceAsStream(String("/pi8")));
            for (by2 = 0; by2 < 12 && (by3 = (jbyte)(dataInputStream->readByte() & 0xFF)) != 255; by2 = (jbyte)(by2 + 1)) {
                jshort s = (jshort)(by3 << 8 | dataInputStream->readByte() & 0xFF);
                Arr<jbyte > byArray = newArr1<jbyte >(s);
                dataInputStream->read(byArray, 0, s);
                if (by2 != by) continue;
                this->var_javax_microedition_lcdui_Image_arr_arr_a[2][0] = Image::createImage(byArray, (int)0, (int)s);
                break;
            }
            dataInputStream->close();
            return;
        }
        catch (...) {
            return;
        }
}

void J_f::m_C()
{
        this->aM = this->var_short_c > var_byte_ag ? var_byte_ag : this->var_short_c;
        this->aN = this->var_short_d > var_byte_ah ? var_byte_ah : this->var_short_d;
        this->var_byte_N = 1;
        this->m_b(this->var_short_arr_arr_b[1][1181] & 0xFFF, -11, -8);
        int n = 0;
        int n2 = 0;
        bool bl = false;
        for (int i = 0; i < this->aN; ++i) {
            int n3 = 0;
            int n4 = -1;
            for (int j = 0; j <= this->aM; ++j) {
                if (j == this->aM) {
                    bl = true;
                } else {
                    this->m_e(this->var_int_W + j, this->var_int_X + i);
                }
                if (!bl && this->aO == n4) {
                    ++n2;
                    continue;
                }
                if (n2 > 0) {
                    var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(n4);
                    J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n3 * 5 - 11, (this->aL + n) * 4 - 8, n2 * 5, 4);
                    n2 = 0;
                }
                if (bl) {
                    bl = false;
                    continue;
                }
                n4 = this->aO;
                n3 = j;
                n = i;
                n2 = 1;
            }
        }
}

void J_f::m_D()
{
        {
            int n;
            int n2;
            {
                this->var_byte_N = var_byte_M;
                int n3 = (this->var_short_arr_arr_b[1][1181] >> 12 & 3) << 7;
                this->m_b(this->var_short_arr_arr_b[1][1181] & 0xFFF, 120 + this->var_byte_arr_arr_j[1][1181] + 11, 160 + this->var_byte_arr_arr_j[2][1181] + 8 + n3);
                J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], var_javax_microedition_lcdui_Image_arr_a[this->var_byte_arr_c[1]], (this->var_int_af + 1) / 2 * 5, (this->var_int_ag + 1) / 2 * 4, this->var_byte_arr_arr_j[23][this->var_short_arr_arr_b[1][1181] & 0xFFF] * 5 - 5 * this->var_byte_arr_a[this->var_short_arr_a[148] + this->var_int_af + 1] - 44, this->var_byte_arr_arr_j[24][this->var_short_arr_arr_b[1][1181] & 0xFFF] * 5 - 4 * this->var_byte_arr_a[this->var_short_arr_a[148] + this->var_int_ag + 1] - 32, 131 + this->var_byte_arr_arr_j[1][1181] + (-this->var_int_af + 1) / 2 * 5, 168 + this->var_byte_arr_arr_j[2][1181] + (-this->var_int_ag + 1) / 2 * 4 + n3, 0);
                var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[1]]->drawImage(var_javax_microedition_lcdui_Image_arr_a[this->var_byte_arr_c[0]], -(120 + this->var_byte_arr_arr_j[1][1181] + 11) * 1, -(160 + this->var_byte_arr_arr_j[2][1181] + 8 + n3) * 1, 0);
                n2 = (this->var_int_af + 1 >> 1) * (this->aM - 1);
                n = (this->var_int_ag + 1 >> 1) * (this->aN - 1);
                this->var_byte_N = 1;
                if (this->var_int_ag != 0) goto __END_block2;
                var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(0xAA9944);
                J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n2 * 5 - 11, n - 8, 5, var_byte_ah * 4);
                for (n = 0; n < this->aN; ++n) {
                    this->m_e(this->var_int_W + n2, this->var_int_X + n);
                    var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(this->aO);
                    J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n2 * 5 - 11, (this->aL + n) * 4 - 8, 5, 4);
                }
                goto __END_block3;
            } __END_block2:;
            if (this->var_int_af != 0) goto __END_block3;
            for (n2 = 0; n2 < this->aM; ++n2) {
                this->m_e(this->var_int_W + n2, this->var_int_X + n);
                var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(this->aO);
                J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], n2 * 5 - 11, (this->aL + n) * 4 - 8, 5, 4);
            }
        } __END_block3:;
}

void J_f::m_e(int n, int n2)
{
        this->aO = -1;
        jbyte by = this->m_byte_a(n, n2);
        if (by != 2) {
            if (this->var_byte_arr_arr_c[n2][n] > 0) {
                this->aO = J_f::m_byte_a(this->var_byte_arr_arr_c[n2][n]) == 1 && (this->var_byte_arr_e[7979 + this->var_byte_arr_arr_c[n2][n]] & 2) != 0 ? -1 : this->var_int_arr_arr_b[by][J_f::m_byte_a(this->var_byte_arr_arr_c[n2][n]) + 6];
            } else if (this->var_byte_arr_arr_c[n2][n] < 0) {
                this->aO = this->var_int_arr_arr_b[by][J_f::m_byte_b(this->var_byte_arr_arr_c[n2][n]) + 9];
            }
            if (this->aO == -1) {
                this->aO = this->var_int_arr_arr_b[by][this->var_byte_arr_a[this->var_short_arr_a[194] + (this->var_byte_arr_arr_b[n2][n] & 0xFF)]];
                return;
            }
        } else {
            this->aO = 6049325;
        }
}

void J_f::m_E()
{
        this->var_int_W = this->var_byte_I - var_byte_ag / 2 + (this->var_byte_O >> 1);
        this->var_int_W = this->var_int_W < 0 ? 0 : (this->var_int_W + var_byte_ag >= this->var_short_c ? this->var_short_c - var_byte_ag : this->var_int_W);
        if (var_byte_ah > this->var_short_d) {
            this->aL = var_byte_ah - this->var_short_d >> 1;
            return;
        }
        this->var_int_X = this->var_byte_K - var_byte_ah / 2 + (this->var_byte_P >> 1);
        this->var_int_X = this->var_int_X < 0 ? 0 : (this->var_int_X + var_byte_ah >= this->var_short_d ? this->var_short_d - var_byte_ah : this->var_int_X);
}

void J_f::m_F()
{
        if (this->var_int_c == -1 && this->var_byte_arr_a[this->var_short_arr_a[153] + 0 + this->var_byte_Q] == 1) {
            this->m_G();
        } else if (this->var_byte_arr_a[this->var_short_arr_a[153] + 0 + this->var_byte_Q] == 1) {
            this->m_H();
        } else if (this->var_byte_Q == 23) {
            this->m_I();
        } else if (this->var_byte_Q == 15) {
            this->m_J();
        } else if (this->var_byte_Q == 17) {
            this->m_P();
        } else if (this->var_byte_Q == 20) {
            this->m_K();
        } else if (this->var_byte_Q == 18) {
            if (this->var_boolean_H) {
                this->var_boolean_H = false;
                this->var_boolean_arr_b[13] = true;
                this->var_boolean_arr_b[11] = true;
                this->m_a((jbyte)11, 0, 0);
                this->m_a((jbyte)17, 0, 320);
            }
            this->m_a((jbyte)13, 0, 0);
        } else if (this->var_byte_Q == 19) {
            this->m_L();
        } else if (this->var_byte_Q == 24) {
            if (this->var_boolean_H) {
                this->var_boolean_H = false;
                this->var_boolean_arr_b[16] = true;
                this->var_boolean_arr_b[11] = true;
                this->m_a((jbyte)11, 0, 0);
                this->m_a((jbyte)16, 0, 0);
                this->m_a((jbyte)17, 0, 320);
            }
        } else if (this->var_byte_Q == 25) {
            this->m_M();
        } else if (this->var_byte_Q == 27) {
            this->m_N();
        } else if (this->var_byte_Q == 32 && this->var_boolean_H) {
            this->var_boolean_H = false;
            try {
                var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M]->drawImage(Image::createImage(String("/l3")), 11, 8, 20);
            }
            catch (...) {}
            this->var_boolean_arr_b[17] = true;
            this->m_a((jbyte)17, 0, 320);
        }
        this->var_byte_N = this->var_byte_arr_c[1];
}

void J_f::m_G()
{
        if (this->var_boolean_H) {
            this->var_boolean_H = false;
            this->var_byte_N = this->var_byte_arr_c[1];
            var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(9422847);
            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], 0, -8, this->var_int_arr_a[this->var_byte_N], this->var_int_arr_b[this->var_byte_N]);
            var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(940839);
            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], 0, -8 + this->var_int_arr_b[this->var_byte_N] - 64, this->var_int_arr_a[this->var_byte_N], 64);
            this->var_int_S = 0;
            this->var_int_T = 248;
            this->m_void_a(1118, (jbyte)2);
            if (this->var_byte_Q == this->var_byte_U || this->var_byte_Q == 3 || this->var_byte_Q == 12 || this->var_byte_Q == 13 || this->var_byte_Q == 2 || this->var_byte_Q == this->var_byte_V || this->var_byte_Q == 9 || this->var_byte_Q == 14) {
                this->var_byte_arr_k[53] = -1;
                this->var_byte_arr_k[54] = 1;
            } else if (this->var_byte_Q == 16 || this->var_byte_Q == 21 || this->var_byte_Q == 22) {
                this->var_byte_arr_k[53] = 1;
                this->var_byte_arr_k[54] = -1;
            }
            this->var_byte_arr_k[52] = -1;
        }
        this->var_byte_N = var_byte_M;
        var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->drawImage(var_javax_microedition_lcdui_Image_arr_a[this->var_byte_arr_c[1]], 0, 328, 36);
        var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N]->setColor(9422847);
        J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], 0, 0, this->var_int_arr_a[this->var_byte_N], 80);
        for (int i = 0; i < 4; ++i) {
            if (this->var_int_arr_arr_a[0][i] > 240 || this->var_int_arr_arr_a[0][3] == -1000) {
                this->var_int_arr_arr_a[0][i] = -88 - this->m_int_a(65535, 60);
                this->var_int_arr_arr_a[1][i] = this->m_int_a(65535, 48);
                this->var_int_arr_arr_a[2][i] = this->m_int_a(255, 4);
            }
            Arr<int > nArray = this->var_int_arr_arr_a[0];
            int n = i;
            int n2 = nArray[n] + (this->var_int_arr_arr_a[2][i] + 2 >> 1);
            nArray[n] = n2;
            Arr<int > nArray2 = this->var_int_arr_arr_a[1];
            int n3 = i;
            int n4 = nArray2[n3] + (this->m_int_a(255, 5) == 0 ? this->m_int_a(255, 3) - 1 : 0);
            nArray2[n3] = n4;
            this->m_a(1667 + this->var_int_arr_arr_a[2][i], n2, n4);
        }
        if (this->var_byte_Q == this->var_byte_U || this->var_byte_Q == 12 || this->var_byte_Q == 13 || this->var_byte_Q == 2 || this->var_byte_Q == this->var_byte_V || this->var_byte_Q == 9 || this->var_byte_Q == 14) {
            this->var_byte_arr_k[53] = -1;
            this->var_byte_arr_k[54] = 1;
        } else if (this->var_byte_Q == 16 || this->var_byte_Q == 21 || this->var_byte_Q == 22) {
            this->var_byte_arr_k[53] = 1;
            this->var_byte_arr_k[54] = -1;
        }
        this->var_byte_arr_k[52] = -1;
        this->var_boolean_arr_b[10] = true;
        this->m_a(1665, 120, 0);
        this->var_int_S = 0;
        this->var_int_T = 272;
        this->m_void_a(1118, (jbyte)1);
        this->m_a((jbyte)10, 25, 64);
        this->var_boolean_arr_b[17] = true;
        this->m_a((jbyte)17, 0, 320);
}

void J_f::m_H()
{
        if (this->var_boolean_H) {
            this->var_boolean_H = false;
            this->m_O();
            if (this->var_byte_Q == 10 || this->var_byte_Q == 11 || this->var_byte_Q == 12 || this->var_byte_Q == 13) {
                this->var_byte_arr_k[53] = -1;
                this->var_byte_arr_k[54] = 1;
            } else if (this->var_byte_Q == 16 || this->var_byte_Q == 21 || this->var_byte_Q == 22) {
                this->var_byte_arr_k[53] = 1;
                this->var_byte_arr_k[54] = -1;
            }
            this->var_byte_arr_k[52] = -1;
            this->var_boolean_arr_b[10] = true;
        }
        this->m_a((jbyte)10, 25, 64);
        this->m_a((jbyte)17, 0, 320);
}

void J_f::m_I()
{
        if (this->var_boolean_H) {
            this->var_boolean_H = false;
            this->var_boolean_arr_b[11] = true;
            this->var_int_v = 69;
            this->var_byte_arr_k[55] = 1;
            this->m_a((jbyte)11, 0, 0);
            this->var_byte_arr_k[55] = -1;
        }
}

void J_f::m_J()
{
        if (this->var_boolean_H) {
            this->var_boolean_H = false;
            this->var_boolean_arr_b[15] = true;
            this->var_boolean_arr_b[11] = true;
            this->m_a((jbyte)11, 0, 0);
            this->m_a((jbyte)17, 0, 320);
        }
        this->m_a((jbyte)15, 0, 0);
}

void J_f::m_K()
{
        if (this->var_boolean_H) {
            this->var_boolean_H = false;
            this->var_boolean_A = true;
            this->m_n();
            this->m_u();
            this->m_O();
            this->var_boolean_arr_b[12] = true;
        }
        this->m_a((jbyte)12, 0, 0);
        this->m_a((jbyte)17, 0, 320);
}

void J_f::m_L()
{
        if (this->var_boolean_H) {
            this->var_boolean_H = false;
            this->var_boolean_arr_b[11] = true;
            this->m_a((jbyte)11, 0, 0);
            this->var_boolean_arr_b[14] = true;
            this->m_C();
        }
        this->m_a((jbyte)14, 120, 160);
        this->var_boolean_arr_b[17] = true;
        this->m_a((jbyte)17, 0, 320);
}

void J_f::m_M()
{
        this->var_boolean_H = false;
        if (!this->var_boolean_I) {
            this->m_O();
            var_javax_microedition_lcdui_Graphics_arr_a[1]->drawImage(var_javax_microedition_lcdui_Image_arr_a[0], 0, 0, 0);
        }
        this->var_boolean_arr_b[2] = true;
        J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[0], var_javax_microedition_lcdui_Image_arr_a[1], 0, 0, 264, 301, 0, 0, 0);
        this->m_a((jbyte)(18 + this->var_byte_m), 0, 0);
        this->m_a((jbyte)2, 0, this->var_int_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + 2]]);
        this->m_a((jbyte)17, 0, 320);
        this->var_boolean_I = true;
}

void J_f::m_N()
{
        if (this->var_boolean_ab) {
            this->var_boolean_ab = false;
            this->var_int_x = this->var_int_v;
            this->var_int_v = 61;
            this->var_boolean_arr_b[11] = true;
            this->var_byte_arr_k[55] = 1;
            this->m_a((jbyte)11, 0, 0);
            this->var_byte_arr_k[55] = -1;
            this->m_a((jbyte)17, 0, 320);
        }
}

void J_f::m_O()
{
        this->var_byte_arr_c[8] = 0;
        this->var_byte_arr_c[9] = 0;
        J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[0]], var_javax_microedition_lcdui_Image_arr_a[this->var_byte_arr_c[1]], 0, 0, 264, this->var_int_A, 0, this->bb - this->var_byte_ax, 0);
        for (jbyte by = 0; by < 20; by = (jbyte)((jbyte)(by + 1))) {
            if (!this->var_boolean_arr_a[by]) continue;
            this->var_boolean_arr_b[by] = true;
            this->m_a(by, 0, this->var_int_arr_d[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + by]]);
            this->var_byte_N = this->var_byte_arr_c[0];
            if (this->var_byte_arr_a[this->var_short_arr_a[195] + 20 + by] == 1 && this->var_byte_Q != 20) {
                this->m_a(524, 0, 0 + this->bb);
                continue;
            }
            if (this->var_byte_arr_a[this->var_short_arr_a[195] + 20 + by] != 2) continue;
            this->m_a(528, 0, 320 - this->ba);
        }
        this->var_byte_arr_c[8] = 2;
        this->var_byte_arr_c[9] = 2;
}

void J_f::m_P()
{
        if (this->aP > 0 && !this->var_boolean_J) {
            this->aP += 4;
            var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M]->setColor(0);
            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], 0, 0, 240, 16 + this->aP);
            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], 0, 336 - this->aP, 240, this->aP);
            this->var_boolean_c = true;
            if (this->aP - 4 > 160) {
                this->aP = -this->aP;
                this->var_boolean_c = false;
                this->m_i();
            } else {
                return;
            }
        }
        if (this->var_boolean_H && !this->var_boolean_J) {
            this->var_boolean_arr_b[12] = true;
            var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M]->setColor(0);
            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], 0, 0, 240, 112);
            J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], 0, 240, 240, 96);
        }
        if (this->var_byte_arr_a[this->var_short_arr_a[155] + 0 + this->aS] == 1) {
            if (this->aR >= 0) {
                if (this->aR < this->var_byte_arr_a[this->var_short_arr_a[155] + 84 + this->aS] || this->var_byte_am != 0) {
                    this->var_byte_N = 0;
                    var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M]->setColor(0);
                    J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], 0, 112, 240, 128);
                    this->m_d(98 + this->var_byte_arr_a[this->var_short_arr_a[155] + 28 + this->aS], 120, 176, this->var_byte_am == 0 ? this->aR : this->var_int_f);
                    this->m_d(104, 120, 176, this->var_int_f);
                    this->aR = this->var_byte_am == 0 ? this->aR + 1 : this->aR;
                } else if (this->var_byte_am == 0 && this->aS != 0) {
                    this->aR = -1;
                    this->var_boolean_j = true;
                    return;
                }
            }
        } else if (this->var_byte_arr_a[this->var_short_arr_a[155] + 0 + this->aS] >= 2 || this->var_byte_arr_a[this->var_short_arr_a[155] + 0 + this->var_byte_ao] >= 2) {
            this->m_Q();
            this->m_R();
        }
        this->var_boolean_H = false;
        if (this->aP < 0) {
            this->aP += 4;
            this->var_boolean_c = true;
            if (this->aP >= -48) {
                this->aP = 0;
                this->var_boolean_c = false;
                this->m_i();
            }
        }
        if (this->aP == 0 && this->var_byte_al != 0) {
            this->m_a((jbyte)12, 0, 0);
            this->m_a((jbyte)17, 0, 320);
        }
}

void J_f::m_Q()
{
        if (this->aS > 0 && this->aR >= 0 && (this->aP == 0 || this->var_boolean_H)) {
            if (this->aR == 0 && this->var_byte_arr_a[this->var_short_arr_a[155] + 28 + this->aS] > 0) {
                for (int i = 0; i < this->var_byte_arr_p->length; ++i) {
                    int n;
                    if (this->var_byte_arr_p[i] == 0) continue;
                    int n2 = n = i > 6 ? 6 : i;
                    if (this->var_byte_arr_a[this->var_short_arr_a[196] + n * 33 + 0 + this->var_byte_arr_a[this->var_short_arr_a[155] + 28 + this->aS] * 3] != 0) {
                        this->var_byte_arr_e[2929 + this->var_byte_arr_p[i]] = this->var_byte_arr_a[this->var_short_arr_a[196] + n * 33 + 0 + this->var_byte_arr_a[this->var_short_arr_a[155] + 28 + this->aS] * 3];
                        this->var_byte_arr_e[1313 + this->var_byte_arr_p[i]] = this->var_byte_arr_a[this->var_short_arr_a[196] + n * 33 + 2 + this->var_byte_arr_a[this->var_short_arr_a[155] + 28 + this->aS] * 3];
                        this->var_byte_arr_e[2828 + this->var_byte_arr_p[i]] = 105;
                    }
                    if (this->var_byte_arr_a[this->var_short_arr_a[196] + n * 33 + 1 + this->var_byte_arr_a[this->var_short_arr_a[155] + 28 + this->aS] * 3] != 0) {
                        this->var_byte_arr_e[606 + this->var_byte_arr_p[i]] = (jbyte)(-10 + this->var_byte_arr_a[this->var_short_arr_a[196] + n * 33 + 1 + this->var_byte_arr_a[this->var_short_arr_a[155] + 28 + this->aS] * 3]);
                        this->var_byte_arr_e[808 + this->var_byte_arr_p[i]] = 0;
                    }
                    this->var_byte_arr_e[3030 + this->var_byte_arr_p[i]] = 0;
                }
            }
            if (this->aR >= this->var_byte_arr_a[this->var_short_arr_a[155] + 84 + this->aS]) {
                this->aR = -2;
                if (this->var_byte_al == 0) {
                    this->var_boolean_j = true;
                    return;
                }
            }
            ++this->aR;
            if (this->aR > 0) {
                this->m_j();
            }
        }
}

void J_f::m_R()
{
        if (this->var_byte_an != 0 || this->var_byte_arr_a[this->var_short_arr_a[155] + 84 + this->var_byte_ao] >= -1 || this->aR > 0) {
            if (this->var_boolean_H) {
                this->var_boolean_A = true;
                this->var_byte_N = 1;
                this->m_n();
            }
            if (this->var_boolean_J) {
                if (this->var_boolean_H) {
                    this->var_boolean_H = false;
                    this->var_boolean_A = true;
                    this->m_n();
                    this->m_u();
                    this->m_O();
                    this->var_boolean_arr_b[12] = true;
                    return;
                }
            } else if (this->aP == 0 || this->var_boolean_H) {
                this->aQ = 0;
                if (this->aS == 24) {
                    this->aQ = this->m_int_a(255, 8);
                }
                J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_arr_c[0]], var_javax_microedition_lcdui_Image_arr_a[this->var_byte_arr_c[1]], 0, 120, 264, 128 - this->aQ, 0, 120 + this->aQ, 0);
                if (this->aS == 24) {
                    var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M]->setColor(0);
                    J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], 0, 96, 240, 16);
                    J_f::m_a(var_javax_microedition_lcdui_Graphics_arr_a[var_byte_M], 0, 240, 240, 16);
                }
                this->var_byte_N = 0;
                this->bc = 0;
                this->bd = 120;
                this->be = 264;
                this->bf = 128;
                J_f::m_c(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], this->bc, this->bd, this->be, this->bf);
                this->m_u();
                this->bc = 0;
                this->bd = 0;
                this->be = 528;
                this->bf = 704;
                J_f::m_c(var_javax_microedition_lcdui_Graphics_arr_a[this->var_byte_N], this->bc, this->bd, this->be, this->bf);
            }
        }
}

void J_f::m_void_b(int n)
{
        this->m_i();
        if (n >= 0) {
            this->var_byte_ai = (jbyte)n;
            this->m_S();
            this->m_T();
        } else {
            if (this->var_byte_ak == this->var_byte_aj - 1) {
                this->m_U();
                return;
            }
            this->var_byte_ak = (jbyte)(this->var_byte_ak + 1);
        }
        this->var_int_o = 0;
        this->var_int_v = 71 + this->var_byte_ak;
        this->var_byte_o = (jbyte)(this->var_byte_arr_a[this->var_short_arr_a[154] + this->var_byte_q] + this->var_byte_ak);
        this->aS = this->var_byte_arr_a[this->var_short_arr_a[311] + 229 + this->aT + this->var_byte_ak];
        this->aR = this->var_byte_arr_a[this->var_short_arr_a[155] + 84 + this->aS] < 0 ? -1 : 0;
        this->var_byte_al = this->var_byte_arr_a[this->var_short_arr_a[311] + 0 + this->aT + this->var_byte_ak];
        this->var_byte_am = this->var_byte_arr_p[this->var_byte_al];
        this->var_byte_an = this->var_byte_arr_a[this->var_short_arr_a[311] + 458 + this->aT + this->var_byte_ak];
        if (this->var_byte_an > 100) {
            this->m_f(this->var_byte_an, -2);
        } else if (this->var_byte_an == 99) {
            this->var_byte_am = this->var_byte_arr_p[0];
            this->m_f(this->var_byte_am, -2);
        } else if (this->var_byte_an > 0) {
            this->m_f(this->var_byte_arr_p[this->var_byte_an], -2);
        } else if (this->var_byte_an == -100) {
            if (this->var_byte_ai == 51) {
                this->var_byte_I = (jbyte)8;
                this->var_byte_K = (jbyte)67;
            }
            this->m_f(-100, -2);
        } else if (this->var_byte_an < 0) {
            this->m_f(this->var_byte_an, -3);
            if (this->var_byte_ai == 36 || this->var_byte_ai == 38) {
                this->var_byte_I = (jbyte)(this->var_byte_I + 4);
                this->var_byte_K = (jbyte)(this->var_byte_K - 1);
            }
        }
        this->var_boolean_H = true;
}

void J_f::m_S()
{
        this->m_aJ();
        this->m_t();
        this->var_byte_ak = 0;
        this->var_int_Z = 0;
        this->var_c_a->m_a(this->var_byte_ai);
        this->aT = this->var_byte_arr_a[this->var_short_arr_a[310] + 0 + this->var_byte_ai] & 0xFF;
        this->var_byte_ao = this->var_byte_arr_a[this->var_short_arr_a[311] + 229 + this->aT];
        if (this->var_byte_ai == 4 || this->var_byte_ao == 0) {
            this->var_byte_ao = (jbyte)27;
            this->var_byte_arr_a[this->var_short_arr_a[311] + 229 + this->aT] = 27;
        }
        this->var_byte_aj = (jbyte)((this->var_byte_arr_a[this->var_short_arr_a[310] + 0 + this->var_byte_ai + 1] & 0xFF) - this->aT);
        this->var_boolean_J = this->var_byte_ao >= 27;
        this->var_byte_v = 0;
        this->var_byte_R = this->var_byte_Q;
        this->var_byte_Q = (jbyte)17;
        this->aP = this->var_byte_arr_a[this->var_short_arr_a[155] + 56 + this->var_byte_ao];
        if (this->aP == 1) {
            this->m_O();
        }
        if (this->var_byte_ao != 9 && !this->var_boolean_J && this->aP != 1) {
            this->var_byte_K = (jbyte)(this->var_byte_K - 1);
        }
        this->var_boolean_arr_d = arrDone(ArrB<bool >(9) << (this->var_boolean_arr_a[0]) << (this->var_boolean_arr_a[1]) << (this->var_boolean_arr_a[2]) << (this->var_boolean_arr_a[4]) << (this->var_boolean_arr_a[5]) << (this->var_boolean_arr_a[6]) << (this->var_boolean_arr_a[7]) << (this->var_boolean_arr_a[8]) << (this->var_boolean_arr_a[9]));
        this->m_a(true, true, false, false);
        this->var_boolean_s = true;
        jbyte by = this->var_byte_arr_a[this->var_short_arr_a[310] + 71 + this->var_byte_ai];
        System::arraycopy(this->var_byte_arr_a, this->var_short_arr_a[156] + this->var_byte_arr_a[this->var_short_arr_a[157] + by], this->var_byte_arr_p, 0, this->var_byte_arr_a[this->var_short_arr_a[157] + by + 1] - this->var_byte_arr_a[this->var_short_arr_a[157] + by]);
}

void J_f::m_T()
{
        if (this->var_byte_ai == 3) {
            this->m_d(5, 20, 2);
            this->var_byte_arr_e[6161 + this->var_byte_arr_p[2]] = 3;
            this->var_byte_arr_e[2828 + this->var_byte_arr_p[2]] = 105;
            this->var_byte_arr_e[6262 + this->var_byte_arr_p[2]] = 5;
            this->var_byte_arr_e[6363 + this->var_byte_arr_p[2]] = 10;
            this->var_byte_arr_e[1313 + this->var_byte_arr_p[2]] = 3;
            this->var_byte_arr_e[5050 + this->var_byte_arr_p[2]] = -1;
            return;
        }
        if (this->var_byte_ai == 37) {
            this->var_b_a->m_void_l();
            this->var_byte_aw = 1;
            this->var_b_a->m_a(4, 46, 9, (jbyte)0, (jbyte)9);
            this->m_a((jbyte)0, (jbyte)48, (jbyte)9, (jbyte)3, (jbyte)0);
            this->var_byte_arr_e[2934] = 14;
            this->var_byte_arr_e[611] = 2;
            this->var_byte_aw = (jbyte)2;
            this->var_b_a->m_a(1, 44, 9, (jbyte)1, (jbyte)2);
            this->var_b_a->m_a(1, 45, 11, (jbyte)1, (jbyte)2);
            this->var_byte_arr_e[658] = 7;
            this->var_b_a->m_a(1, 48, 11, (jbyte)1, (jbyte)2);
            this->var_byte_arr_e[659] = 5;
            this->var_b_a->m_a(2, 48, 9, (jbyte)1, (jbyte)2);
            this->var_short_arr_arr_a[0][17] = 0;
            return;
        }
        if (this->var_byte_ai == 38) {
            this->var_b_a->m_void_l();
            this->m_a((jbyte)0, 2, 52, 18, 2, true, -1);
            this->m_a((jbyte)0, 2, 54, 16, 2, true, -1);
            this->m_a((jbyte)0, 2, 55, 19, 2, true, -1);
            this->m_a((jbyte)0, 2, 58, 19, 2, true, -1);
            this->var_byte_aw = 0;
            this->var_b_a->m_a(5, 60, 12, (jbyte)0, (jbyte)0);
            this->var_byte_aw = (jbyte)2;
            this->m_d(57, 17, 1);
            this->var_c_a->m_a();
            return;
        }
        if (this->var_byte_ai == 43) {
            this->m_void_b(52, 7);
            return;
        }
        if (this->var_byte_ai == 45) {
            this->var_b_a->m_void_m();
            this->m_void_b(57, 30);
            this->m_b(1, 54, 30, 5);
            this->m_b(1, 54, 31, 5);
            this->m_b(1, 55, 31, 5);
            this->m_b(1, 55, 32, 5);
            return;
        }
        if (this->var_byte_ai == 48) {
            this->var_byte_q = (jbyte)2;
            this->m_aM();
            this->var_b_a->var_byte_f = (jbyte)6;
            this->m_aN();
            this->var_byte_q = (jbyte)3;
            this->m_a((jbyte)0, 24, 18, 67, 2, true, -1);
            this->m_a((jbyte)0, 25, 19, 69, 2, true, -1);
            this->m_a((jbyte)0, 25, 21, 71, 2, true, -1);
            this->var_short_arr_arr_a[0][12] = 0;
            this->m_a((jbyte)0, (jbyte)26, (jbyte)69, (jbyte)60, (jbyte)0);
            this->var_short_arr_arr_a[0][17] = 1;
            this->var_b_a->m_a(7, 26, 69, (jbyte)0, (jbyte)2);
            this->m_d(23, 69, 1);
            this->var_b_a->m_a(2, 1, 69, (jbyte)1, (jbyte)3);
            this->m_a((jbyte)1, (jbyte)21, (jbyte)69, (jbyte)60, (jbyte)0);
            this->var_byte_arr_e[659] = 0;
            this->var_byte_arr_e[2982] = 42;
            this->m_f(53, -2);
            this->var_byte_arr_e[657] = 0;
        }
}

void J_f::m_U()
{
        int n;
        this->var_b_a->m_void_d();
        if (this->var_byte_ai == 26) {
            this->var_boolean_s = false;
            this->m_void_c();
            this->var_boolean_s = true;
        }
        if (this->var_byte_ao == 9) {
            this->var_b_a->m_void_f();
        } else if (this->var_byte_ai == 28) {
            this->m_d(5, 11, 0);
            this->var_b_a->var_byte_I = (jbyte)(this->var_b_a->var_byte_I & 0xFE);
            this->var_b_a->var_short_arr_d[this->var_byte_arr_a[this->var_short_arr_a[292] + 4]] = 0;
        } else if (this->var_byte_ai == 34) {
            this->m_d(48, 15, 5);
            this->var_b_a->var_byte_I = 0;
        } else if (this->var_byte_ai == 38) {
            this->m_d(65, 18, 1);
            this->var_byte_u = 1;
        } else if (this->var_byte_ai == 44) {
            for (n = 0; n < 10; ++n) {
                this->var_byte_arr_e[9601 + n] = this->var_byte_am;
            }
            this->m_d(53, 5, 0);
            this->m_f(this->var_byte_am, -2);
            this->var_c_a->m_a();
        } else if (this->var_byte_ai == 48) {
            this->var_byte_u = 1;
            this->m_d(45, 69, 6);
        }
        for (n = 0; n < this->var_byte_arr_p->length; ++n) {
            if (this->var_byte_arr_e[2828 + this->var_byte_arr_p[n]] == 105) {
                this->var_byte_arr_e[2828 + this->var_byte_arr_p[n]] = this->var_byte_arr_e[4646 + this->var_byte_arr_p[n]] < 0 ? 69 : 57;
            }
            this->var_byte_arr_p[n] = 0;
        }
        if (this->var_b_a->var_byte_f >= 50) {
            this->var_b_a->var_int_F = this->var_byte_ai == 15 ? 1000000 : this->var_int_c;
            this->var_b_a->var_byte_f = (jbyte)(this->var_b_a->var_byte_f - 49);
            this->var_b_a->var_byte_g = this->var_byte_arr_a[this->var_short_arr_a[294] + this->var_b_a->var_byte_f - 1];
            this->var_b_a->var_byte_J = 0;
        }
        if (this->var_byte_ao != 9) {
            this->var_byte_J = this->var_byte_I;
            this->var_byte_K = !this->var_boolean_J || this->var_boolean_arr_d[3] ? (jbyte)(this->var_byte_K + 1) : this->var_byte_K;
            this->var_byte_L = this->var_byte_K;
        } else {
            this->var_byte_I = this->var_byte_J;
            this->var_byte_K = this->var_byte_L;
        }
        this->var_boolean_s = false;
        this->m_aK();
        this->var_byte_J = this->var_byte_I;
        this->var_byte_L = this->var_byte_K;
        if (this->var_byte_ai == 0 || this->var_byte_ai == 1 || this->var_byte_ai == 2 && this->var_byte_p != 0 || this->var_byte_ai == 32 || this->var_byte_ai == 36 || this->var_byte_ai == 37 || this->var_byte_ai == 39 || this->var_byte_ai == 46 || this->var_byte_ai == 47 || this->var_byte_ai == 49 || this->var_byte_ai == 55) {
            this->var_byte_ai = (jbyte)(this->var_byte_ai + 1);
            this->var_byte_Q = (jbyte)28;
            this->m_void_b((int)this->var_byte_ai);
            if (this->var_byte_ai == 47) {
                this->var_byte_Q = (jbyte)18;
                this->var_byte_o = this->var_byte_arr_a[this->var_short_arr_a[154] + 8];
            }
            return;
        }
        if (this->var_byte_ai != 59) {
            this->var_byte_v = 1;
        }
        this->var_boolean_A = true;
        this->m_a(this->var_boolean_arr_d[0], this->var_boolean_arr_d[1], this->var_boolean_arr_d[2], this->var_boolean_arr_d[3], this->var_boolean_arr_d[4], this->var_boolean_arr_d[5], this->var_boolean_arr_d[6], this->var_boolean_arr_d[7], this->var_boolean_arr_d[8]);
        this->var_byte_Q = this->var_byte_R;
}

void J_f::m_d(int n, int n2, int n3)
{
        for (int i = 0; i < this->var_byte_arr_p->length; ++i) {
            if (i != n3 && i < 6) continue;
            this->m_e(n, n2, this->var_byte_arr_p[i]);
        }
}

void J_f::m_e(int n, int n2, int n3)
{
        this->var_byte_arr_e[2828 + n3] = 69;
        this->var_byte_arr_e[3131 + n3] = (jbyte)n;
        this->var_byte_arr_e[3232 + n3] = (jbyte)n2;
        this->var_byte_arr_e[6161 + n3] = 2;
        this->var_byte_arr_e[4747 + n3] = 0;
        int n4 = 7979 + n3;
        this->var_byte_arr_e[n4] = (jbyte)(this->var_byte_arr_e[n4] & 0xBF);
}

void J_f::m_void_c()
{
        this->var_short_c = this->var_short_e;
        this->var_short_d = this->var_short_f;
        this->var_byte_q = (jbyte)(this->var_byte_q + 1);
        this->m_aP();
        this->var_b_a->var_int_G = this->var_short_arr_a[219] + this->var_byte_q * 4;
}

void J_f::m_a(jbyte by, jbyte by2, jbyte by3)
{
        if (by < 18 && (this->var_int_l == 0 || this->var_byte_Q == 17 || by != 18 && this->var_boolean_K || this->var_byte_u > 0)) {
            return;
        }
        this->var_int_Z = 0;
        this->var_int_o = 0;
        this->m_i();
        this->var_byte_ap = by;
        this->var_byte_v = 0;
        this->var_byte_Q = (jbyte)20;
        this->var_boolean_H = true;
        this->var_int_v = 12 + by;
        this->var_byte_am = by2;
        this->var_byte_an = by3;
        this->var_boolean_arr_d = arrDone(ArrB<bool >(9) << (this->var_boolean_arr_a[0]) << (this->var_boolean_arr_a[1]) << (this->var_boolean_arr_a[2]) << (this->var_boolean_arr_a[4]) << (this->var_boolean_arr_a[5]) << (this->var_boolean_arr_a[6]) << (this->var_boolean_arr_a[7]) << (this->var_boolean_arr_a[8]) << (this->var_boolean_arr_a[9]));
        this->m_a(this->var_boolean_arr_a[0], true, false, this->var_boolean_arr_a[4]);
        this->var_boolean_A = true;
        if (by == 4 || by == 5 || by == 14 || by == 15) {
            this->var_byte_arr_a[this->var_short_arr_a[153] + 145 + 20] = 0;
            return;
        }
        this->var_byte_arr_a[this->var_short_arr_a[153] + 145 + 20] = 2;
}

void J_f::m_keyPressed(int n)
{
        if (this->var_boolean_n) {
            return;
        }
        if (this->var_boolean_o) {
            return;
        }
        this->var_boolean_o = true;
        if (!J_f::m_boolean_a(n)) {
            return;
        }
        this->var_byte_j = 0;
        if (n == var_int_a || n == -var_int_a || n == 42) {
            var_boolean_l = true;
            return;
        }
        if (n == var_int_b || n == -var_int_b || n == 35) {
            var_boolean_m = true;
            return;
        }
        switch (n) {
            case 42: {
                break;
            }
            case 35: {
                break;
            }
            case 48: {
                this->var_byte_i = 0;
                break;
            }
            case 49: {
                this->var_byte_i = 1;
                this->var_boolean_w = true;
                break;
            }
            case 51: {
                this->var_byte_i = (jbyte)3;
                this->var_boolean_w = true;
                break;
            }
            case 55: {
                this->var_byte_i = (jbyte)7;
                this->var_boolean_w = true;
                break;
            }
            case 57: {
                this->var_byte_i = (jbyte)9;
                this->var_boolean_w = true;
            }
        }
        if (this->var_boolean_a && this->var_boolean_y) {
            this->m_m(n);
        }
        try {
            this->var_int_m = this->getGameAction(n);
        }
        catch (...) {
            this->var_int_m = 666;
        }
        if (this->var_int_m == 8 || n == 53) {
            this->var_boolean_i = true;
            this->var_boolean_t = true;
            ++this->var_int_n;
            if (!this->var_boolean_u) {
                this->var_byte_E = 0;
                return;
            }
        } else {
            if (this->var_int_m == 1 || n == 50) {
                this->var_boolean_e = true;
                return;
            }
            if (this->var_int_m == 6 || n == 56) {
                this->var_boolean_f = true;
                return;
            }
            if (this->var_int_m == 2 || n == 52) {
                this->var_boolean_g = true;
                return;
            }
            if (this->var_int_m == 5 || n == 54) {
                this->var_boolean_h = true;
            }
        }
}

void J_f::m_keyReleased(int n)
{
        if (this->var_boolean_n) {
            return;
        }
        if (!J_f::m_boolean_a(n)) {
            return;
        }
        this->var_byte_j = 0;
        switch (n) {
            case 42: {
                break;
            }
            case 35: {
                break;
            }
            case 48: {
                break;
            }
            case 49: {
                this->var_boolean_w = false;
                break;
            }
            case 51: {
                this->var_boolean_w = false;
                break;
            }
            case 55: {
                this->var_boolean_w = false;
                break;
            }
            case 57: {
                this->var_boolean_w = false;
            }
        }
        try {
            this->var_int_m = this->getGameAction(n);
        }
        catch (...) {
            this->var_int_m = 666;
        }
        if (n == 53 || this->var_int_m == 8) {
            this->var_boolean_t = false;
            if (this->var_byte_E < 4) {
                this->var_boolean_v = true;
            }
        }
        if (this->var_boolean_o) {
            this->var_boolean_p = true;
            return;
        }
        if (n == 50 || this->var_int_m == 1) {
            this->var_boolean_e = false;
            return;
        }
        if (n == 56 || this->var_int_m == 6) {
            this->var_boolean_f = false;
            return;
        }
        if (n == 52 || this->var_int_m == 2) {
            this->var_boolean_g = false;
            return;
        }
        if (n == 54 || this->var_int_m == 5) {
            this->var_boolean_h = false;
        }
}

bool J_f::m_boolean_a(int n)
{
        return n != -10;
}

void J_f::m_V()
{
        this->m_W();
        if (this->var_boolean_u && this->var_boolean_i) {
            this->var_boolean_i = false;
            this->m_aF();
        } else if (this->var_boolean_t && this->var_byte_w != 3) {
            this->var_boolean_i = false;
            this->m_aE();
        } else {
            this->var_int_F = 0;
        }
        if (this->var_int_I >= 4 && this->var_byte_w == 1) {
            this->m_aG();
        } else if (this->var_int_I > 0 && this->var_int_I < 4 && !this->var_boolean_w) {
            this->m_aH();
        }
        if (this->var_boolean_v) {
            this->var_boolean_v = false;
            this->var_byte_E = (jbyte)4;
            this->var_boolean_i = false;
            jbyte by = this->var_byte_arr_arr_c[this->var_byte_K + this->var_byte_A][this->var_byte_I + this->var_byte_y];
            if (this->var_byte_w == 1 && this->var_byte_W >= 51 && this->var_byte_W <= 100) {
                this->var_byte_y = (jbyte)(this->var_byte_arr_e[0 + this->var_byte_W] - this->var_byte_I);
                this->var_byte_A = (jbyte)(this->var_byte_arr_e[101 + this->var_byte_W] - this->var_byte_K);
                this->m_e(this->var_byte_W);
            } else if (this->var_byte_w == 1 && J_f::m_byte_a(by) != 0) {
                this->m_e(by);
            } else if (this->var_byte_w == 3) {
                this->m_X();
            } else if (J_f::m_byte_a(by) == 0) {
                this->m_d(by);
            } else if (this->var_byte_w == 0 && J_f::m_byte_b(by) == 0) {
                this->m_f((jbyte)-by);
            } else if (J_f::m_byte_a(this->var_byte_W) == 0) {
                this->m_d(this->var_byte_W);
                this->var_byte_y = (jbyte)(this->var_byte_arr_e[0 + this->var_byte_W] - this->var_byte_I);
                this->var_byte_A = (jbyte)(this->var_byte_arr_e[101 + this->var_byte_W] - this->var_byte_K);
            }
            this->var_boolean_E = true;
            this->var_int_e = 0;
        }
        this->m_aL();
        if (this->var_int_af == 0 && this->var_int_ag == 0 && !this->var_boolean_C) {
            this->m_Y();
            this->var_int_ad = this->var_int_af * 11;
            this->var_int_ae = this->var_int_ag * 8;
        }
}

void J_f::m_W()
{
        if (var_boolean_l) {
            var_boolean_l = false;
            if (this->var_byte_w != 3) {
                this->m_a(true, false, false, false, true, false, false, false, false);
                this->var_byte_w = (jbyte)2;
                this->m_Z();
            }
        } else if (var_boolean_m) {
            var_boolean_m = false;
            if (this->var_byte_w == 3) {
                this->var_int_s = 0;
                this->m_l(-1);
            } else {
                if (this->var_byte_w == 1 || this->var_byte_F != -1) {
                    this->var_boolean_k = true;
                    return;
                }
                this->var_byte_v = 0;
                this->var_byte_Q = (jbyte)(this->var_byte_q < 7 ? (this->var_byte_t > -1 ? 10 : 11) : (this->var_boolean_W ? 10 : 11));
                this->var_byte_R = (jbyte)28;
                this->var_int_Z = 0;
                this->var_boolean_H = true;
                this->var_boolean_X = false;
                this->var_byte_z = this->var_byte_y;
                this->var_byte_B = this->var_byte_A;
                this->var_byte_J = this->var_byte_I;
                this->var_byte_L = this->var_byte_K;
                return;
            }
        }
        if (this->var_byte_i == 1) {
            this->var_byte_i = (jbyte)-1;
            if (this->var_byte_ay == 1) {
                this->var_byte_ay = 0;
                this->var_byte_y = this->var_byte_C;
                this->var_byte_I = (jbyte)(this->var_byte_arr_arr_k[0][0] - this->var_byte_y);
                this->var_byte_A = this->var_byte_D;
                this->var_byte_K = (jbyte)(this->var_byte_arr_arr_k[1][0] - this->var_byte_A);
                this->m_aK();
                this->var_boolean_A = true;
            }
            return;
        }
        if (this->var_byte_i == 3) {
            this->var_byte_i = (jbyte)-1;
            if (this->var_byte_q == 3) {
                this->m_a((jbyte)20, (jbyte)1, (jbyte)0);
                return;
            }
            this->var_byte_v = 0;
            this->var_byte_Q = (jbyte)19;
            this->var_boolean_H = true;
            this->var_int_v = -1;
            this->var_boolean_R = true;
            this->var_boolean_Q = true;
            this->var_boolean_c = true;
            this->var_byte_z = this->var_byte_y;
            this->var_byte_B = this->var_byte_A;
            this->var_byte_J = this->var_byte_I;
            this->var_byte_L = this->var_byte_K;
            this->m_E();
            this->m_i();
            return;
        }
}

void J_f::m_X()
{
        if (this->var_boolean_r) {
            if (this->var_int_s == 100) {
                if (this->var_boolean_O) {
                    this->var_boolean_N = this->var_boolean_O;
                    this->var_boolean_M = false;
                    this->var_boolean_L = false;
                    this->var_b_a->m_void_b();
                } else if (this->var_boolean_M) {
                    this->var_boolean_L = this->var_boolean_M;
                    this->var_b_a->m_void_b();
                }
                this->var_byte_arr_q[0] = (jbyte)(this->var_byte_I + this->var_byte_y);
                this->var_byte_arr_q[1] = (jbyte)(this->var_byte_K + this->var_byte_A);
                this->m_l(-1);
                return;
            }
            if (this->var_int_s < 0) {
                this->var_byte_arr_e[3131 + this->var_int_r] = this->var_byte_arr_e[8383 + this->var_int_q];
                this->var_byte_arr_e[3232 + this->var_int_r] = this->var_byte_arr_e[8444 + this->var_int_q];
                this->var_byte_arr_e[2828 + this->var_int_r] = (jbyte)(44 + -this->var_int_s - 1);
                this->var_byte_arr_e[6161 + this->var_int_r] = 3;
                return;
            }
            if (this->var_int_s <= 3) {
                this->var_byte_n = 0;
                while (this->var_byte_n < 29 && this->var_byte_arr_arr_arr_b[0][0][this->var_byte_n] != 0) {
                    this->var_byte_n = (jbyte)(this->var_byte_n + 1);
                }
                this->var_byte_arr_arr_arr_b[0][1][this->var_byte_n] = (jbyte)this->var_int_s;
                if (this->var_byte_arr_arr_arr_b[0][1][this->var_byte_n] == 3) {
                    this->var_byte_arr_arr_arr_b[0][0][this->var_byte_n] = (jbyte)this->var_int_q;
                    this->var_byte_arr_arr_arr_b[0][2][this->var_byte_n] = (jbyte)(this->var_byte_I + this->var_byte_y);
                    this->var_byte_arr_arr_arr_b[0][3][this->var_byte_n] = (jbyte)(this->var_byte_K + this->var_byte_A);
                    this->m_l(-1);
                    return;
                }
                if (J_f::m_byte_a(this->var_int_r) == 0) {
                    this->var_byte_arr_arr_arr_b[0][0][this->var_byte_n] = (jbyte)this->var_int_q;
                    this->var_byte_arr_arr_arr_b[0][2][this->var_byte_n] = (jbyte)this->var_int_r;
                    return;
                }
            } else if (this->m_boolean_b(this->var_byte_I + this->var_int_t, this->var_byte_K + this->var_int_u) && this->m_a((jbyte)0, this->var_int_s, this->var_byte_I + this->var_int_t, this->var_byte_K + this->var_int_u, 1, false, -1) > 0) {
                this->m_l(-1);
                this->var_byte_w = (jbyte)2;
            }
        }
}

void J_f::m_d(jbyte by)
{
        if (this->var_int_n > 1) {
            this->var_int_n = 0;
            this->var_int_B = this->var_byte_I - 1;
            this->var_int_C = this->var_byte_K - 1;
            this->var_int_D = this->var_byte_O;
            this->var_int_E = this->var_byte_P;
            this->var_boolean_u = true;
            this->var_boolean_t = true;
            this->m_aF();
            this->m_a(true, true, false, false);
            this->var_byte_l = 0;
            this->var_byte_k = 0;
            return;
        }
        if (this->var_byte_arr_e[1919 + by] > 0) {
            this->m_a(false, true, false, true);
            this->var_byte_w = 1;
            this->var_byte_k = this->var_byte_l = by;
            this->var_byte_F = (jbyte)-1;
        }
}

void J_f::m_e(jbyte by)
{
        if (this->var_byte_F != -1) {
            for (int i = 0; i < 50; ++i) {
                if (this->var_byte_arr_arr_a[this->var_byte_F][i] <= 0) continue;
                this->m_a(this->var_byte_arr_arr_a[this->var_byte_F][i], by);
            }
        } else {
            this->m_a(this->var_byte_k, by);
        }
        this->var_int_n = 0;
}

void J_f::m_a(jbyte by, jbyte by2)
{
        if (!(this->var_byte_arr_e[505 + by] >= 10 || this->var_boolean_N || this->var_boolean_L && (this->var_byte_arr_e[7979 + by] & 0x40) != 0)) {
            this->var_b_a->m_a((jbyte)12, (int)by, 0);
            return;
        }
        if (J_f::m_byte_b(by2) == 0 && this->var_byte_arr_e[8749 + -by2] == 6) {
            this->m_a(true, false, true, false);
            this->var_int_q = -by2;
            this->var_byte_w = (jbyte)2;
            this->m_Z();
            return;
        }
        if (this->var_int_n > 1 || this->var_byte_arr_e[3131 + by] == this->var_byte_y + this->var_byte_I && this->var_byte_arr_e[3232 + by] == this->var_byte_A + this->var_byte_K) {
            this->var_boolean_q = true;
            if (this->var_byte_arr_e[7777 + by] == 0) {
                this->var_byte_arr_e[7777 + by] = 3;
                this->var_b_a->m_byte_b((int)by);
                if (this->var_byte_arr_e[7777 + by] > 0) {
                    this->var_byte_arr_e[1111 + by] = (jbyte)((this->var_byte_arr_e[1111 + by] & 0xF0) + this->var_byte_arr_a[this->var_short_arr_a[129 + (this->var_byte_arr_e[606 + by] & 1) * 2] + this->var_byte_arr_a[this->var_short_arr_a[129 + (this->var_byte_arr_e[606 + by] & 1) * 2 + 1] + this->var_byte_arr_e[1010 + by] - 5] + (this->var_byte_arr_e[1111 + by] & 0xF)]);
                }
            }
        } else if (this->var_byte_arr_e[7777 + by] > 0) {
            this->var_byte_arr_e[1111 + by] = (jbyte)((this->var_byte_arr_e[1111 + by] & 0xF0) + this->var_byte_arr_a[this->var_short_arr_a[133 + (this->var_byte_arr_e[606 + by] & 1) * 2] + this->var_byte_arr_a[this->var_short_arr_a[133 + (this->var_byte_arr_e[606 + by] & 1) * 2 + 1] + this->var_byte_arr_e[1010 + by] - 5] + (this->var_byte_arr_e[1111 + by] & 0xF)]);
            this->var_byte_arr_e[7777 + by] = 0;
        }
        this->var_byte_arr_e[3131 + by] = (jbyte)(this->var_byte_y + this->var_byte_I);
        this->var_byte_arr_e[3232 + by] = (jbyte)(this->var_byte_A + this->var_byte_K);
        int n = 7979 + by;
        this->var_byte_arr_e[n] = (jbyte)(this->var_byte_arr_e[n] & 0xDF);
        this->var_byte_arr_e[6161 + by] = 2;
        this->var_byte_arr_e[4747 + by] = by2;
        this->var_byte_ab = (jbyte)(this->var_byte_y + this->var_byte_I);
        this->var_byte_ac = (jbyte)(this->var_byte_A + this->var_byte_K);
        this->var_byte_aa = (J_f::m_byte_a(by2) == 1 || J_f::m_byte_b(by2) == 1 || J_f::m_boolean_b(by2)) && this->m_byte_a(this->var_byte_y + this->var_byte_I, this->var_byte_A + this->var_byte_K) == 0 ? 2 : 1;
}

void J_f::m_void_c(int n)
{
        for (int i = (n - 1) / 50 * 30 + 1; i <= (n - 1) / 50 * 30 + 30; ++i) {
            if (this->var_byte_arr_e[8810 + i] == n && (this->var_byte_arr_e[8749 + i] != 2 || this->var_byte_arr_e[8627 + i] != 0)) {
                this->m_a(i, false);
                this->var_byte_arr_e[8810 + i] = 0;
                this->var_byte_arr_e[9298 + i] = 0;
                return;
            }
            if (this->var_byte_arr_e[8627 + i] != 2 && this->var_byte_arr_e[8627 + i] != 1 || this->var_byte_arr_e[9237 + i] != n) continue;
            this->var_byte_arr_e[9237 + i] = 0;
        }
}

void J_f::m_a(int n, bool bl)
{
        jbyte by = this->var_byte_arr_e[8993 + n];
        while (by > 0) {
            if (!(this->var_byte_arr_e[4646 + by] == 0 && !bl || this->var_byte_arr_e[8749 + n] == 11 && this->var_byte_arr_e[8627 + n] == 0 && this->var_byte_arr_a[this->var_short_arr_a[18] + this->var_byte_arr_e[6565 + by]] != 0 || this->var_byte_arr_e[2929 + by] == -108 || this->var_byte_arr_e[2929 + by] == this->var_byte_arr_a[this->var_short_arr_a[173] + this->var_byte_arr_a[this->var_short_arr_a[174] + this->var_byte_arr_e[8749 + n]] + this->var_byte_arr_e[4646 + by]] || this->var_byte_arr_e[2929 + by] == this->var_byte_arr_a[this->var_short_arr_a[176] + this->var_byte_arr_a[this->var_short_arr_a[177] + this->var_byte_arr_e[8749 + n]] + this->var_byte_arr_e[4646 + by]])) {
                this->m_a((int)by, n, false, false);
            }
            by = this->var_byte_arr_e[4545 + by];
        }
}

void J_f::m_f(jbyte by)
{
        if (this->var_byte_arr_e[8749 + by] == 3 && this->var_byte_arr_e[4444 + this->var_short_arr_arr_a[0][17]] != by) {
            this->var_byte_as = 0;
            this->var_byte_arr_r[0] = 0;
            this->m_l(4);
            return;
        }
        this->m_a(true, false, true, false);
        this->var_int_q = by;
        this->var_byte_w = (jbyte)2;
        this->var_byte_k = 0;
        this->m_Z();
}

void J_f::m_Y()
{
        if (this->var_boolean_B) {
            return;
        }
        if (this->var_boolean_g) {
            if (this->var_byte_y > this->var_byte_C) {
                this->var_byte_y = (jbyte)(this->var_byte_y - 1);
                return;
            }
            if (this->var_byte_I > 0) {
                this->var_byte_I = (jbyte)(this->var_byte_I - 1);
                this->var_int_af = -1;
                return;
            }
            if (this->var_byte_y > 0) {
                this->var_byte_y = (jbyte)(this->var_byte_y - 1);
                return;
            }
        } else if (this->var_boolean_h) {
            if (this->var_byte_y < this->var_byte_C) {
                this->var_byte_y = (jbyte)(this->var_byte_y + 1);
                return;
            }
            if (this->var_byte_I < this->var_short_c - this->var_byte_O) {
                this->var_byte_I = (jbyte)(this->var_byte_I + 1);
                this->var_int_af = 1;
                return;
            }
            if (this->var_byte_I + this->var_byte_y < this->var_short_c - 1 - 0) {
                this->var_byte_y = (jbyte)(this->var_byte_y + 1);
                return;
            }
        } else if (this->var_boolean_e) {
            if (this->var_byte_A > this->var_byte_D) {
                this->var_byte_A = (jbyte)(this->var_byte_A - 1);
                return;
            }
            if (this->var_byte_K > 0 && !this->var_boolean_arr_a[4] || this->var_byte_K > 1 && this->var_boolean_arr_a[4]) {
                this->var_byte_K = (jbyte)(this->var_byte_K - 1);
                this->var_int_ag = -1;
                return;
            }
            if (this->var_byte_A > 0) {
                this->var_byte_A = (jbyte)(this->var_byte_A - 1);
                return;
            }
        } else if (this->var_boolean_f) {
            if (this->var_byte_A < this->var_byte_D) {
                this->var_byte_A = (jbyte)(this->var_byte_A + 1);
                return;
            }
            if (this->var_byte_K < this->var_short_d - this->var_byte_P - 1 - (this->ba >> 5)) {
                this->var_byte_K = (jbyte)(this->var_byte_K + 1);
                this->var_int_ag = 1;
                return;
            }
            if (this->var_byte_K + this->var_byte_A < this->var_short_d - 2 - 0 - (this->ba >> 5)) {
                this->var_byte_A = (jbyte)(this->var_byte_A + 1);
            }
        }
}

void J_f::m_Z()
{
        try {
            int n;
            if (!(this->var_boolean_arr_a[2] || this->var_boolean_arr_a[5] || this->var_boolean_arr_a[6])) {
                return;
            }
            this->var_byte_ar = 0;
            for (n = 0; n < this->var_byte_arr_r->length; n = (int)((jbyte)(n + 1))) {
                this->var_byte_arr_r[n] = 0;
            }
            this->var_byte_at = (jbyte)99;
            if (this->var_boolean_arr_a[2]) {
                this->m_aa();
                this->m_ab();
                this->m_ac();
            } else if (this->var_boolean_arr_a[5]) {
                this->m_ad();
            } else if (this->var_boolean_arr_a[6]) {
                n = this->var_byte_q > 1 ? 11 : (this->var_byte_ai < 18 ? 3 : 6);
                for (int n2 = 0; n2 < n; n2 = (int)((jbyte)(n2 + 1))) {
                    this->var_byte_arr_r[n2] = this->var_byte_arr_a[this->var_short_arr_a[137] + n2];
                    this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
                }
            } else {
                this->m_ah();
                return;
            }
            if (this->var_boolean_P) {
                while (this->aX + this->aW > this->var_byte_ar && this->var_byte_as != 0) {
                    if (this->aX > 0) {
                        --this->aX;
                    }
                    this->var_byte_as = (jbyte)(this->var_byte_as - 1);
                }
            } else {
                this->var_byte_as = 0;
                this->aX = 0;
                this->var_byte_l = 0;
            }
            this->var_boolean_arr_b[this->var_byte_ad] = true;
            this->aW = aU;
            if (this->var_byte_ar < this->aW) {
                this->aW = this->var_byte_ar;
            }
            this->aZ = aV * this->aW;
            this->aY = (240 - this->aZ + 9) / 2;
            this->m_ai();
            return;
        }
        catch (...) {
            return;
        }
}

void J_f::m_aa()
{
        if (this->var_byte_arr_e[8749 + this->var_int_q] == 0) {
            this->var_byte_au = 0;
            while (this->var_byte_arr_arr_arr_a[0][this->var_byte_au][11] != this->var_int_q) {
                this->var_byte_au = (jbyte)(this->var_byte_au + 1);
            }
            this->var_byte_av = (jbyte)-1;
            int n = this->var_byte_arr_e[9115 + this->var_int_q] - 1;
            for (jbyte by = this->var_byte_arr_a[this->var_short_arr_a[144] + n]; by < this->var_byte_arr_a[this->var_short_arr_a[144] + n + 1]; by = (jbyte)(by + 1)) {
                if (0 + this->var_byte_arr_a[this->var_short_arr_a[143] + by] >= 6 && this->var_byte_av == -1) {
                    this->var_byte_av = (jbyte)(by - this->var_byte_arr_a[this->var_short_arr_a[144] + n]);
                }
                this->var_byte_arr_r[this->var_byte_ar] = this->var_byte_arr_a[this->var_short_arr_a[143] + by];
                this->var_byte_arr_s[by - this->var_byte_arr_a[this->var_short_arr_a[144] + n]] = this->var_byte_arr_arr_arr_a[0][this->var_byte_au][this->var_byte_arr_a[this->var_short_arr_a[143] + by]];
                this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
            }
            this->var_byte_at = (jbyte)9;
            return;
        }
        if (this->var_byte_arr_e[8749 + this->var_int_q] == 6) {
            int n;
            if (this->var_byte_k > 0) {
                if (this->var_byte_arr_e[3636 + this->var_byte_k] > 0) {
                    this->var_byte_arr_r[this->var_byte_ar] = 29;
                    this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
                }
            } else if (this->var_byte_F != -1) {
                n = 0;
                while (this->var_byte_arr_arr_a[this->var_byte_F][n] != 0) {
                    if (this->var_byte_arr_e[3636 + this->var_byte_arr_arr_a[this->var_byte_F][n]] > 0) {
                        this->var_byte_arr_r[this->var_byte_ar] = 29;
                        this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
                        break;
                    }
                    n = (jbyte)(n + 1);
                }
            }
            this->var_short_arr_arr_a[0][6] = (jshort)(this->var_short_arr_arr_a[0][3] / 5);
            if (this->var_short_arr_arr_a[0][6] > this->var_byte_at) {
                this->var_short_arr_arr_a[0][6] = this->var_byte_at;
            }
            for (n = 0; n < 6; n = (int)((jbyte)(n + 1))) {
                if (this->var_short_arr_arr_a[0][5 + n] <= 0) continue;
                this->var_byte_arr_r[this->var_byte_ar] = n;
                this->var_byte_arr_s[this->var_byte_ar] = (jbyte)this->var_short_arr_arr_a[0][5 + n];
                this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
            }
            return;
        }
        if (this->var_byte_arr_e[8749 + this->var_int_q] == 8) {
            for (int n = 0; n < this->var_byte_arr_e[9115 + this->var_int_q] * 2; n = (int)((jbyte)(n + 1))) {
                this->var_byte_arr_r[this->var_byte_ar] = (jbyte)(19 + n);
                this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
            }
        }
}

void J_f::m_ab()
{
        int n;
        for (n = 0; n < 8; n = (int)((jbyte)(n + 1))) {
            this->var_byte_arr_j[n] = 0;
        }
        n = 0;
        int n2 = 0;
        if (this->var_byte_arr_e[8810 + this->var_int_q] > 0 && (this->var_byte_arr_e[8749 + this->var_int_q] != 2 || this->var_byte_arr_e[8627 + this->var_int_q] != 0)) {
            this->var_byte_arr_j[0] = this->var_byte_arr_e[8810 + this->var_int_q];
            ++n2;
            n = 1;
        }
        jbyte by = this->var_byte_arr_e[8993 + this->var_int_q];
        while (by > 0) {
            if (this->var_byte_arr_e[1313 + by] > 0 && (this->var_byte_arr_e[8810 + this->var_int_q] != by || this->var_byte_arr_e[8749 + this->var_int_q] == 2 && this->var_byte_arr_e[8627 + this->var_int_q] == 0)) {
                this->var_byte_arr_j[n + this->var_byte_arr_e[4646 + by]] = by;
                ++n2;
            }
            by = this->var_byte_arr_e[4545 + by];
        }
        by = 0;
        for (int n3 = 0; n3 < n2; n3 = (int)((jbyte)(n3 + 1))) {
            while (this->var_byte_arr_j[by] == 0) {
                by = (jbyte)(by + 1);
            }
            this->var_byte_arr_r[this->var_byte_ar] = -this->var_byte_arr_j[by];
            this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
            by = (jbyte)(by + 1);
        }
}

void J_f::m_ac()
{
        if (this->var_byte_arr_e[8627 + this->var_int_q] == 2) {
            this->var_byte_arr_r[this->var_byte_ar] = 28;
            this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
        } else if (this->var_byte_arr_e[8627 + this->var_int_q] != 1 && this->var_byte_arr_e[8749 + this->var_int_q] < 12 && this->var_byte_arr_e[9115 + this->var_int_q] < this->var_byte_arr_f[this->var_byte_arr_e[8749 + this->var_int_q]]) {
            this->var_byte_arr_r[this->var_byte_ar] = 16;
            this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
        }
        if (this->var_byte_arr_e[8627 + this->var_int_q] == 1) {
            this->var_byte_arr_r[this->var_byte_ar] = 27;
            this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
        } else if (this->var_byte_arr_e[8505 + this->var_int_q] < this->var_byte_arr_e[8566 + this->var_int_q] && this->var_byte_arr_e[8749 + this->var_int_q] < 12) {
            this->var_byte_arr_r[this->var_byte_ar] = 26;
            this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
        }
        this->var_byte_arr_r[this->var_byte_ar] = 17;
        this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
}

void J_f::m_ad()
{
        if (!this->var_boolean_F) {
            if (this->var_byte_q != 3) {
                this->var_byte_arr_r[this->var_byte_ar] = 10;
                this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
            }
            this->var_byte_arr_r[this->var_byte_ar] = this->var_boolean_N ? 15 : 12;
            this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
            if (!this->var_boolean_N) {
                this->var_byte_arr_r[this->var_byte_ar] = this->var_boolean_L ? 14 : 11;
                this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
            }
            this->var_byte_arr_r[this->var_byte_ar] = 13;
            this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
            this->var_byte_arr_r[this->var_byte_ar] = (jbyte)(this->var_byte_aq + 23);
            this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
            return;
        }
        this->var_int_aq = 1;
        while (this->var_int_aq <= 50) {
            if (this->var_byte_arr_e[1919 + this->var_int_aq] > 0 && this->var_byte_arr_e[1414 + this->var_int_aq] >= 12) {
                this->var_byte_arr_r[this->var_byte_ar] = (jbyte)(-this->var_int_aq);
                this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
            }
            ++this->var_int_aq;
        }
        if (!this->var_boolean_K) {
            this->var_int_aq = 1;
            while (this->var_int_aq <= 50) {
                if (this->var_byte_arr_e[1919 + this->var_int_aq] > 0 && this->var_byte_arr_e[1414 + this->var_int_aq] < 12) {
                    this->var_byte_arr_r[this->var_byte_ar] = (jbyte)(-this->var_int_aq);
                    this->var_byte_ar = (jbyte)(this->var_byte_ar + 1);
                }
                ++this->var_int_aq;
            }
        }
        this->m_a(false, false, false, true, true, false, false, false, false);
}

void J_f::m_ae()
{
        if (this->var_int_n > 1) {
            this->var_int_n = 0;
            return;
        }
        if (this->var_boolean_g && this->var_byte_j != 1) {
            if (this->var_byte_as >= 0) {
                if (this->var_byte_as > 0) {
                    this->var_byte_as = (jbyte)(this->var_byte_as - 1);
                }
                if (this->var_byte_as < this->aX) {
                    --this->aX;
                }
                this->var_boolean_V = false;
                this->m_ai();
                return;
            }
        } else if (this->var_boolean_h && this->var_byte_j != 1) {
            if (this->var_byte_as < this->var_byte_ar - 1) {
                if (this->var_byte_as >= this->aW - 1 && this->var_byte_as - this->aX == this->aW - 1) {
                    ++this->aX;
                }
                this->var_byte_as = (jbyte)(this->var_byte_as + 1);
                this->var_boolean_V = false;
                this->m_ai();
                return;
            }
        } else if (this->var_boolean_e && this->var_boolean_S) {
            if (this->var_boolean_arr_a[6]) {
                if (!this->var_boolean_Q) {
                    --this->var_int_y;
                    return;
                }
            } else if (this->var_byte_arr_s[this->var_byte_as] < this->var_byte_at) {
                jbyte by = this->var_byte_as;
                this->var_byte_arr_s[by] = (jbyte)(this->var_byte_arr_s[by] + 1);
                this->var_byte_arr_arr_arr_a[0][this->var_byte_au][this->var_byte_arr_r[this->var_byte_as]] = this->var_byte_arr_s[this->var_byte_as];
                return;
            }
        } else if (this->var_boolean_f && this->var_boolean_S) {
            if (this->var_boolean_arr_a[6]) {
                if (!this->var_boolean_R) {
                    ++this->var_int_y;
                    return;
                }
            } else if (this->var_byte_arr_s[this->var_byte_as] > 0) {
                jbyte by = this->var_byte_as;
                this->var_byte_arr_s[by] = (jbyte)(this->var_byte_arr_s[by] - 1);
                this->var_byte_arr_arr_arr_a[0][this->var_byte_au][this->var_byte_arr_r[this->var_byte_as]] = this->var_byte_arr_s[this->var_byte_as];
                return;
            }
        } else {
            if (this->var_boolean_i || var_boolean_l) {
                this->var_boolean_i = false;
                var_boolean_l = false;
                this->var_boolean_v = false;
                this->var_byte_E = (jbyte)4;
                if (this->var_byte_w == 4 && this->var_int_Y == 3) {
                    this->m_l(-2);
                    return;
                }
                if (this->var_int_Y == 4) {
                    return;
                }
                this->m_af();
                return;
            }
            if (var_boolean_m) {
                var_boolean_m = false;
                this->m_ah();
                return;
            }
        }
}

void J_f::m_af()
{
        if (this->var_byte_arr_r[this->var_byte_as] == 13) {
            this->m_aj();
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] < 0) {
            if (this->var_boolean_F) {
                if (this->var_byte_k == this->var_byte_l) {
                    if (this->var_byte_arr_arr_c[this->var_byte_arr_e[101 + this->var_byte_k]][this->var_byte_arr_e[0 + this->var_byte_k]] != this->var_byte_k) {
                        this->m_a((int)this->var_byte_k, (int)this->var_byte_arr_e[4444 + this->var_byte_k], true, true);
                    }
                    if (this->var_boolean_K) {
                        this->var_short_arr_arr_a[0][17] = this->var_byte_k;
                        this->var_boolean_K = false;
                        this->var_b_a->m_void_b((int)this->var_byte_k);
                    }
                    this->m_d(this->var_byte_k);
                    this->var_boolean_F = false;
                }
                this->var_byte_k = this->var_byte_l;
            } else if (this->var_boolean_V) {
                this->m_a((int)this->var_byte_l, this->var_int_q, true, true);
                this->var_boolean_V = false;
            } else {
                this->var_boolean_V = true;
                this->var_boolean_P = true;
            }
            this->m_f(this->var_byte_arr_e[4646 + this->var_byte_l] < 0 || this->var_byte_arr_e[2828 + this->var_byte_l] == 92 || this->var_byte_arr_e[2828 + this->var_byte_l] == 106 ? this->var_byte_l : -this->var_byte_arr_e[4444 + this->var_byte_l], 0);
            return;
        }
        if (this->var_boolean_arr_a[6]) {
            this->m_aJ();
            this->m_l(0);
            this->var_int_s = this->var_byte_arr_a[this->var_short_arr_a[138] + 416 + this->var_byte_arr_r[this->var_byte_as]];
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] == 17) {
            this->m_l(3);
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] == 16 || this->var_byte_arr_r[this->var_byte_as] == 26) {
            this->m_b(this->var_int_q, this->var_byte_arr_r[this->var_byte_as] == 16);
            this->m_a(true, true, false, false);
            this->var_byte_w = 0;
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] == 27) {
            this->var_byte_arr_e[8566 + this->var_int_q] = this->var_byte_arr_a[this->var_short_arr_a[138] + (7 + this->var_byte_arr_e[9115 + this->var_int_q] - 1) * 26 + this->var_byte_arr_e[8749 + this->var_int_q]];
            if (this->var_byte_arr_e[8505 + this->var_int_q] > this->var_byte_arr_e[8566 + this->var_int_q]) {
                this->var_byte_arr_e[8505 + this->var_int_q] = this->var_byte_arr_e[8566 + this->var_int_q];
            }
            if (this->var_byte_arr_e[8505 + this->var_int_q] > this->var_byte_arr_a[this->var_short_arr_a[138] + (7 + this->var_byte_arr_e[9115 + this->var_int_q] - 1) * 26 + this->var_byte_arr_e[8749 + this->var_int_q]]) {
                this->var_byte_arr_e[8505 + this->var_int_q] = this->var_byte_arr_a[this->var_short_arr_a[138] + (7 + this->var_byte_arr_e[9115 + this->var_int_q] - 1) * 26 + this->var_byte_arr_e[8749 + this->var_int_q]];
            }
            int n = 9054 + this->var_int_q;
            this->var_byte_arr_e[n] = (jbyte)(this->var_byte_arr_e[n] | 1);
            this->var_boolean_P = true;
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] == 28) {
            int n = 9054 + this->var_int_q;
            this->var_byte_arr_e[n] = (jbyte)(this->var_byte_arr_e[n] | 1);
            this->var_boolean_P = true;
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] == 10) {
            this->m_a(true, false, false, false, false, true, false, false, false);
            this->var_boolean_P = true;
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] == 11) {
            this->var_boolean_M = true;
            this->m_l(2);
            this->var_int_s = 100;
            this->m_aJ();
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] == 14) {
            this->var_boolean_L = false;
            this->var_boolean_M = false;
            this->var_b_a->m_void_c();
            this->var_boolean_P = true;
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] == 12) {
            this->var_boolean_O = true;
            this->m_l(2);
            this->var_int_s = 100;
            this->m_aJ();
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] == 15) {
            this->var_boolean_N = false;
            this->var_boolean_O = false;
            this->var_b_a->m_void_c();
            this->var_boolean_P = true;
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] >= 23 && this->var_byte_arr_r[this->var_byte_as] <= 25) {
            this->var_byte_aq = (jbyte)(this->var_byte_aq + 1);
            if (this->var_byte_aq > 2) {
                this->var_byte_aq = 0;
            }
            this->var_boolean_P = true;
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] >= 6 && this->var_byte_arr_r[this->var_byte_as] <= 8) {
            this->m_l(2);
            this->var_int_s = 20 + this->var_byte_arr_r[this->var_byte_as] - 6;
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] < 6 || this->var_byte_arr_r[this->var_byte_as] == 29) {
            this->m_ag();
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] >= 19 && this->var_byte_w != 3) {
            this->m_l(this->var_byte_arr_r[this->var_byte_as] == 22 ? 2 : 1);
            this->var_int_s = (jbyte)(this->var_byte_arr_r[this->var_byte_as] - 19);
        }
}

void J_f::m_ag()
{
        if (this->var_byte_arr_e[8749 + this->var_int_q] == 6) {
            int n = 3;
            if (this->var_byte_arr_r[this->var_byte_as] == 29) {
                n = 2;
            }
            if (this->var_byte_k > 0) {
                this->var_byte_arr_e[3131 + this->var_byte_k] = (jbyte)(this->var_byte_y + this->var_byte_I);
                this->var_byte_arr_e[3232 + this->var_byte_k] = (jbyte)(this->var_byte_A + this->var_byte_K);
                this->var_byte_arr_e[2828 + this->var_byte_k] = (jbyte)(44 + this->var_byte_arr_r[this->var_byte_as]);
                this->var_byte_arr_e[6161 + this->var_byte_k] = n;
                this->m_a(false, true, false, true);
                this->var_byte_w = 1;
            } else if (this->var_byte_F != -1) {
                int n2 = 0;
                while (this->var_byte_arr_arr_a[this->var_byte_F][n2] > 0) {
                    this->var_byte_arr_e[3131 + this->var_byte_arr_arr_a[this->var_byte_F][n2]] = (jbyte)(this->var_byte_y + this->var_byte_I);
                    this->var_byte_arr_e[3232 + this->var_byte_arr_arr_a[this->var_byte_F][n2]] = (jbyte)(this->var_byte_A + this->var_byte_K);
                    this->var_byte_arr_e[2828 + this->var_byte_arr_arr_a[this->var_byte_F][n2]] = (jbyte)(44 + this->var_byte_arr_r[this->var_byte_as]);
                    this->var_byte_arr_e[6161 + this->var_byte_arr_arr_a[this->var_byte_F][n2]] = n;
                    ++n2;
                }
                this->m_a(true, true, false, false);
                this->var_byte_w = 1;
            } else {
                this->m_l(1);
                this->var_int_s = -this->var_byte_arr_r[this->var_byte_as] - 1;
            }
            this->var_byte_l = this->var_byte_k;
        }
}

void J_f::m_ah()
{
        if (this->var_boolean_K) {
            return;
        }
        this->var_boolean_P = false;
        if (this->var_byte_w == 4) {
            this->m_l(-1);
            return;
        }
        if (this->var_byte_k != 0) {
            this->var_byte_w = 1;
            this->var_byte_l = this->var_byte_k;
            this->m_a(false, true, false, true);
        } else if (this->var_byte_F != -1) {
            this->var_byte_w = 1;
            this->m_a(true, true, false, false);
        } else {
            this->var_byte_w = 0;
            this->m_a(true, true, false, false);
        }
        this->var_int_q = 0;
        this->var_boolean_F = false;
        this->m_i();
        this->var_boolean_V = false;
}

void J_f::m_ai()
{
        this->var_boolean_arr_b[2] = true;
        if (this->var_byte_ad == 6) {
            this->var_boolean_T = this->var_byte_as > 0;
            this->var_boolean_U = this->var_byte_as < this->var_byte_ar - 1;
        } else {
            this->var_boolean_T = this->aX > 0;
            bool bl = this->var_boolean_U = this->aX + this->aW < this->var_byte_ar;
        }
        if (this->var_byte_arr_r[this->var_byte_as] < 0) {
            this->var_byte_l = -this->var_byte_arr_r[this->var_byte_as];
            this->m_a(false, false, this->var_boolean_arr_a[2], true, this->var_boolean_arr_a[5], false, false, false, false);
        } else if (this->var_boolean_arr_a[4]) {
            this->var_byte_l = 0;
            this->m_a(true, false, true, false);
        }
        this->var_boolean_arr_a[8] = false;
        this->var_boolean_arr_a[7] = false;
        if (this->var_byte_ad == 6 || this->var_byte_arr_r[this->var_byte_as] >= 6 && this->var_byte_arr_r[this->var_byte_as] <= 8 || this->var_byte_arr_r[this->var_byte_as] == 16) {
            this->var_boolean_arr_b[8] = true;
            this->var_boolean_arr_a[8] = true;
            return;
        }
        if (this->var_byte_arr_r[this->var_byte_as] >= 0 && this->var_byte_arr_r[this->var_byte_as] < 6) {
            this->var_boolean_arr_b[7] = true;
            this->var_boolean_arr_a[7] = true;
        }
}

void J_f::m_aj()
{
        this->var_boolean_F = true;
        this->var_byte_as = 0;
        this->aX = 0;
        this->var_byte_k = 0;
        while (this->var_byte_arr_e[1919 + this->var_byte_l] <= 0) {
            this->var_byte_l = (jbyte)(this->var_byte_l + 1);
        }
        this->var_boolean_P = true;
}

void J_f::m_l(int n)
{
        this->var_int_Y = n;
        if (this->var_int_Y > -1) {
            this->var_short_arr_d[4] = (jshort)(33 + this->var_int_Y);
            this->var_byte_arr_k[4] = 1;
            this->var_byte_x = this->var_byte_w;
            this->var_boolean_arr_c = arrDone(ArrB<bool >(9) << (this->var_boolean_arr_a[0]) << (this->var_boolean_arr_a[1]) << (this->var_boolean_arr_a[2]) << (this->var_boolean_arr_a[4]) << (this->var_boolean_arr_a[5]) << (this->var_boolean_arr_a[6]) << (this->var_boolean_arr_a[7]) << (this->var_boolean_arr_a[8]) << (this->var_boolean_arr_a[9]));
            if (this->var_int_Y <= 5) {
                this->m_a(true, false, true, false);
            } else {
                this->m_a(this->var_boolean_arr_a[0], false, true, this->var_boolean_arr_a[4], this->var_boolean_arr_a[5], this->var_boolean_arr_a[6], this->var_boolean_arr_a[7], this->var_boolean_arr_a[8], this->var_boolean_arr_a[9]);
            }
            this->var_byte_w = (jbyte)(this->var_int_Y >= 3 ? 4 : 3);
            this->var_boolean_arr_b[2] = true;
        } else if (this->var_int_Y == -2) {
            this->m_c(this->var_int_q, true);
            this->var_short_arr_d[4] = 0;
        } else {
            this->var_byte_w = this->var_byte_x;
            this->m_a(this->var_boolean_arr_c[0], this->var_boolean_arr_c[1], this->var_boolean_arr_c[2], this->var_boolean_arr_c[3], this->var_boolean_arr_c[4], this->var_boolean_arr_c[5], this->var_boolean_arr_c[6], this->var_boolean_arr_c[7], this->var_boolean_arr_c[8]);
            this->var_short_arr_d[4] = 0;
            if (this->var_int_s == 100) {
                this->m_ah();
            } else {
                this->var_boolean_P = true;
            }
            this->var_boolean_M = false;
            this->var_boolean_O = false;
        }
        this->var_int_s = 0;
}

void J_f::m_void_d(int n)
{
        if (this->var_byte_w == 2 && n == this->var_int_q) {
            this->var_boolean_P = true;
        }
}

void J_f::m_b(int n, bool bl)
{
        this->var_b_a->m_boolean_b((jbyte)n);
        jbyte by = this->var_byte_arr_e[8993 + n];
        while (by > 0) {
            this->m_a((int)by, n, false, false);
            by = this->var_byte_arr_e[4545 + by];
        }
        int n2 = this->var_byte_arr_e[8627 + n] = bl ? 1 : 2;
        if (bl) {
            this->var_byte_arr_e[8566 + n] = this->var_byte_arr_a[this->var_short_arr_a[138] + (7 + this->var_byte_arr_e[9115 + n]) * 26 + this->var_byte_arr_e[8749 + n]];
        }
}

void J_f::m_ak()
{
        try {
            this->m_al();
            if (this->var_byte_Q == 22 || this->var_byte_Q == 23) {
                this->m_am();
            } else if (var_boolean_m) {
                var_boolean_m = false;
                this->m_an();
            } else if ((this->var_boolean_i || var_boolean_l || this->var_boolean_j) && this->aR <= 0 && this->aP == 0 && (this->var_byte_Q < 28 || this->var_byte_Q == 32)) {
                this->var_boolean_j = false;
                this->var_boolean_i = false;
                var_boolean_l = false;
                this->var_boolean_v = false;
                this->var_byte_E = (jbyte)4;
                if (this->var_byte_Q == 32) {
                    return;
                }
                this->m_ao();
            } else if (this->var_boolean_e) {
                this->m_aB();
            } else if (this->var_boolean_f) {
                this->m_aC();
            }
            this->m_aD();
            return;
        }
        catch (...) {
            return;
        }
}

void J_f::m_al()
{
        if (this->var_byte_Q == 27 && (this->var_boolean_i || var_boolean_l)) {
            this->var_boolean_i = false;
            var_boolean_l = false;
            this->var_boolean_v = false;
            this->var_byte_E = (jbyte)4;
            this->m_i();
            this->var_byte_Q = this->var_byte_R;
            this->var_byte_R = this->var_byte_S;
            this->var_boolean_H = true;
            this->var_int_v = this->var_int_x;
            if (this->var_byte_e > 0) {
                this->m_aQ();
            }
        }
}

void J_f::m_am()
{
        this->var_byte_Q = this->var_byte_R;
        this->var_boolean_H = true;
        if (this->var_byte_T == 0) {
            this->m_g(this->var_byte_q);
            if (this->var_byte_Q == 18) {
                this->m_a(true, true, false, false);
                this->var_byte_m = 0;
                this->var_byte_Q = (jbyte)28;
                this->m_void_b((int)this->var_byte_arr_a[this->var_short_arr_a[303] + this->var_byte_q]);
                this->var_byte_Q = (jbyte)18;
            }
            return;
        }
        if (this->var_byte_T == 1) {
            if (this->var_byte_u > 0 && this->var_byte_u < 41) {
                this->var_byte_t = (jbyte)(this->var_byte_t + 1);
            }
            if (!this->m_boolean_e(this->var_byte_q < 7 ? 1 : 2)) {
                if (this->var_byte_q < 7) {
                    this->var_byte_t = (jbyte)-1;
                } else {
                    this->var_boolean_W = false;
                }
                this->var_int_v = 66;
            } else {
                this->var_int_v = 67;
                this->m_boolean_e(0);
            }
            this->var_byte_R = (jbyte)(this->var_byte_q < 7 ? (this->var_byte_t > -1 ? 10 : 11) : (this->var_boolean_W ? 10 : 11));
            this->var_boolean_A = true;
            this->var_byte_v = 1;
            this->m_n();
            this->m_u();
            this->var_byte_v = 0;
            return;
        }
        if (this->var_byte_T == 2 && !this->m_boolean_d(this->var_byte_q < 7 ? 1 : 2)) {
            this->var_byte_R = this->var_byte_Q;
            this->var_byte_T = 0;
            this->var_byte_Q = (jbyte)23;
        }
}

void J_f::m_an()
{
        if (this->var_byte_Q == 32) {
            this->var_byte_Q = this->var_byte_U;
            this->var_boolean_H = true;
            return;
        }
        if (this->var_byte_arr_a[this->var_short_arr_a[153] + 29 + this->var_byte_Q] == 1) {
            if (this->var_byte_Q == 25) {
                this->m_l(-1);
                this->var_boolean_P = false;
                this->var_boolean_I = false;
            }
            this->var_byte_Q = (jbyte)28;
        } else if (this->var_byte_Q == this->var_byte_U) {
            this->var_byte_R = this->var_byte_Q;
            this->var_byte_Q = (jbyte)30;
        } else if (this->var_byte_Q == 20) {
            if (this->var_byte_arr_a[this->var_short_arr_a[153] + 145 + 20] == 0) {
                this->var_byte_z = this->var_byte_y;
                this->var_byte_B = this->var_byte_A;
                this->var_byte_J = this->var_byte_I;
                this->var_byte_L = this->var_byte_K;
                this->var_byte_Q = (jbyte)28;
                this->m_a(this->var_boolean_arr_d[0], this->var_boolean_arr_d[1], this->var_boolean_arr_d[2], this->var_boolean_arr_d[3], this->var_boolean_arr_d[4], this->var_boolean_arr_d[5], this->var_boolean_arr_d[6], this->var_boolean_arr_d[7], this->var_boolean_arr_d[8]);
            }
        } else if (this->var_byte_Q == 16 && this->var_int_v == 60) {
            this->var_byte_T = 0;
            this->var_byte_Q = (jbyte)22;
            this->var_int_v = 69;
            this->var_byte_R = (jbyte)18;
        } else if (this->var_byte_Q == 2) {
            this->var_byte_Q = this->var_byte_U;
            this->var_int_Z = 0;
        } else if (this->var_byte_Q == this->var_byte_V || this->var_byte_Q == 9) {
            this->var_byte_Q = (jbyte)13;
            this->var_int_Z = 1;
        } else if (this->var_byte_Q == 14) {
            this->m_void_b();
        } else if (this->var_byte_arr_a[this->var_short_arr_a[153] + 58 + this->var_byte_Q] == 1) {
            if (this->var_byte_Q == 12) {
                this->m_boolean_e(0);
            }
            this->var_byte_Q = this->var_byte_R;
            this->var_byte_R = this->var_byte_S;
            this->var_int_Z = this->var_int_aa;
            this->var_byte_m = 0;
            this->var_boolean_ac = true;
        } else if (this->var_byte_arr_a[this->var_short_arr_a[153] + 58 + this->var_byte_Q] > 1) {
            this->var_byte_Q = this->var_byte_arr_a[this->var_short_arr_a[153] + 58 + this->var_byte_Q];
            this->var_byte_R = this->var_byte_S;
            this->var_int_Z = this->var_int_aa;
            this->var_byte_m = 0;
        }
        this->var_boolean_H = true;
}

void J_f::m_ao()
{
        jbyte by = this->var_byte_arr_a[this->var_short_arr_a[151] + this->var_byte_arr_a[this->var_short_arr_a[152] + this->var_byte_Q] + this->var_int_Z];
        if (this->var_boolean_af) {
            this->var_byte_V = (jbyte)8;
            this->var_byte_r = (jbyte)4;
        }
        if (this->var_byte_arr_a[this->var_short_arr_a[153] + 87 + this->var_byte_Q] == 1) {
            this->var_byte_Q = this->var_byte_R;
        } else if (this->var_byte_Q == 19) {
            this->var_byte_z = this->var_byte_y;
            this->var_byte_B = this->var_byte_A;
            this->var_byte_J = this->var_byte_I;
            this->var_byte_L = this->var_byte_K;
            this->var_byte_Q = (jbyte)28;
        } else if (this->var_byte_Q == 20) {
            this->m_ap();
        } else if (this->var_byte_Q == 18 || this->var_byte_Q == 17) {
            this->m_void_b(-1);
        } else if (this->var_byte_Q == 15) {
            this->m_aq();
        } else if (this->var_byte_Q == 16) {
            this->m_ar();
        } else if (this->var_byte_Q == 12) {
            this->m_as();
        } else if (this->var_byte_Q == 13) {
            this->m_at();
        } else if (this->var_byte_Q == this->var_byte_V) {
            this->m_au();
        } else if (this->var_byte_Q == 9) {
            this->var_byte_q = this->var_byte_arr_a[this->var_short_arr_a[249] + by - 25];
            this->var_byte_T = 0;
            this->var_byte_Q = (jbyte)22;
            this->var_int_v = 69;
            this->var_byte_R = (jbyte)29;
        } else if (this->var_byte_Q == 24) {
            this->m_av();
        } else if (this->var_byte_Q == 25) {
            ++this->var_int_Z;
            if (this->var_int_Z >= this->var_byte_arr_a[this->var_short_arr_a[307] + this->var_byte_m]) {
                this->var_int_Z = 0;
            }
            this->var_short_arr_d[4] = (jshort)(33 + this->var_byte_arr_a[this->var_short_arr_a[305] + this->var_byte_arr_a[this->var_short_arr_a[306] + this->var_byte_m] + this->var_int_Z]);
            this->var_boolean_arr_b[2] = true;
        } else if (this->var_byte_Q == 14) {
            var_byte_a = (jbyte)this->var_int_Z;
            this->var_c_a->m_b(0);
            this->var_c_a->m_b(1);
            this->var_byte_Q = (jbyte)16;
        } else if (by == 6) {
            this->var_byte_Q = (jbyte)28;
        } else if (by == 0) {
            this->var_byte_R = this->var_byte_Q;
            this->var_byte_Q = (jbyte)2;
            this->var_int_aa = this->var_int_Z;
        } else if (by == 12) {
            this->var_byte_q = 0;
            this->var_byte_R = this->var_byte_Q;
            if (this->var_byte_s > -1) {
                this->var_byte_Q = (jbyte)3;
            } else {
                this->var_byte_Q = (jbyte)13;
                this->var_int_Z = 1;
            }
            this->var_int_aa = 0;
        } else if (by == 13) {
            this->m_aw();
        } else if (by == 10) {
            this->m_ax();
        } else if (by == 11) {
            this->var_byte_Q = (jbyte)31;
        } else if (by == 9) {
            this->m_ay();
        } else if (by == 5) {
            this->var_byte_R = this->var_byte_Q;
            this->var_byte_Q = (jbyte)30;
            this->var_int_aa = this->var_int_Z;
        } else if (by == 1) {
            this->m_az();
            this->var_byte_arr_a[this->var_short_arr_a[153] + 116 + this->var_byte_Q] = 4;
            this->var_byte_m = 1;
            this->var_c_a->m_a(70);
        } else if (by == 3) {
            this->m_az();
            this->var_byte_arr_a[this->var_short_arr_a[153] + 116 + this->var_byte_Q] = 2;
            this->var_byte_m = 0;
            this->var_c_a->m_a(74);
        } else if (by == 2) {
            this->var_byte_R = this->var_byte_Q;
            this->var_byte_Q = (jbyte)12;
            this->var_int_aa = this->var_int_Z;
            this->var_int_Z = 1;
            this->var_byte_arr_a[this->var_short_arr_a[151] + this->var_byte_arr_a[this->var_short_arr_a[152] + 12] + 1] = (jbyte)(17 + this->var_byte_e / 2);
            this->var_byte_arr_a[this->var_short_arr_a[151] + this->var_byte_arr_a[this->var_short_arr_a[152] + 12] + 3] = (jbyte)(17 + this->var_int_l);
        } else if (by == 4) {
            this->var_byte_Q = (jbyte)32;
        } else if (by == 7) {
            this->m_aA();
        } else if (by == 8) {
            this->var_byte_R = this->var_byte_Q;
            this->var_byte_Q = (jbyte)16;
            this->var_int_aa = this->var_int_Z;
            this->var_int_v = 63;
        }
        this->var_boolean_H = true;
}

void J_f::m_ap()
{
        if (this->var_byte_arr_a[this->var_short_arr_a[153] + 145 + 20] == 0) {
            if (this->var_byte_ap == 14 || this->var_byte_ap == 15) {
                this->m_void_e((int)this->var_byte_am);
                this->m_f((int)this->var_byte_am);
                this->var_b_a->var_int_v = this->var_byte_am;
                this->var_b_a->var_int_u = 0;
                if (this->var_b_a->m_boolean_a(this->var_byte_ap == 14 ? 4 : 2)) {
                    this->var_byte_arr_e[6161 + this->var_byte_am] = 2;
                }
            } else {
                this->m_f(this->var_byte_an, 0);
            }
            this->m_aJ();
            if (this->var_byte_w == 3) {
                this->m_l(-1);
                this->m_ah();
            } else {
                this->m_a(this->var_boolean_arr_d[0], this->var_boolean_arr_d[1], this->var_boolean_arr_d[2], this->var_boolean_arr_d[3], this->var_boolean_arr_d[4], this->var_boolean_arr_d[5], this->var_boolean_arr_d[6], this->var_boolean_arr_d[7], this->var_boolean_arr_d[8]);
            }
        } else {
            this->m_a(this->var_boolean_arr_d[0], this->var_boolean_arr_d[1], this->var_boolean_arr_d[2], this->var_boolean_arr_d[3], this->var_boolean_arr_d[4], this->var_boolean_arr_d[5], this->var_boolean_arr_d[6], this->var_boolean_arr_d[7], this->var_boolean_arr_d[8]);
        }
        this->var_byte_z = this->var_byte_y;
        this->var_byte_B = this->var_byte_A;
        this->var_byte_J = this->var_byte_I;
        this->var_byte_L = this->var_byte_K;
        this->var_byte_Q = (jbyte)28;
        if (this->var_boolean_K) {
            this->var_int_o = 0;
            this->m_aJ();
            this->m_l(-1);
            this->var_boolean_P = false;
            this->m_a(true, false, false, false, true, false, false, false, false);
            this->var_byte_w = (jbyte)2;
            this->var_boolean_arr_b[4] = true;
            this->m_Z();
            this->m_aj();
        }
}

void J_f::m_aq()
{
        if (this->var_byte_m >= 4) {
            return;
        }
        if (this->var_byte_m > 0) {
            if (this->var_byte_m == 3) {
                this->var_byte_arr_a[this->var_short_arr_a[153] + 116 + this->var_byte_Q] = 2;
            }
            this->var_c_a->m_a(70 + this->var_byte_m);
            this->var_int_v = 71;
            this->var_byte_m = (jbyte)(this->var_byte_m + 1);
            return;
        }
        if (this->var_byte_m == -1) {
            if (this->var_byte_u == 41) {
                this->m_aM();
                if (this->var_byte_q < 5) {
                    this->var_byte_q = (jbyte)(this->var_byte_q + 1);
                    this->var_byte_T = 0;
                    this->var_byte_Q = (jbyte)23;
                    this->var_int_v = 69;
                    this->var_byte_R = (jbyte)18;
                    this->var_byte_s = this->var_byte_arr_a[this->var_short_arr_a[248] + this->var_byte_q];
                    if (this->var_byte_r < this->var_byte_s) {
                        this->var_byte_r = this->var_byte_s;
                    }
                    this->var_byte_V = (jbyte)(4 + this->var_byte_r);
                    this->m_boolean_e(0);
                } else if (this->var_byte_q == 6) {
                    this->var_int_c = -1;
                    this->var_byte_Q = this->var_byte_U;
                    this->m_void_b(59);
                    this->var_byte_q = (jbyte)(this->var_byte_q + 1);
                    this->var_byte_Q = (jbyte)18;
                } else {
                    this->var_int_c = -1;
                    this->var_byte_Q = this->var_byte_U;
                }
                this->var_int_Z = 0;
                return;
            }
            if (this->var_byte_q == 1 || this->var_byte_q == 6) {
                this->var_byte_q = (jbyte)(this->var_byte_q - 1);
            }
            this->m_aM();
            this->var_byte_R = this->var_byte_U;
            this->var_byte_Q = (jbyte)16;
            this->var_int_v = 58;
            this->var_int_Z = 0;
            this->var_int_c = -1;
        }
}

void J_f::m_ar()
{
        if (this->var_int_v == 68) {
            this->m_void_b();
            return;
        }
        if (this->var_int_v == 65) {
            this->m_aM();
            this->var_byte_Q = this->var_byte_U;
            this->var_int_Z = 0;
            this->var_int_c = -1;
            this->var_int_g = 0;
            return;
        }
        if (this->var_int_v == 58) {
            this->var_byte_T = 0;
            this->var_byte_Q = (jbyte)22;
            this->var_int_v = 69;
            this->var_byte_R = (jbyte)(this->var_byte_q < 7 ? 18 : 29);
            return;
        }
        if (this->var_int_v == 59) {
            this->var_byte_e = (jbyte)2;
            this->var_boolean_ac = true;
            this->m_aQ();
            this->var_byte_R = this->var_byte_Q = this->var_byte_U;
            return;
        }
        if (this->var_int_v == 64) {
            this->var_byte_T = 1;
            this->var_byte_Q = (jbyte)22;
            this->var_int_v = 69;
            this->var_byte_R = (jbyte)21;
            return;
        }
        if (this->var_int_v == 63) {
            this->var_byte_Q = (jbyte)31;
            return;
        }
        if (this->var_int_v == 60) {
            this->var_byte_p = 1;
            this->var_byte_T = 0;
            this->var_byte_Q = (jbyte)22;
            this->var_int_v = 69;
            this->var_byte_R = (jbyte)18;
            return;
        }
        if (this->var_int_v == 62) {
            this->var_byte_s = (jbyte)-1;
            this->var_byte_t = (jbyte)-2;
            this->var_byte_Q = (jbyte)13;
            this->var_byte_R = (jbyte)2;
            this->var_int_Z = 1;
            this->m_boolean_e(0);
        }
}

void J_f::m_as()
{
        if (this->var_int_Z == 1) {
            this->var_byte_e = (jbyte)(this->var_byte_e == 0 ? 2 : 0);
            this->var_byte_arr_a[this->var_short_arr_a[151] + this->var_byte_arr_a[this->var_short_arr_a[152] + 12] + 1] = (jbyte)(17 + this->var_byte_e / 2);
            if (this->var_a_a != nullptr) {
                this->var_a_a->m_a(this->var_byte_e);
                return;
            }
            this->m_aR();
            this->m_aQ();
            return;
        }
        if (this->var_int_Z == 3) {
            this->var_int_l = this->var_int_l == 0 ? 1 : 0;
            this->var_byte_arr_a[this->var_short_arr_a[151] + this->var_byte_arr_a[this->var_short_arr_a[152] + 12] + 3] = (jbyte)(17 + this->var_int_l);
        }
}

void J_f::m_at()
{
        this->var_byte_b = (jbyte)(this->var_int_Z / 2);
        if (this->var_byte_q >= 7) {
            this->var_byte_Q = (jbyte)9;
            this->var_byte_d = this->var_byte_b;
        } else {
            if (this->var_byte_r == 0) {
                this->var_byte_Q = (jbyte)16;
                this->var_int_v = 60;
                this->var_byte_p = 0;
                this->var_byte_s = 0;
            } else {
                this->var_byte_Q = this->var_byte_V;
            }
            this->var_byte_c = this->var_byte_b;
            this->m_boolean_e(0);
        }
        this->var_int_Z = 0;
}

void J_f::m_au()
{
        this->var_byte_q = this->var_byte_arr_a[this->var_short_arr_a[249] + this->var_byte_arr_a[this->var_short_arr_a[151] + this->var_byte_arr_a[this->var_short_arr_a[152] + this->var_byte_Q] + this->var_int_Z] - 25];
        this->var_byte_s = this->var_byte_arr_a[this->var_short_arr_a[248] + this->var_byte_q];
        if (this->var_byte_q == 0) {
            this->var_byte_Q = (jbyte)16;
            this->var_int_v = 60;
            this->var_byte_p = 0;
        } else {
            this->var_byte_T = 0;
            this->var_byte_Q = (jbyte)22;
            this->var_int_v = 69;
        }
        this->var_byte_R = (jbyte)18;
        this->m_boolean_e(0);
}

void J_f::m_av()
{
        this->var_byte_Q = (jbyte)15;
        this->var_int_Z = 0;
        this->var_byte_arr_a[this->var_short_arr_a[153] + 116 + this->var_byte_Q] = 0;
        this->var_byte_arr_a[this->var_short_arr_a[153] + 145 + this->var_byte_Q] = 2;
        this->var_byte_arr_a[this->var_short_arr_a[153] + 58 + this->var_byte_Q] = 0;
        this->var_c_a->m_a(75);
        this->var_int_v = 71;
        this->var_byte_m = (jbyte)-1;
        for (int i = 0; i < 2; ++i) {
            for (int j = 0; j < 5; ++j) {
                Arr<jshort > sArray = this->var_short_arr_arr_a[i];
                sArray[24] = (jshort)(sArray[24] + this->var_short_arr_arr_a[i][19 + j] * this->var_byte_arr_a[this->var_short_arr_a[112] + j] / 10);
            }
        }
}

void J_f::m_aw()
{
        this->var_byte_q = (jbyte)7;
        this->var_byte_R = this->var_byte_Q;
        if (this->var_boolean_W) {
            this->var_byte_Q = (jbyte)3;
            this->var_int_Z = 0;
        } else if (this->var_byte_r > 0 || this->var_boolean_af) {
            this->var_byte_Q = (jbyte)13;
            this->var_int_Z = 1;
        } else {
            this->var_int_v = 70;
            this->var_byte_Q = (jbyte)21;
            this->var_int_Z = 0;
        }
        this->var_int_aa = 1;
}

void J_f::m_ax()
{
        this->var_int_Z = 0;
        this->var_byte_R = this->var_byte_Q;
        if (this->var_byte_q < 7) {
            if (this->var_byte_s > -1) {
                this->var_byte_Q = (jbyte)16;
                this->var_int_v = 62;
                return;
            }
            if (this->var_byte_Q == 4) {
                this->var_byte_Q = (jbyte)16;
                this->var_int_v = 60;
                this->var_byte_p = 0;
                return;
            }
            this->var_byte_Q = this->var_byte_V;
            return;
        }
        this->var_byte_Q = (jbyte)13;
        this->var_int_aa = 1;
        this->var_int_Z = 1;
}

void J_f::m_ay()
{
        if (!this->var_boolean_X) {
            this->var_byte_R = this->var_byte_Q;
            this->var_byte_Q = (jbyte)16;
            this->var_int_v = 65;
            return;
        }
        this->m_aM();
        this->var_byte_Q = this->var_byte_U;
        this->var_int_Z = 0;
        this->var_int_c = -1;
        this->var_int_g = 0;
}

void J_f::m_az()
{
        this->var_byte_R = this->var_byte_Q;
        this->var_byte_Q = (jbyte)15;
        this->var_int_aa = this->var_int_Z;
        this->var_int_v = 71;
        this->var_byte_arr_a[this->var_short_arr_a[153] + 145 + this->var_byte_Q] = 0;
        this->var_byte_arr_a[this->var_short_arr_a[153] + 58 + this->var_byte_Q] = 1;
}

void J_f::m_aA()
{
        this->var_byte_R = this->var_byte_Q;
        this->var_int_aa = this->var_int_Z;
        this->var_boolean_X = true;
        if (this->var_byte_q < 7 ? this->var_byte_t > -1 : this->var_boolean_W) {
            this->var_byte_Q = (jbyte)16;
            this->var_int_v = 64;
            return;
        }
        this->var_byte_T = 1;
        this->var_byte_Q = (jbyte)22;
        this->var_int_v = 69;
        this->var_byte_R = (jbyte)21;
}

void J_f::m_aB()
{
        if (this->var_byte_arr_a[this->var_short_arr_a[153] + 174 + this->var_byte_Q] == 1) {
            if (!this->var_boolean_Q) {
                --this->var_int_y;
                return;
            }
        } else {
            if (this->var_byte_Q == 12) {
                --this->var_int_Z;
            } else if (this->var_byte_Q == 13 && this->var_int_Z == 1) {
                --this->var_int_Z;
            }
            this->var_int_Z = this->var_int_Z > 0 ? this->var_int_Z - 1 : this->var_int_ab - 1;
        }
}

void J_f::m_aC()
{
        if (this->var_byte_arr_a[this->var_short_arr_a[153] + 174 + this->var_byte_Q] == 1) {
            if (!this->var_boolean_R) {
                ++this->var_int_y;
                return;
            }
        } else {
            int n = this->var_int_Z = this->var_int_Z < this->var_int_ab - 1 ? this->var_int_Z + 1 : 0;
            if (this->var_byte_Q == 12) {
                this->var_int_Z = this->var_int_Z / 2 * 2 + 1;
                return;
            }
            if (this->var_byte_Q == 13 && this->var_int_Z == 0) {
                ++this->var_int_Z;
            }
        }
}

void J_f::m_aD()
{
        if (this->var_byte_Q == 31) {
            if (this->var_byte_t >= this->var_byte_s || this->var_byte_q >= 7) {
                this->var_byte_T = (jbyte)2;
                this->var_byte_Q = (jbyte)22;
                this->var_int_v = 69;
                this->var_byte_R = (jbyte)28;
            } else {
                this->var_byte_q = this->var_byte_s;
                if (this->var_byte_q >= 1) {
                    this->var_byte_q = (jbyte)(this->var_byte_q + 1);
                }
                this->var_byte_T = 0;
                this->var_byte_Q = (jbyte)22;
                this->var_int_v = 69;
                this->var_byte_R = (jbyte)18;
            }
            this->var_byte_b = this->var_byte_c;
        }
        if (this->var_byte_Q == 28) {
            this->m_a(this->var_boolean_arr_a[0], this->var_boolean_arr_a[1], this->var_boolean_arr_a[2], this->var_boolean_arr_a[4], this->var_boolean_arr_a[5], this->var_boolean_arr_a[6], this->var_boolean_arr_a[7], this->var_boolean_arr_a[8], this->var_boolean_arr_a[9]);
            this->var_boolean_c = false;
            this->var_byte_y = this->var_byte_z;
            this->var_byte_A = this->var_byte_B;
            this->var_byte_I = this->var_byte_J;
            this->var_byte_K = this->var_byte_L;
            this->var_boolean_A = true;
            this->var_byte_v = 1;
            this->m_i();
            return;
        }
        if (this->var_byte_Q == 19) {
            this->m_Y();
            this->m_E();
            return;
        }
        if (this->var_byte_Q == 30) {
            this->var_byte_Q = (jbyte)16;
            this->var_int_v = 68;
            this->var_boolean_H = true;
            return;
        }
        if (this->var_byte_Q == 29) {
            this->m_a(true, true, false, false);
            this->var_boolean_A = true;
            this->var_byte_Q = (jbyte)28;
        }
}

void J_f::m_aE()
{
        ++this->var_int_F;
        if (this->var_int_F > 4) {
            this->var_boolean_u = true;
            this->var_boolean_t = false;
            this->var_int_F = 0;
            this->var_byte_F = (jbyte)4;
            this->var_byte_k = 0;
            this->m_a(true, true, false, false);
            this->var_int_q = 0;
            this->var_int_G = this->var_byte_y + this->var_byte_I;
            this->var_int_H = this->var_byte_A + this->var_byte_K;
            this->m_aI();
        }
}

void J_f::m_aF()
{
        this->var_boolean_u = false;
        this->var_boolean_t = false;
        this->m_aI();
        this->var_int_L = 0;
        this->var_int_K = this->var_int_C + 1;
        while (this->var_int_K <= this->var_int_C + this->var_int_E) {
            this->var_int_J = this->var_int_B + 1;
            while (this->var_int_J <= this->var_int_B + this->var_int_D) {
                this->var_byte_H = this->var_byte_arr_arr_c[this->var_int_K][this->var_int_J];
                if (this->var_byte_H >= 1 && this->var_byte_H <= 50 && this->var_byte_arr_e[1919 + this->var_byte_H] > 0) {
                    if (this->var_int_L < 50) {
                        this->var_byte_arr_arr_a[4][this->var_int_L] = this->var_byte_H;
                        this->var_byte_arr_e[909 + this->var_byte_H] = 4;
                    }
                    ++this->var_int_L;
                }
                ++this->var_int_J;
            }
            ++this->var_int_K;
        }
        if (this->var_byte_arr_arr_a[4][0] == 0) {
            this->var_byte_w = 0;
            this->var_byte_k = 0;
            this->var_byte_F = (jbyte)-1;
        } else if (this->var_byte_arr_arr_a[4][1] == 0) {
            this->var_byte_arr_e[909 + this->var_byte_arr_arr_a[4][0]] = 0;
            this->m_d(this->var_byte_arr_arr_a[4][0]);
            this->var_byte_arr_arr_a[4][0] = 0;
            this->var_byte_F = (jbyte)-1;
        } else {
            this->var_byte_F = (jbyte)4;
            this->var_byte_w = 1;
            this->var_int_M = this->var_int_L;
            if (this->var_int_M > 50) {
                this->var_int_M = 50;
            }
        }
        this->var_int_E = 0;
        this->var_int_D = 0;
        this->var_int_C = 0;
        this->var_int_B = 0;
}

void J_f::m_aG()
{
        this->var_boolean_w = false;
        this->var_int_I = 0;
        switch (this->var_byte_i) {
            case 7: {
                this->var_byte_G = (jbyte)2;
                break;
            }
            case 9: {
                this->var_byte_G = (jbyte)3;
                break;
            }
            default: {
                return;
            }
        }
        this->var_int_L = 0;
        while (this->var_int_L < 50) {
            this->var_byte_arr_arr_a[0][this->var_int_L] = this->var_byte_H = this->var_byte_F != -1 ? this->var_byte_arr_arr_a[this->var_byte_F][this->var_int_L] : (this->var_int_L == 0 ? this->var_byte_k : (jbyte)0);
            this->var_byte_arr_e[909 + this->var_byte_arr_arr_a[this->var_byte_G][this->var_int_L]] = 0;
            this->var_byte_arr_arr_a[this->var_byte_G][this->var_int_L] = 0;
            ++this->var_int_L;
        }
        this->var_int_L = 0;
        while (this->var_int_L < 50) {
            this->var_byte_H = this->var_byte_arr_arr_a[0][this->var_int_L];
            if (this->var_byte_H != 0) {
                this->m_void_e((int)this->var_byte_H);
                this->var_byte_arr_arr_a[this->var_byte_G][this->var_int_L] = this->var_byte_H;
                this->var_byte_arr_e[909 + this->var_byte_H] = this->var_byte_G;
            }
            ++this->var_int_L;
        }
        this->var_byte_w = 1;
        this->var_byte_F = this->var_byte_G;
        this->var_byte_k = 0;
        this->m_a(true, true, false, false);
}

void J_f::m_aH()
{
        this->var_boolean_w = false;
        this->var_int_I = 0;
        switch (this->var_byte_i) {
            case 7: {
                this->var_byte_G = (jbyte)2;
                break;
            }
            case 9: {
                this->var_byte_G = (jbyte)3;
                break;
            }
            default: {
                return;
            }
        }
        if (this->var_byte_F == this->var_byte_G) {
            this->m_f(this->var_byte_arr_arr_a[this->var_byte_F][0], 0);
            return;
        }
        if (this->var_byte_arr_arr_a[this->var_byte_G][0] != 0) {
            this->var_byte_F = this->var_byte_G;
            this->m_aI();
            this->var_int_M = 0;
            this->var_int_L = 0;
            while (this->var_int_L < 50) {
                if (this->var_byte_arr_arr_a[this->var_byte_F][this->var_int_L] != 0) {
                    this->var_byte_arr_e[909 + this->var_byte_arr_arr_a[this->var_byte_F][this->var_int_L]] = this->var_byte_F;
                    ++this->var_int_M;
                }
                ++this->var_int_L;
            }
            this->var_byte_w = 1;
            this->var_byte_k = 0;
            this->m_a(true, true, false, false);
        }
}

void J_f::m_void_e(int n)
{
        for (int i = 0; i < 5; ++i) {
            int n2 = i < 4 ? this->var_byte_arr_a[this->var_short_arr_a[125] + i] : 4;
            if (n2 == -1) continue;
            for (int j = 0; j < 50; ++j) {
                if (this->var_byte_arr_arr_a[n2][j] != n) continue;
                while (j < 50) {
                    this->var_byte_arr_arr_a[n2][j] = j < 49 ? this->var_byte_arr_arr_a[n2][j + 1] : (jbyte)0;
                    ++j;
                }
                if (this->var_byte_arr_arr_a[n2][0] == 0 && this->var_byte_F == this->var_byte_arr_e[909 + n]) {
                    if (this->var_byte_w == 1) {
                        this->var_byte_w = 0;
                    }
                    this->var_byte_F = (jbyte)-1;
                }
                this->var_byte_arr_e[909 + n] = 0;
                return;
            }
        }
}

void J_f::m_aI()
{
        for (int i = 0; i < 50; ++i) {
            if (this->var_byte_arr_arr_a[4][i] == 0) continue;
            this->var_byte_arr_e[909 + this->var_byte_arr_arr_a[4][i]] = 0;
            this->var_byte_arr_arr_a[4][i] = 0;
        }
}

void J_f::m_aJ()
{
        if (this->var_boolean_u) {
            this->var_boolean_u = false;
            this->var_byte_F = (jbyte)-1;
            this->var_byte_k = 0;
            this->var_int_E = 0;
            this->var_int_D = 0;
            this->var_int_C = 0;
            this->var_int_B = 0;
        }
}

void J_f::m_aK()
{
        this->var_byte_y = this->var_byte_C;
        this->var_byte_A = this->var_byte_D;
        while (this->var_byte_I < 0) {
            this->var_byte_I = (jbyte)(this->var_byte_I + 1);
        }
        while (this->var_byte_K < 0 && !this->var_boolean_s) {
            this->var_byte_K = (jbyte)(this->var_byte_K + 1);
        }
        while (this->var_byte_I + this->var_byte_O > this->var_short_c - 1) {
            this->var_byte_I = (jbyte)(this->var_byte_I - 1);
        }
        while (this->var_byte_K + this->var_byte_P >= this->var_short_d - 1) {
            this->var_byte_K = (jbyte)(this->var_byte_K - 1);
        }
}

void J_f::m_aL()
{
        if (this->var_boolean_w) {
            ++this->var_int_I;
            if (this->var_int_I > 10) {
                this->var_boolean_w = false;
                this->var_int_I = 0;
            }
        }
}

jbyte J_f::m_byte_a(int n)
{
        if (n >= 1 && n <= 50) {
            return 0;
        }
        if (n >= 51 && n <= 100) {
            return 1;
        }
        return 2;
}

jbyte J_f::m_a(jbyte by, jbyte by2, jbyte by3, jbyte by4, jbyte by5)
{
        jbyte by6 = (jbyte)(1 + by * 50);
        jbyte by7 = 0;
        while (this->var_byte_arr_e[1919 + by6 + by7] != 0) {
            by7 = (jbyte)(by7 + 1);
        }
        if (by7 >= 50) {
            return -1;
        }
        by7 = (jbyte)(by7 + by6);
        if (this->var_boolean_F) {
            this->var_boolean_P = true;
        }
        jbyte by8 = by2;
        this->var_byte_arr_e[3131 + by7] = by8;
        this->var_byte_arr_e[6262 + by7] = by8;
        this->var_byte_arr_e[0 + by7] = by8;
        jbyte by9 = by3;
        this->var_byte_arr_e[3232 + by7] = by9;
        this->var_byte_arr_e[6363 + by7] = by9;
        this->var_byte_arr_e[101 + by7] = by9;
        this->var_byte_arr_e[303 + by7] = 0;
        this->var_byte_arr_e[202 + by7] = 0;
        this->var_byte_arr_e[808 + by7] = 0;
        this->var_byte_arr_e[909 + by7] = 0;
        this->var_byte_arr_e[1111 + by7] = 0;
        this->var_byte_arr_e[4949 + by7] = (jbyte)(4 + (by5 & 7));
        this->var_byte_arr_e[606 + by7] = 3;
        this->var_byte_arr_e[1313 + by7] = 0;
        this->var_byte_arr_e[1414 + by7] = by4;
        this->var_byte_arr_e[1616 + by7] = (jbyte)((by5 & 7) * 2 + this->m_int_a(255, 2));
        this->var_byte_arr_e[1717 + by7] = (jbyte)((by5 & 7) * 2 + this->m_int_a(255, 2));
        this->var_byte_arr_e[1818 + by7] = (jbyte)(3 + (by5 & 7));
        this->var_byte_arr_e[2020 + by7] = (jbyte)(50 + 25 * (1 - by) + this->m_int_a(255, 25));
        this->var_byte_arr_e[2121 + by7] = (jbyte)(50 + 25 * (1 - by) + this->m_int_a(255, 25));
        this->var_byte_arr_e[505 + by7] = (jbyte)(50 + 25 * (1 - by) + this->m_int_a(255, 25));
        int n = (by5 & 0x20) != 0 ? 3 : 0;
        int n2 = this->m_int_a(255, 3);
        int n3 = this->m_int_a(255, 3);
        this->var_byte_arr_e[6969 + by7] = (jbyte)(n2 == 0 ? 2 + this->m_int_a(255, 2 + n) : 1);
        this->var_byte_arr_e[7070 + by7] = (jbyte)(n2 == 1 ? 2 + this->m_int_a(255, 2 + n) : 1);
        this->var_byte_arr_e[7272 + by7] = (jbyte)(n2 == 2 ? 2 + this->m_int_a(255, 2 + n) : 1);
        this->var_byte_arr_e[7171 + by7] = (jbyte)(n3 == 0 ? 2 + this->m_int_a(255, 2 + n) : 1);
        this->var_byte_arr_e[7373 + by7] = (jbyte)(n3 == 1 ? 2 + by + this->m_int_a(255, 2 + n) : 1 + by);
        this->var_byte_arr_e[7474 + by7] = (jbyte)(n3 == 2 ? 2 + this->m_int_a(255, 2 + n) : 1);
        this->var_byte_arr_e[7575 + by7] = (jbyte)(1 + (by5 >> 3 & 3) * 3 + this->m_int_a(255, 3));
        this->var_byte_arr_e[6464 + by7] = 69;
        this->var_byte_arr_e[3434 + by7] = -1;
        this->var_byte_arr_e[3535 + by7] = 0;
        this->var_byte_arr_e[3636 + by7] = 0;
        this->var_byte_arr_e[3737 + by7] = (jbyte)(2 + this->m_int_a(255, 2));
        this->var_byte_arr_e[3838 + by7] = by7;
        this->var_byte_arr_e[4545 + by7] = 0;
        this->var_byte_arr_e[4646 + by7] = -1;
        this->var_byte_arr_e[4747 + by7] = by7;
        this->var_byte_arr_e[4848 + by7] = 0;
        int n4 = 0;
        int n5 = 0;
        n4 = this->m_int_a(255, 3);
        n5 = this->m_int_a(15, 4);
        this->var_byte_arr_e[5151 + by7] = (jbyte)(n5 << 2 | n4);
        if ((this->var_short_arr_arr_a[by][12] <= this->var_short_arr_arr_a[by][13] || this->var_byte_aw == 0) && this->var_byte_aw != 1) {
            this->var_byte_arr_e[1515 + by7] = 0;
            Arr<jshort > sArray = this->var_short_arr_arr_a[by];
            sArray[12] = (jshort)(sArray[12] + 1);
        } else {
            this->var_byte_arr_e[1515 + by7] = 1;
            Arr<jshort > sArray = this->var_short_arr_arr_a[by];
            sArray[13] = (jshort)(sArray[13] + 1);
        }
        if (by4 < 12) {
            this->var_byte_arr_e[2828 + by7] = 17;
            this->var_byte_arr_e[2929 + by7] = 14;
            jbyte by10 = (jbyte)(5 + this->m_int_a(255, 10));
            this->var_byte_arr_e[1919 + by7] = by10;
            this->var_byte_arr_e[6767 + by7] = by10;
            this->var_byte_arr_e[1010 + by7] = 8;
        } else {
            this->var_byte_arr_e[2828 + by7] = 69;
            this->var_byte_arr_e[2929 + by7] = 8;
            jbyte by11 = (jbyte)((this->var_byte_q == 0 && by == 1 ? 20 : 40) + (this->var_byte_arr_e[1515 + by7] - 1) * -10 + this->m_int_a(255, 15));
            this->var_byte_arr_e[1919 + by7] = by11;
            this->var_byte_arr_e[6767 + by7] = by11;
            this->var_byte_arr_e[1010 + by7] = (jbyte)((by5 & 7) == 0 ? 8 : 9 - (by5 & 7));
        }
        this->var_byte_arr_e[4444 + by7] = by7;
        this->var_byte_arr_e[6565 + by7] = 9;
        if ((by5 & 0x40) != 0) {
            this->var_byte_arr_e[6565 + by7] = (jbyte)this->m_int_a(255, 4 + by * 2);
        }
        if (this->var_byte_q == 3) {
            this->var_byte_arr_e[6565 + by7] = 0;
        }
        if ((this->var_byte_q == 4 || this->var_byte_q == 5) && this->var_byte_arr_e[6565 + by7] == 1) {
            this->var_byte_arr_e[6565 + by7] = 3;
        }
        this->var_byte_arr_e[3333 + by7] = -1;
        this->var_byte_arr_e[8282 + by7] = 0;
        this->var_byte_arr_e[7979 + by7] = 0;
        this->var_byte_arr_e[8080 + by7] = 0;
        this->var_byte_arr_e[2626 + by7] = 0;
        this->var_byte_arr_e[2525 + by7] = 0;
        this->var_byte_arr_e[2424 + by7] = 0;
        this->var_byte_arr_e[2323 + by7] = 0;
        this->var_byte_arr_e[2222 + by7] = 0;
        this->m_g((int)by7);
        this->m_b(by7);
        if (this->var_byte_arr_arr_c[by3][by2] == 0) {
            this->var_byte_arr_arr_c[by3][by2] = by7;
        }
        if (!this->var_boolean_s) {
            Arr<jshort > sArray = this->var_short_arr_arr_a[by];
            sArray[11] = (jshort)(sArray[11] + 1);
            if (by == 0) {
                this->m_a((jbyte)1, by2, by3, by7);
            }
            Arr<jshort > sArray2 = this->var_short_arr_arr_a[by];
            sArray2[19] = (jshort)(sArray2[19] + 1);
        }
        if (by == 0) {
            this->var_b_a->m_void_a((int)this->var_byte_arr_e[0 + by7], (int)this->var_byte_arr_e[101 + by7], (int)this->var_byte_arr_e[4949 + by7]);
        }
        return by7;
}

void J_f::m_a(jbyte by)
{
        jbyte by2 = (jbyte)((by - 1) / 50);
        int n = this->var_byte_arr_e[0 + by] + this->var_byte_arr_a[this->var_short_arr_a[1] + this->var_byte_arr_e[606 + by]];
        int n2 = this->var_byte_arr_e[101 + by] + this->var_byte_arr_a[this->var_short_arr_a[1] + 8 + this->var_byte_arr_e[606 + by]];
        if ((this->var_byte_arr_e[2929 + by] & 0xFF) <= 7 && (this->var_byte_arr_e[1111 + by] & 0xF) < (this->var_byte_arr_a[this->var_short_arr_a[15] + (this->var_byte_arr_e[606 + by] & 1) * 9 + this->var_byte_arr_e[1010 + by] - this->var_byte_arr_e[7777 + by]] + 1) / 2 && this->var_byte_arr_arr_c[n2][n] == -128) {
            this->var_byte_arr_arr_c[n2][n] = this->var_byte_arr_e[4545 + by] >= 111 ? -this->var_byte_arr_e[4545 + by] : (jbyte)0;
        }
        this->m_void_e((int)by);
        this->m_f((int)by);
        this->var_byte_arr_e[1919 + by] = -1;
        this->m_void_c((int)by);
        if (this->var_boolean_F || by == this->var_byte_arr_e[8810 + this->var_int_q]) {
            this->var_boolean_P = true;
        }
        if (!this->var_boolean_s) {
            if (by2 == 0) {
                this->m_a((jbyte)3, this->var_byte_arr_e[0 + by], this->var_byte_arr_e[101 + by], by);
            }
            Arr<jshort > sArray = this->var_short_arr_arr_a[1 - by2];
            sArray[22] = (jshort)(sArray[22] + 1);
        }
}

void J_f::m_f(int n, int n2)
{
        this->var_byte_J = this->var_byte_I;
        this->var_byte_L = this->var_byte_K;
        if (n > 100) {
            this->var_byte_I = (jbyte)(this->var_byte_arr_e[9359 + n - 101] - this->var_byte_C);
            this->var_byte_K = (jbyte)(this->var_byte_arr_e[9381 + n - 101] - this->var_byte_D + n2);
        } else if (n > 0) {
            this->var_byte_I = (jbyte)(this->var_byte_arr_e[0 + n] - this->var_byte_C);
            this->var_byte_K = (jbyte)(this->var_byte_arr_e[101 + n] - this->var_byte_D + n2);
        } else if (n == -100) {
            this->var_byte_I = (jbyte)(this->var_byte_I - this->var_byte_C);
            this->var_byte_K = (jbyte)(this->var_byte_K - (this->var_byte_D - n2));
        } else if (n < 0) {
            this->var_byte_I = (jbyte)(this->var_byte_arr_e[8383 + -n] + (this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + this->var_byte_arr_e[8749 + -n]] >> 1) - this->var_byte_C);
            this->var_byte_K = (jbyte)(this->var_byte_arr_e[8444 + -n] + (this->var_byte_arr_a[this->var_short_arr_a[138] + 130 + this->var_byte_arr_e[8749 + -n]] >> 1) - this->var_byte_D + n2);
        } else {
            return;
        }
        this->m_aK();
        this->var_boolean_A = true;
}

void J_f::m_void_b(int n, int n2)
{
        int n3;
        for (n3 = 1; n3 <= 50; n3 = (int)((jbyte)(n3 + 1))) {
            if (this->var_byte_arr_e[1919 + n3] <= 0) continue;
            this->var_byte_arr_arr_c[this->var_byte_arr_e[101 + n3]][this->var_byte_arr_e[0 + n3]] = 0;
        }
        for (n3 = 1; n3 <= 50; n3 = (int)((jbyte)(n3 + 1))) {
            if (this->var_byte_arr_e[1919 + n3] <= 0) continue;
            if (this->var_byte_arr_arr_c[n2][n] != 0) {
                this->var_b_a->var_int_v = 0;
                this->var_b_a->m_boolean_a(1, 127, n, n2);
                n = this->var_byte_arr_e[3131];
                n2 = this->var_byte_arr_e[3232];
            }
            if ((this->var_byte_arr_e[2929 + n3] & 0xFF) <= 7 && (this->var_byte_arr_e[1111 + n3] & 0xF) < (this->var_byte_arr_a[this->var_short_arr_a[15] + (this->var_byte_arr_e[606 + n3] & 1) * 9 + this->var_byte_arr_e[1010 + n3] - this->var_byte_arr_e[7777 + n3]] + 1) / 2 && this->var_byte_arr_arr_c[this->var_byte_arr_e[101 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + 8 + this->var_byte_arr_e[606 + n3]]][this->var_byte_arr_e[0 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + this->var_byte_arr_e[606 + n3]]] == -128) {
                this->var_byte_arr_arr_c[this->var_byte_arr_e[101 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + 8 + this->var_byte_arr_e[606 + n3]]][this->var_byte_arr_e[0 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + this->var_byte_arr_e[606 + n3]]] = 0;
            }
            jbyte by = (jbyte)n;
            this->var_byte_arr_e[3131 + n3] = by;
            this->var_byte_arr_e[6262 + n3] = by;
            this->var_byte_arr_e[0 + n3] = by;
            jbyte by2 = (jbyte)n2;
            this->var_byte_arr_e[3232 + n3] = by2;
            this->var_byte_arr_e[6363 + n3] = by2;
            this->var_byte_arr_e[101 + n3] = by2;
            this->var_byte_arr_e[303 + n3] = 0;
            this->var_byte_arr_e[202 + n3] = 0;
            this->var_byte_arr_e[808 + n3] = 0;
            this->var_byte_arr_e[2828 + n3] = 69;
            this->var_byte_arr_e[2929 + n3] = 8;
            this->var_byte_arr_e[3030 + n3] = 0;
            this->var_byte_arr_e[6161 + n3] = 0;
            this->var_byte_arr_arr_c[this->var_byte_arr_e[101 + n3]][this->var_byte_arr_e[0 + n3]] = n3;
            this->var_b_a->m_void_a((int)this->var_byte_arr_e[0 + n3], (int)this->var_byte_arr_e[101 + n3], (int)this->var_byte_arr_e[4949 + n3]);
        }
}

void J_f::m_f(int n)
{
        if (this->var_byte_k == n) {
            this->var_byte_k = 0;
            if (this->var_byte_w == 1) {
                this->var_byte_w = 0;
                this->var_byte_l = 0;
                this->m_a(true, true, false, false);
                return;
            }
            if (this->var_byte_w == 2 && this->var_byte_arr_e[8749 + this->var_int_q] == 6) {
                this->var_byte_w = 0;
                this->m_a(true, true, false, false);
            }
        }
}

void J_f::m_b(jbyte by)
{
        int n = 2;
        if (by >= 51) {
            n = by == 51 ? 4 : 3;
        } else if (this->var_byte_arr_e[1414 + by] < 12) {
            n = 0;
        } else if (this->var_byte_arr_e[1414 + by] < 35) {
            n = 1;
        }
        this->var_byte_arr_e[2727 + by] = (jbyte)(this->var_byte_arr_a[this->var_short_arr_a[189] + this->var_byte_arr_e[1515 + by] * 10 + n * 2] + this->m_int_a(255, (int)this->var_byte_arr_a[this->var_short_arr_a[189] + this->var_byte_arr_e[1515 + by] * 10 + n * 2 + 1]));
        if (by == this->var_byte_l) {
            this->var_boolean_arr_b[4] = this->var_boolean_arr_a[4];
        }
}

void J_f::m_g(int n)
{
        this->var_byte_arr_e[6868 + n] = (jbyte)(n == 51 || n == 52 ? -2 : (jbyte)(n > 51 ? -1 : (jbyte)((n > 3 ? 1 + this->m_int_a(65535, 58) : n) % 60 + 60 * this->var_byte_arr_e[1515 + n] - 1)));
}

jbyte J_f::m_byte_b(int n)
{
        if (n <= -1 && n >= -30) {
            return 0;
        }
        if (n <= -31 && n >= -60) {
            return 1;
        }
        return 2;
}

jbyte J_f::m_a(jbyte by, int n, int n2, int n3, int n4, bool bl, int n5)
{
        int n6 = this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + n];
        int n7 = this->var_byte_arr_a[this->var_short_arr_a[138] + 130 + n];
        jbyte by2 = (jbyte)(1 + by * 30);
        jbyte by3 = 0;
        try {
            int n8;
            while (this->var_byte_arr_e[8505 + by2 + by3] != 0) {
                by3 = (jbyte)(by3 + 1);
            }
            if (by3 >= 30) {
                if (by == 0) {
                    this->var_int_s = 100;
                    this->m_l(-1);
                    this->var_byte_arr_u[0] = 0;
                    this->m_a((jbyte)10, (jbyte)0, (jbyte)0, (jbyte)0);
                }
                return -1;
            }
            by3 = (jbyte)(by3 + by2);
            if (n5 == -1) {
                if (!this->m_a(n, n2, n3, !bl)) {
                    return -2;
                }
            } else {
                by3 = (jbyte)n5;
            }
            if (n >= 20 && n <= 22) {
                if (n5 == -1) {
                    for (by3 = 0; by3 < 30 && this->var_byte_arr_arr_f[0][by3] != 0; by3 = (jbyte)((jbyte)(by3 + 1))) {
                    }
                } else {
                    by3 = (jbyte)n5;
                }
                if (by3 == 30) {
                    return -1;
                }
                this->var_byte_arr_arr_f[0][by3] = (jbyte)this->var_int_q;
                this->var_byte_arr_arr_f[2][by3] = (jbyte)n2;
                this->var_byte_arr_arr_f[3][by3] = (jbyte)n3;
                this->var_byte_arr_arr_f[1][by3] = (jbyte)n;
                if (!bl) {
                    Arr<jbyte > byArray = this->var_byte_arr_arr_arr_a[0][this->var_byte_au];
                    int n9 = 6 + this->var_int_s - 20;
                    byArray[n9] = (jbyte)(byArray[n9] + 1);
                    this->var_byte_arr_arr_c[n3][n2] = by == 0 ? -123 : -126;
                } else {
                    this->var_byte_arr_arr_c[n3][n2] = (jbyte)(20 - n - 111 - by * 6);
                }
                this->m_c(n2, n3, 1, 1);
                return by3;
            }
            if (n == 0) {
                n8 = 0;
                while (this->var_byte_arr_arr_arr_a[by][n8][11] != 0) {
                    jbyte by4 = (jbyte)(n8 + 1);
                    n8 = by4;
                    if (by4 <= 10) continue;
                    return -1;
                }
                this->var_byte_arr_arr_arr_a[by][n8][11] = by3;
            }
            this->m_c(n2, n3, n6, n7);
            this->var_byte_arr_e[8383 + by3] = (jbyte)n2;
            this->var_byte_arr_e[8444 + by3] = (jbyte)n3;
            this->var_byte_arr_e[8749 + by3] = (jbyte)n;
            this->var_byte_arr_e[8871 + by3] = 0;
            this->var_byte_arr_e[9176 + by3] = 0;
            this->var_byte_arr_e[8932 + by3] = 0;
            this->var_byte_arr_e[8993 + by3] = 0;
            this->var_byte_arr_e[9054 + by3] = 0;
            if (n4 == 0) {
                n4 = this->var_byte_arr_a[this->var_short_arr_a[113] + (this->var_byte_q < 2 ? 0 : (this->var_byte_q == 2 ? 12 : 24)) + n];
            }
            this->var_byte_arr_e[9115 + by3] = (jbyte)n4;
            this->var_byte_arr_e[8810 + by3] = 0;
            this->var_byte_arr_e[8688 + by3] = 5;
            this->var_byte_arr_e[8627 + by3] = 0;
            jbyte by5 = this->var_byte_arr_a[this->var_short_arr_a[138] + 182 + n];
            this->var_byte_arr_e[8566 + by3] = by5;
            this->var_byte_arr_e[8505 + by3] = by5;
            if (n >= 12 && n <= 19) {
                if (!this->var_b_a->m_boolean_a(by3)) {
                    if (by == 0) {
                        this->var_int_s = 100;
                        this->m_l(-1);
                        this->var_byte_arr_u[0] = 0;
                        this->m_a((jbyte)10, (jbyte)0, (jbyte)0, (jbyte)0);
                    }
                    this->var_byte_arr_e[8505 + by3] = 0;
                    return -1;
                }
                this->var_byte_arr_e[9237 + by3] = (jbyte)(by == 0 ? this->var_byte_arr_r[this->var_byte_as] : this->var_b_a->var_int_v);
                this->var_byte_arr_e[8566 + by3] = this->var_byte_arr_a[this->var_short_arr_a[138] + 182 + this->var_byte_arr_e[9237 + by3]];
                this->var_byte_arr_e[9115 + by3] = 3;
            } else if (by == 0) {
                this->var_b_a->m_void_a(this->var_byte_arr_e[8383 + by3] + this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + this->var_byte_arr_e[8749 + by3]] / 2, this->var_byte_arr_e[8444 + by3] + this->var_byte_arr_a[this->var_short_arr_a[138] + 130 + this->var_byte_arr_e[8749 + by3]] / 2, this->var_byte_arr_e[8688 + by3] & 0xF);
            }
            for (n8 = 0; n8 < n7; ++n8) {
                for (int i = 0; i < n6; ++i) {
                    this->var_byte_arr_arr_c[n3 + n8][n2 + i] = -by3;
                }
            }
            if (n == 2) {
                Arr<jshort > sArray = this->var_short_arr_arr_a[by];
                sArray[16] = (jshort)(sArray[16] + 4);
                if (this->var_short_arr_arr_a[by][16] > 50) {
                    this->var_short_arr_arr_a[by][16] = 50;
                }
            }
            if (!this->var_boolean_s && n5 == -1) {
                Arr<jshort > sArray = this->var_short_arr_arr_a[by];
                sArray[14] = (jshort)(sArray[14] + 1);
                Arr<jshort > sArray2 = this->var_short_arr_arr_a[by];
                sArray2[20] = (jshort)(sArray2[20] + 1);
            }
            if (n == 2) {
                this->var_b_a->m_void_a((int)by3);
            }
            if (bl && by == 0) {
                this->m_a((jbyte)5, (jbyte)n2, (jbyte)n3, (jbyte)0);
            }
            return by3;
        }
        catch (...) {
            return -1;
        }
}

void J_f::m_c(int n, bool bl)
{
        int n2;
        jbyte by = this->var_byte_arr_e[8749 + n];
        jbyte by2 = this->var_byte_arr_e[8383 + n];
        jbyte by3 = this->var_byte_arr_e[8444 + n];
        int n3 = this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + by];
        int n4 = this->var_byte_arr_a[this->var_short_arr_a[138] + 130 + by];
        int n5 = n2 = n < 31 ? 0 : 1;
        if (by == 2) {
            this->var_b_a->m_void_a(n);
        }
        try {
            {
                {
                    int n6;
                    {
                        if (!bl) goto __END_block14;
                        this->m_f(n == 1 ? -1 : 0, 0);
                        this->var_byte_arr_e[8505 + n] = -1;
                        this->m_void_a(n, 3);
                        jbyte by4 = this->var_byte_arr_e[8993 + n];
                        while (by4 > 0) {
                            this->m_a((int)by4, n, true, false);
                            by4 = this->var_byte_arr_e[4545 + by4];
                        }
                        if (this->var_byte_arr_e[8810 + n] > 1 && (this->var_byte_arr_e[8749 + n] != 2 || this->var_byte_arr_e[8627 + n] != 0)) {
                            this->m_a((int)this->var_byte_arr_e[8810 + n], n, true, false);
                        }
                        if (this->var_byte_w != 2 && this->var_byte_w != 4 || n != this->var_int_q) goto __END_block15;
                        goto __END_block16;
                    } __END_block14:;
                    this->var_byte_arr_e[8505 + n] = 0;
                    this->var_byte_arr_e[8627 + n] = 3;
                    for (n6 = 0; n6 < n4; ++n6) {
                        for (int i = 0; i < n3; ++i) {
                            this->var_byte_arr_arr_c[by3 + n6][by2 + i] = 0;
                        }
                    }
                    if (by == 2) {
                        Arr<jshort > sArray = this->var_short_arr_arr_a[n2];
                        sArray[16] = (jshort)(sArray[16] - 4);
                        if (this->var_short_arr_arr_a[n2][16] < 0) {
                            this->var_short_arr_arr_a[n2][16] = 1;
                        }
                        for (n6 = n2 * 50 + 1; n6 <= (n2 + 1) * 50; ++n6) {
                            if (this->var_byte_arr_e[3434 + n6] != n) continue;
                            this->var_byte_arr_e[3434 + n6] = 0;
                        }
                    }
                    if (!this->var_boolean_s) {
                        Arr<jshort > sArray = this->var_short_arr_arr_a[n2];
                        sArray[14] = (jshort)(sArray[14] - 1);
                        Arr<jshort > sArray2 = this->var_short_arr_arr_a[1 - n2];
                        sArray2[21] = (jshort)(sArray2[21] + 1);
                    }
                    if (by == 0) {
                        n6 = 0;
                        while (this->var_byte_arr_arr_arr_a[n2][n6][11] != n) {
                            jbyte by5 = (jbyte)(n6 + 1);
                            n6 = by5;
                            if (by5 < 10) continue;
                            n6 = (jbyte)(n6 - 1);
                            break;
                        }
                        this->var_byte_arr_arr_arr_a[n2][n6][11] = 0;
                    }
                    this->var_b_a->m_void_c(n);
                    if (n2 == 0) {
                        this->m_a((jbyte)8, by2, by3, (jbyte)0);
                    }
                } __END_block15:;
                return;
            } __END_block16:;
            this->var_byte_w = 0;
            this->var_int_q = 0;
            this->m_a(true, true, false, false);
        }
        catch (...) {}
}

bool J_f::m_a(int n, int n2, int n3, bool bl)
{
        int n4 = this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + n];
        int n5 = this->var_byte_arr_a[this->var_short_arr_a[138] + 130 + n];
        bool bl2 = true;
        for (int i = 0; i < n5; ++i) {
            for (int j = 0; j < n4; ++j) {
                if (this->m_boolean_b(n2 + j, n3 + i) && this->var_byte_arr_arr_c[n3 + i][n2 + j] == 0 && (!bl || this->m_byte_a(n2 + j, n3 + i) == 0)) continue;
                bl2 = false;
            }
        }
        return bl2;
}

void J_f::m_a(int var1_1, int var2_2, bool var3_3, bool var4_4)
{

    if (this->var_byte_arr_e[2828 + var1_1] == 93 || this->var_byte_arr_e[2828 + var1_1] == 92 || this->var_byte_arr_e[2828 + var1_1] == 106) {
        var3_3 = true;
    }
    if (this->var_byte_arr_e[8810 + var2_2] == var1_1 && !(this->var_byte_arr_e[8749 + var2_2] == 2 && this->var_byte_arr_e[8627 + var2_2] == 0)) {
        if (var3_3) { this->var_byte_arr_e[8810 + var2_2] = 0; }
        this->m_void_d(var2_2);
        if (this->var_byte_arr_arr_c[this->var_byte_arr_e[101 + var1_1]][this->var_byte_arr_e[0 + var1_1]] != var1_1) {
            if (var3_3) {
                this->var_byte_arr_e[6161 + var1_1] = 2;
            } else {
                this->var_byte_arr_e[2828 + var1_1] = 87;
                this->var_byte_arr_e[6161 + var1_1] = 3;
            }
        } else {
            this->var_byte_arr_e[3131 + var1_1] = this->var_byte_arr_e[0 + var1_1];
            this->var_byte_arr_e[3232 + var1_1] = this->var_byte_arr_e[101 + var1_1];
            if (var3_3) {
                this->var_byte_arr_e[6262 + var1_1] = this->var_byte_arr_e[0 + var1_1];
                this->var_byte_arr_e[6363 + var1_1] = this->var_byte_arr_e[101 + var1_1];
            }
            this->var_byte_arr_e[2828 + var1_1] = 69;
            if (var3_3) {
                this->var_byte_arr_e[6161 + var1_1] = 2;
                this->var_byte_arr_e[4747 + var1_1] = 0;
            } else {
                this->var_byte_arr_e[6161 + var1_1] = 3;
            }
        }
        if (var4_4) { this->m_a(var2_2, false); return; }
    } else {
        if (!var3_3 || this->var_byte_arr_e[8627 + var2_2] == 0 && (this->var_byte_arr_e[8749 + var2_2] == 2 || this->var_byte_arr_e[8749 + var2_2] == 7 || this->var_byte_arr_e[8749 + var2_2] == 4 || this->var_byte_arr_e[8749 + var2_2] == 8)) {
            this->var_byte_arr_e[2828 + var1_1] = 87;
            this->var_byte_arr_e[6161 + var1_1] = 3;
            return;
        }
        this->var_byte_arr_e[6161 + var1_1] = 2;
    }

}

void J_f::m_h(int n)
{
        this->m_f(n);
        this->m_void_e(n);
}

jbyte J_f::m_byte_a(int n, jbyte by)
{
        jbyte by2;
        jbyte by3 = 1;
        int n2 = 0;
        if (n >= 51) {
            by3 = 31;
            n2 = 1;
        }
        while (by3 < 30) {
            if (this->var_byte_arr_e[8810 + by3 + 0] == n) {
                by3 = (jbyte)(by3 + 0);
                break;
            }
            by3 = (jbyte)(by3 + 1);
        }
        for (by2 = 0; by2 < 30; by2 = (jbyte)(by2 + 1)) {
            if (this->var_byte_arr_arr_arr_b[n2][0][by2] != by3) continue;
            this->var_byte_arr_arr_arr_b[n2][4][by2] = by;
            break;
        }
        return by2;
}

bool J_f::m_boolean_b(int n)
{
        return n >= 101 && n <= 122;
}

void J_f::m_b(int n, int n2, int n3, int n4)
{
        int n5;
        for (n5 = 0; n5 < 22; n5 = (int)((jbyte)(n5 + 1))) {
            if (this->var_byte_arr_e[9513 + n5] != 0) continue;
            if (this->var_byte_q == 3) break;
            int n6 = n4;
            this->var_byte_arr_t[n6] = (jbyte)(this->var_byte_arr_t[n6] + 1);
            break;
        }
        this->var_byte_arr_e[9513 + n5] = this->var_byte_arr_a[this->var_short_arr_a[180] + n];
        this->var_byte_arr_e[9535 + n5] = (jbyte)n;
        jbyte by = (jbyte)n2;
        this->var_byte_arr_e[9645 + n5] = by;
        this->var_byte_arr_e[9359 + n5] = by;
        jbyte by2 = (jbyte)n3;
        this->var_byte_arr_e[9667 + n5] = by2;
        this->var_byte_arr_e[9381 + n5] = by2;
        this->var_byte_arr_e[9425 + n5] = 0;
        this->var_byte_arr_e[9403 + n5] = 0;
        this->var_byte_arr_e[9689 + n5] = 0;
        this->var_byte_arr_e[9711 + n5] = 0;
        this->var_byte_arr_e[9601 + n5] = 0;
        this->var_byte_arr_e[9491 + n5] = (jbyte)this->m_int_a(255, 8);
        this->var_byte_arr_e[9469 + n5] = (jbyte)n4;
        this->var_byte_arr_e[9557 + n5] = this->var_byte_arr_a[this->var_short_arr_a[184] + n];
        this->var_byte_arr_e[9579 + n5] = 0;
        this->var_byte_arr_e[9447 + n5] = 0;
        this->var_byte_arr_arr_c[n3][n2] = (jbyte)(101 + n5);
}

bool J_f::m_boolean_c(int n)
{
        return n <= -61 && n >= -110;
}

void J_f::m_a(int n, int n2, int n3, jbyte by)
{
        int n4;
        for (n4 = 0; n4 < 50 && this->var_byte_arr_e[9833 + n4] != 0; n4 = (int)((jbyte)(n4 + 1))) {
        }
        if (n4 == 50) {
            n4 = 0;
            while (this->var_byte_arr_e[9833 + n4] != 6 || this->var_byte_arr_e[9833 + n4] != 7) {
                n4 = (jbyte)(n4 + 1);
            }
            this->var_byte_arr_arr_c[this->var_byte_arr_e[9783 + n4]][this->var_byte_arr_e[9733 + n4]] = 0;
        }
        this->var_byte_arr_e[9833 + n4] = (jbyte)n;
        this->var_byte_arr_e[9733 + n4] = (jbyte)n2;
        this->var_byte_arr_e[9783 + n4] = (jbyte)n3;
        this->var_byte_arr_e[9883 + n4] = by;
        this->var_byte_arr_arr_c[n3][n2] = (jbyte)(-61 - n4);
}

jbyte J_f::m_byte_c(int n)
{
        if (n <= -111 && n >= -116) {
            return 0;
        }
        if (n <= -117 && n >= -122) {
            return 1;
        }
        if (n == -123) {
            return 3;
        }
        return 2;
}

bool J_f::m_boolean_b(int n, int n2)
{
        return n >= 0 && n2 >= 0 && n < this->var_short_c && n2 < this->var_short_d;
}

jbyte J_f::m_byte_a(int n, int n2)
{
        if ((this->var_int_arr_arr_arr_a[0][n >> 5][n2] >> n & 0x1F & 1) == 0) {
            return 2;
        }
        if ((this->var_int_arr_arr_arr_a[1][n >> 5][n2] >> n & 0x1F & 1) == 0) {
            return 1;
        }
        return 0;
}

void J_f::m_c(int n, int n2, int n3, int n4)
{
        for (int i = n2; i < n2 + n4; ++i) {
            for (int j = n; j < n + n3; ++j) {
                if (!this->m_boolean_a(j, i)) continue;
                this->var_boolean_arr_arr_a[i - this->var_byte_K][j - this->var_byte_I] = true;
            }
        }
        this->var_boolean_B = true;
}

void J_f::m_a(bool bl, bool bl2, bool bl3, bool bl4)
{
        this->m_a(bl, bl2, bl3, bl4, false, false, false, false, false);
}

void J_f::m_a(bool bl, bool bl2, bool bl3, bool bl4, bool bl5, bool bl6, bool bl7, bool bl8, bool bl9)
{
        this->var_boolean_arr_b[0] = this->var_boolean_arr_a[0] = bl;
        this->var_boolean_arr_b[1] = this->var_boolean_arr_a[1] = bl2;
        this->var_boolean_arr_b[2] = this->var_boolean_arr_a[2] = bl3;
        this->var_boolean_arr_b[4] = this->var_boolean_arr_a[4] = bl4;
        this->var_boolean_arr_b[5] = this->var_boolean_arr_a[5] = bl5;
        this->var_boolean_arr_b[6] = this->var_boolean_arr_a[6] = bl6;
        this->var_boolean_arr_b[7] = this->var_boolean_arr_a[7] = bl7;
        this->var_boolean_arr_b[8] = this->var_boolean_arr_a[8] = bl8;
        this->var_boolean_arr_b[9] = this->var_boolean_arr_a[9] = bl9;
        this->var_boolean_arr_a[17] = true;
        this->var_boolean_arr_b[17] = true;
        if (bl2) {
            if (this->var_byte_arr_u[0] == 0) {
                this->var_boolean_arr_a[1] = true;
                this->var_boolean_arr_b[1] = true;
                this->var_boolean_arr_a[9] = false;
                this->var_boolean_arr_b[9] = false;
            } else if (this->var_byte_arr_u[0] != 0) {
                this->var_boolean_arr_a[9] = true;
                this->var_boolean_arr_b[9] = true;
                this->var_boolean_arr_a[1] = false;
                this->var_boolean_arr_b[1] = false;
            }
        }
        int n = this->bb;
        if (this->var_boolean_arr_a[4]) {
            this->bb = 48;
            this->var_byte_ax = this->var_byte_arr_d[3];
        } else {
            this->bb = 22;
            this->var_byte_ax = this->var_byte_arr_d[2];
        }
        if (n < this->bb && this->var_int_ag == 0 && this->var_byte_K < this->var_short_d - 1) {
            this->var_int_ag = 1;
            this->var_byte_K = (jbyte)(this->var_byte_K + 1);
            this->var_byte_A = (jbyte)(this->var_byte_A - 1);
            if (this->var_byte_K < this->var_short_d - 1) {
                this->var_byte_K = (jbyte)(this->var_byte_K + 1);
                this->var_byte_A = (jbyte)(this->var_byte_A - 1);
                this->var_boolean_A = true;
            }
        } else if (n > this->bb && !bl4 && this->var_int_ag == 0 && this->var_byte_K > 0) {
            this->var_int_ag = -1;
            this->var_byte_K = (jbyte)(this->var_byte_K - 1);
            this->var_byte_A = (jbyte)(this->var_byte_A + 1);
            if (this->var_byte_K > 0) {
                this->var_byte_K = (jbyte)(this->var_byte_K - 1);
                this->var_byte_A = (jbyte)(this->var_byte_A + 1);
                this->var_boolean_A = true;
            }
        }
        if (this->var_boolean_arr_a[1]) {
            this->var_byte_ad = 1;
        } else if (this->var_boolean_arr_a[2]) {
            this->var_byte_ad = (jbyte)2;
        } else if (this->var_boolean_arr_a[5]) {
            this->var_byte_ad = (jbyte)5;
        } else if (this->var_boolean_arr_a[6]) {
            this->var_byte_ad = (jbyte)6;
        } else if (this->var_boolean_arr_a[9]) {
            this->var_byte_ad = (jbyte)9;
        }
        this->ba = this->var_int_arr_b[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + this->var_byte_ad]];
        jbyte by = this->var_byte_P;
        this->var_byte_P = (jbyte)((319 - this->bb - this->ba + this->var_byte_arr_d[2]) / 16 + 1);
        if (this->var_byte_P > by) {
            this->var_boolean_C = true;
        }
        this->var_int_A = this->var_byte_P * 16;
        this->var_int_A += 16;
        this->var_int_arr_c[2] = this->var_int_arr_c[3] = this->var_int_A;
        this->var_int_arr_c[7] = this->var_int_arr_c[10] = this->var_int_A + this->bb;
        this->var_int_arr_c[5] = this->var_int_arr_c[10];
        this->var_int_arr_c[4] = this->var_int_arr_c[10];
        this->var_int_arr_c[11] = this->var_int_arr_c[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + this->var_byte_ad]] + this->var_int_arr_b[this->var_byte_arr_a[this->var_short_arr_a[195] + 0 + this->var_byte_ad]];
}

void J_f::m_a(jbyte by, jbyte by2, jbyte by3, jbyte by4)
{
        if (this->var_int_c == 0 || this->var_byte_u > 0) {
            return;
        }
        bool bl = false;
        if (by != 100) {
            bl = true;
            for (int i = 0; i < 10; ++i) {
                if (this->var_byte_arr_u[i] != 0) continue;
                this->var_byte_arr_u[i] = by;
                this->var_byte_arr_arr_k[0][i] = by2;
                this->var_byte_arr_arr_k[1][i] = by3;
                this->var_byte_arr_arr_k[2][i] = by4;
                this->var_int_arr_g[i] = 0;
                break;
            }
        } else if (this->var_byte_arr_u[0] != 0) {
            bool bl2 = false;
            bl = true;
            this->var_byte_ay = 0;
            int n = 0;
            while (n < 9) {
                int n2 = n++;
                this->var_int_arr_g[n2] = this->var_int_arr_g[n2] + 1;
            }
            if (this->var_byte_arr_u[1] != 0) {
                if (this->var_int_arr_g[0] > 1) {
                    bl2 = true;
                }
            } else if (this->var_int_arr_g[0] > 4) {
                bl2 = true;
            }
            if (bl2) {
                for (n = 0; n < 9; ++n) {
                    this->var_byte_arr_u[n] = this->var_byte_arr_u[n + 1];
                    this->var_byte_arr_arr_k[0][n] = this->var_byte_arr_arr_k[0][n + 1];
                    this->var_byte_arr_arr_k[1][n] = this->var_byte_arr_arr_k[1][n + 1];
                    this->var_byte_arr_arr_k[2][n] = this->var_byte_arr_arr_k[2][n + 1];
                    this->var_int_arr_g[n] = this->var_int_arr_g[n + 1];
                    this->var_byte_arr_u[n + 1] = 0;
                }
                if (this->var_byte_arr_u[0] != 0 && this->var_byte_arr_u[1] == 0) {
                    this->var_int_arr_g[0] = 0;
                }
            }
        }
        if (bl && (this->var_boolean_arr_a[1] || this->var_boolean_arr_a[9])) {
            this->m_a(this->var_boolean_arr_a[0], true, false, this->var_boolean_arr_a[4]);
            this->var_byte_ay = this->var_byte_arr_arr_k[0][0] == 0 && this->var_byte_arr_arr_k[1][0] == 0 ? (jbyte)0 : 1;
        }
}

void J_f::m_g(jbyte by)
{
        try {
            this->var_byte_q = by;
            this->m_aM();
            this->m_aN();
            this->m_aO();
            return;
        }
        catch (...) {
            return;
        }
}

void J_f::m_aM()
{
        int n;
        int n2;
        this->var_boolean_u = false;
        this->var_boolean_t = false;
        this->var_byte_F = (jbyte)-1;
        for (n2 = 0; n2 < this->var_short_arr_b[121]; ++n2) {
            this->var_byte_arr_e[n2] = 0;
        }
        for (n2 = 0; n2 <= 100; ++n2) {
            this->var_byte_arr_e[4040 + n2] = -100;
            this->var_byte_arr_e[4242 + n2] = 1;
            this->var_byte_arr_e[4343 + n2] = -1;
        }
        for (n2 = 0; n2 < 50; ++n2) {
            this->var_byte_arr_arr_a[4][n2] = 0;
            this->var_byte_arr_arr_a[3][n2] = 0;
            this->var_byte_arr_arr_a[2][n2] = 0;
        }
        for (n2 = 0; n2 < 10; ++n2) {
            this->var_byte_arr_u[n2] = 0;
        }
        for (n2 = 0; n2 < 5; ++n2) {
            this->var_byte_arr_arr_arr_c[0][n2][2] = -1;
        }
        for (n2 = 0; n2 < 30; n2 = (int)((jbyte)(n2 + 1))) {
            this->var_byte_arr_arr_e[0][n2] = 0;
        }
        for (n2 = 0; n2 < 3; n2 = (int)((jbyte)(n2 + 1))) {
            for (n = 0; n < 96; n = (int)((jbyte)(n + 1))) {
                this->var_int_arr_arr_arr_a[0][n2][n] = 0;
            }
        }
        for (n2 = 0; n2 < 10; n2 = (int)((jbyte)(n2 + 1))) {
            for (n = 0; n < 12; n = (jbyte)(n + 1)) {
                this->var_byte_arr_arr_arr_a[0][n2][n] = 0;
                this->var_byte_arr_arr_arr_a[1][n2][n] = 0;
            }
        }
        for (n2 = 0; n2 < 30; n2 = (int)((jbyte)(n2 + 1))) {
            for (n = 0; n < 4; n = (int)((jbyte)(n + 1))) {
                this->var_byte_arr_arr_f[n][n2] = 0;
            }
            for (n = 0; n < 5; n = (int)((jbyte)(n + 1))) {
                this->var_byte_arr_arr_arr_b[1][n][n2] = 0;
                this->var_byte_arr_arr_arr_b[0][n][n2] = 0;
            }
        }
        for (n2 = 0; n2 < 96; ++n2) {
            for (n = 0; n < 96; ++n) {
                this->var_byte_arr_arr_b[n2][n] = 0;
                this->var_byte_arr_arr_c[n2][n] = 0;
            }
        }
        for (n2 = 0; n2 < this->var_byte_P + 3; ++n2) {
            for (n = 0; n < this->var_byte_O; ++n) {
                this->var_byte_arr_arr_g[n2][n] = 0;
            }
        }
        if (!this->var_boolean_s) {
            for (n2 = 0; n2 < 26; n2 = (int)((jbyte)(n2 + 1))) {
                this->var_short_arr_arr_a[1][n2] = 0;
                this->var_short_arr_arr_a[0][n2] = 0;
            }
            this->var_short_arr_arr_a[0][17] = 0;
        }
        this->var_short_arr_arr_a[0][16] = 1;
        this->m_t();
        this->var_int_c = 0;
        this->var_int_h = 0;
        this->var_boolean_N = false;
        this->var_boolean_L = false;
        this->var_boolean_F = false;
        this->var_boolean_K = false;
        this->var_int_X = 0;
        this->var_int_W = 0;
        this->aL = 0;
        this->var_byte_u = 0;
        this->var_byte_ay = 0;
        this->var_b_a->m_void_a();
        this->m_i();
        this->var_boolean_k = true;
}

void J_f::m_aN()
{
        int n = 0;
        try {
            int n2;
            int n3;
            int n4;
            System::gc();
            Thread::yield();
            void* var4_2 = nullptr;
            int n5 = 0;
            this->var_short_c = this->var_short_e = (jshort)this->var_byte_arr_a[this->var_short_arr_a[149] + this->var_byte_q * 2];
            this->var_short_d = this->var_short_f = (jshort)this->var_byte_arr_a[this->var_short_arr_a[149] + this->var_byte_q * 2 + 1];
            if (this->var_byte_q == 0) {
                this->var_short_c = (jshort)40;
                this->var_short_d = (jshort)32;
            } else if (this->var_byte_q == 5) {
                this->var_short_c = (jshort)(this->var_short_c - 32);
            }
            int n6 = 0;
            int n7 = 10;
            for (n4 = 0; n4 < this->var_short_f; ++n4) {
                for (n3 = 0; n3 < this->var_short_e; ++n3) {
                    if (n7 >= this->var_byte_arr_a[this->var_short_arr_a[197] + 0 + n6]) {
                        n = (jshort)(this->var_byte_arr_v[this->var_int_arr_h[this->var_byte_arr_a[this->var_short_arr_a[248] + this->var_byte_q]] + n5] & 0xFF);
                        ++n5;
                        if (n >= 250) {
                            n7 = 0;
                            n6 = n - 250;
                            n = this->var_byte_arr_a[this->var_short_arr_a[197] + 6 + n6] & 0xFF;
                        }
                    }
                    ++n7;
                    int n8 = n;
                    if (n8 <= 8) {
                        n8 += this->m_int_a(3, 3);
                    }
                    this->var_byte_arr_arr_b[n4][n3] = (jbyte)n8;
                    n2 = (this->var_short_arr_arr_b[9][n8] & 0xFFFF) >> 13 & 1;
                    if ((n8 >= 175 || n2 == 1) && this->var_byte_arr_arr_c[n4][n3] != -127) {
                        this->var_byte_arr_arr_c[n4][n3] = -126;
                    } else if (this->var_byte_arr_arr_c[n4][n3] == -126) {
                        this->var_byte_arr_arr_c[n4][n3] = 0;
                    }
                    if (this->var_byte_q != 3) {
                        int n9 = (this->var_byte_arr_arr_j[16][n8] & 0xFFFF) >> 6 & 3;
                        if (n9 == 2) {
                            this->var_byte_arr_arr_c[n4][n3] = -125;
                        }
                        if (n8 >= 180 && n8 <= 231) {
                            this->var_byte_arr_arr_c[n4][n3] = -124;
                        } else if (n8 >= 175 && n8 <= 179) {
                            this->m_a(n8 - 175 + 1, n3, n4, this->var_byte_arr_a[this->var_short_arr_a[110] + n8 - 175 + 1]);
                        }
                    }
                    if (n4 != 0 && n4 != this->var_short_f - 1 && n3 != this->var_short_e - 1) continue;
                    this->var_byte_arr_arr_c[n4][n3] = -126;
                }
            }
            for (n4 = 0; n4 < this->var_short_d; ++n4) {
                for (n3 = 1; n3 < this->var_short_c - 1; ++n3) {
                    if (!J_f::m_boolean_c(this->var_byte_arr_arr_c[n4][n3]) || this->var_byte_arr_e[9833 + (this->var_byte_arr_arr_c[n4][n3] + 61) * -1] != 5) continue;
                    n2 = this->var_byte_arr_arr_b[n4][n3 - 1];
                    if (n2 == 33 || n2 == 34 || n2 == 37 || n2 == 38) {
                        this->var_byte_arr_arr_c[n4][n3 - 1] = -127;
                    }
                    if ((n2 = this->var_byte_arr_arr_b[n4][n3 + 1]) != 33 && n2 != 34 && n2 != 37 && n2 != 38) continue;
                    this->var_byte_arr_arr_c[n4][n3 + 1] = -127;
                }
            }
            return;
        }
        catch (...) {
            return;
        }
}

void J_f::m_aO()
{
        this->m_aP();
        this->var_short_arr_arr_a[0][17] = this->var_byte_q == 3 ? (jshort)0 : 1;
        this->var_byte_y = this->var_byte_C;
        this->var_byte_A = this->var_byte_D;
        this->var_byte_I = this->var_byte_J = (jbyte)(this->var_byte_arr_a[this->var_short_arr_a[150] + this->var_byte_q * 2] - this->var_byte_y);
        this->var_byte_K = this->var_byte_L = (jbyte)(this->var_byte_arr_a[this->var_short_arr_a[150] + this->var_byte_q * 2 + 1] - this->var_byte_A);
        this->m_aK();
        this->var_byte_J = this->var_byte_I;
        this->var_byte_L = this->var_byte_K;
        this->var_byte_z = this->var_byte_y;
        this->var_byte_B = this->var_byte_A;
        this->var_b_a->m_void_d();
}

void J_f::m_aP()
{
        if (this->var_byte_q == 3) {
            this->var_byte_aw = 0;
        }
        jshort s = this->var_short_arr_a[250 + this->var_byte_q];
        jbyte by = this->var_byte_arr_a[this->var_short_arr_a[262] + this->var_byte_q];
        for (jbyte by2 = 0; by2 < by; by2 = (jbyte)(by2 + 1)) {
            if (this->var_byte_arr_a[s + 0 * by + by2] == -1) continue;
            if (this->var_byte_arr_a[s + 1 * by + by2] >= 0) {
                this->m_a(this->var_byte_arr_a[s + 0 * by + by2], this->var_byte_arr_a[s + 1 * by + by2], this->var_byte_arr_a[s + 2 * by + by2], this->var_byte_arr_a[s + 3 * by + by2], this->var_byte_arr_a[s + 4 * by + by2], true, -1);
            } else if (this->var_byte_arr_a[s + 1 * by + by2] == -1) {
                this->m_a((jbyte)(this->var_byte_arr_a[s + 0 * by + by2] & 1), this->var_byte_arr_a[s + 2 * by + by2], this->var_byte_arr_a[s + 3 * by + by2], this->var_byte_arr_a[s + 4 * by + by2], (jbyte)((this->var_byte_arr_a[s + 0 * by + by2] >> 1) + ((this->var_byte_arr_a[s + 0 * by + by2] & 1) != 0 ? this->var_byte_b : (jbyte)0)));
            } else if (this->var_byte_arr_a[s + 1 * by + by2] == -2) {
                this->m_b(1, (int)this->var_byte_arr_a[s + 2 * by + by2], (int)this->var_byte_arr_a[s + 3 * by + by2], (int)this->var_byte_arr_a[s + 0 * by + by2]);
            }
            if (by2 > 10 || this->var_byte_q == 1 || this->var_byte_q == 6) continue;
            this->var_short_arr_arr_a[0][by2] = this->var_byte_arr_a[this->var_short_arr_a[263] + 11 * this->var_byte_q * 2 + by2];
            this->var_short_arr_arr_a[1][by2] = (jshort)(this->var_byte_arr_a[this->var_short_arr_a[263] + 11 * (this->var_byte_q * 2 + 1) + by2] * 20);
        }
        if (this->var_byte_q == 0) {
            this->var_byte_arr_e[7476] = 4;
            this->var_byte_arr_e[7479] = 5;
            return;
        }
        if (this->var_byte_q == 3) {
            this->var_byte_aw = (jbyte)2;
        }
}

bool J_f::m_a(Graphics* graphics, Image* image, int n, int n2, int n3, int n4, int n5, int n6, int n7)
{
        try {
            graphics->drawRegion(image, n, n2, n3, n4, 0, n5, n6, n7);
            return true;
        }
        catch (...) {
            return false;
        }
}

void J_f::m_a(Graphics* graphics, int n, int n2, int n3, int n4)
{
        graphics->fillRect(11 + n, 8 + n2, n3, n4 + 0);
}

void J_f::m_b(Graphics* graphics, int n, int n2, int n3, int n4)
{
        graphics->drawRect(n, n2, n3, n4);
}

void J_f::m_c(Graphics* graphics, int n, int n2, int n3, int n4)
{
        graphics->setClip(n, n2, n3, n4);
}

void J_f::m_d(Graphics* graphics, int n, int n2, int n3, int n4)
{
        graphics->drawLine(n, n2, n3, n4);
}

bool J_f::m_boolean_d(int n)
{
        bool bl = false;
        try {
            System::gc();
            Thread::yield();
            RecordStore* recordStore = RecordStore::openRecordStore((this->var_java_lang_String_b + n), (bool)true);
            if (recordStore->getNumRecords() <= 0) {
                recordStore->closeRecordStore();
                return false;
            }
            DataInputStream* dataInputStream = new DataInputStream(new ByteArrayInputStream(recordStore->getRecord(1)));
            try {
                if (n == 0) {
                    this->var_int_l = dataInputStream->readInt();
                    this->var_boolean_W = dataInputStream->readBoolean();
                    this->var_byte_r = dataInputStream->readByte();
                    this->var_byte_V = (jbyte)(4 + this->var_byte_r);
                    this->var_byte_s = dataInputStream->readByte();
                    this->var_byte_t = dataInputStream->readByte();
                    this->var_byte_c = dataInputStream->readByte();
                    this->var_byte_p = dataInputStream->readByte();
                } else {
                    int n2;
                    int n3;
                    this->var_byte_q = dataInputStream->readByte();
                    this->m_aM();
                    this->var_byte_p = dataInputStream->readByte();
                    this->var_byte_d = dataInputStream->readByte();
                    if (n == 2) {
                        this->var_byte_b = this->var_byte_d;
                    }
                    this->m_aN();
                    dataInputStream->read(this->var_byte_arr_e);
                    dataInputStream->read(this->var_byte_arr_q);
                    dataInputStream->read(this->var_byte_arr_arr_a[0]);
                    dataInputStream->read(this->var_byte_arr_arr_a[1]);
                    dataInputStream->read(this->var_byte_arr_arr_a[2]);
                    dataInputStream->read(this->var_byte_arr_arr_a[3]);
                    for (n3 = 0; n3 < 26; ++n3) {
                        this->var_short_arr_arr_a[0][n3] = dataInputStream->readShort();
                        this->var_short_arr_arr_a[1][n3] = dataInputStream->readShort();
                    }
                    dataInputStream->read(this->var_byte_arr_arr_e[0]);
                    dataInputStream->read(this->var_byte_arr_arr_e[1]);
                    dataInputStream->read(this->var_byte_arr_arr_e[2]);
                    for (n3 = 0; n3 < 10; ++n3) {
                        for (n2 = 0; n2 < 12; ++n2) {
                            this->var_byte_arr_arr_arr_a[0][n3][n2] = dataInputStream->readByte();
                            this->var_byte_arr_arr_arr_a[1][n3][n2] = dataInputStream->readByte();
                        }
                    }
                    dataInputStream->read(this->var_byte_arr_arr_f[0]);
                    dataInputStream->read(this->var_byte_arr_arr_f[1]);
                    dataInputStream->read(this->var_byte_arr_arr_f[2]);
                    dataInputStream->read(this->var_byte_arr_arr_f[3]);
                    for (n3 = 0; n3 < 5; ++n3) {
                        dataInputStream->read(this->var_byte_arr_arr_arr_b[0][n3]);
                        dataInputStream->read(this->var_byte_arr_arr_arr_b[1][n3]);
                        dataInputStream->read(this->var_byte_arr_arr_arr_c[0][n3]);
                        dataInputStream->read(this->var_byte_arr_arr_arr_c[1][n3]);
                    }
                    this->var_byte_aq = dataInputStream->readByte();
                    this->var_byte_y = this->var_byte_z = dataInputStream->readByte();
                    this->var_byte_A = this->var_byte_B = dataInputStream->readByte();
                    this->var_byte_I = this->var_byte_J = dataInputStream->readByte();
                    this->var_byte_K = this->var_byte_L = dataInputStream->readByte();
                    this->var_byte_h = dataInputStream->readByte();
                    this->var_byte_ai = dataInputStream->readByte();
                    this->var_int_c = dataInputStream->readInt();
                    this->var_boolean_L = dataInputStream->readBoolean();
                    this->var_boolean_N = dataInputStream->readBoolean();
                    for (n3 = 0; n3 < 3; ++n3) {
                        for (n2 = 0; n2 < 96; ++n2) {
                            this->var_int_arr_arr_arr_a[0][n3][n2] = dataInputStream->readInt();
                        }
                    }
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_c[0]);
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_c[1]);
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_c[2]);
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_c[3]);
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_c[4]);
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_c[5]);
                    this->var_b_a->var_byte_f = dataInputStream->readByte();
                    this->var_b_a->var_byte_K = dataInputStream->readByte();
                    this->var_b_a->var_byte_R = dataInputStream->readByte();
                    this->var_b_a->var_byte_L = dataInputStream->readByte();
                    this->var_b_a->aQ = dataInputStream->readInt();
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_f[0]);
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_f[1]);
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_g[0]);
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_g[1]);
                    dataInputStream->read(this->var_b_a->var_byte_arr_arr_g[2]);
                    dataInputStream->read(this->var_b_a->var_byte_arr_j);
                    this->var_b_a->var_byte_N = dataInputStream->readByte();
                    this->var_b_a->var_byte_O = dataInputStream->readByte();
                    this->var_b_a->var_byte_g = dataInputStream->readByte();
                    this->var_b_a->var_byte_J = dataInputStream->readByte();
                    this->var_b_a->var_byte_I = dataInputStream->readByte();
                    dataInputStream->read(this->var_byte_arr_t);
                    int n4 = -111;
                    while (n4 >= -122) {
                        jbyte by = dataInputStream->readByte();
                        n3 = by;
                        if (by == 127) {
                            --n4;
                            continue;
                        }
                        n2 = dataInputStream->readByte();
                        this->var_byte_arr_arr_c[n2][n3] = (jbyte)n4;
                    }
                    for (n3 = 0; n3 < 30; ++n3) {
                        if (this->var_byte_arr_arr_f[0][n3] == 0) continue;
                        this->var_byte_arr_arr_c[this->var_byte_arr_arr_f[3][n3]][this->var_byte_arr_arr_f[2][n3]] = this->var_byte_arr_arr_f[0][n3] <= 30 ? -123 : -126;
                    }
                    for (n3 = 0; n3 < 50; ++n3) {
                        if (this->var_byte_arr_e[9833 + n3] < 6) continue;
                        this->var_byte_arr_arr_c[this->var_byte_arr_e[9783 + n3]][this->var_byte_arr_e[9733 + n3]] = (jbyte)(-61 - n3);
                    }
                    for (n3 = 1; n3 <= 100; ++n3) {
                        if (this->var_byte_arr_e[1919 + n3] == 0) continue;
                        this->var_byte_arr_e[808 + n3] = 0;
                        if (this->var_byte_arr_e[4646 + n3] >= 0) continue;
                        this->var_byte_arr_arr_c[this->var_byte_arr_e[101 + n3]][this->var_byte_arr_e[0 + n3]] = (jbyte)n3;
                        if ((this->var_byte_arr_e[2929 + n3] & 0xFF) > 7 || (this->var_byte_arr_e[1111 + n3] & 0xF) >= (this->var_byte_arr_a[this->var_short_arr_a[15] + (this->var_byte_arr_e[606 + n3] & 1) * 9 + this->var_byte_arr_e[1010 + n3] - this->var_byte_arr_e[7777 + n3]] + 1) / 2 || this->var_byte_arr_arr_c[this->var_byte_arr_e[101 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + 8 + this->var_byte_arr_e[606 + n3]]][this->var_byte_arr_e[0 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + this->var_byte_arr_e[606 + n3]]] != 0) continue;
                        this->var_byte_arr_arr_c[this->var_byte_arr_e[101 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + 8 + this->var_byte_arr_e[606 + n3]]][this->var_byte_arr_e[0 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + this->var_byte_arr_e[606 + n3]]] = -128;
                    }
                    for (n3 = 0; n3 < 22; ++n3) {
                        this->var_byte_arr_e[9689 + n3] = 0;
                        if (this->var_byte_arr_e[9513 + n3] == 0) continue;
                        this->var_byte_arr_arr_c[this->var_byte_arr_e[9381 + n3]][this->var_byte_arr_e[9359 + n3]] = (jbyte)(101 + n3);
                        if ((this->var_byte_arr_e[9557 + n3] & 0xFF) > 7 || (this->var_byte_arr_e[9623 + n3] & 0xF) >= (this->var_byte_arr_a[this->var_short_arr_a[15] + (this->var_byte_arr_e[9491 + n3] & 1) * 9 + this->var_byte_arr_a[this->var_short_arr_a[179] + this->var_byte_arr_e[9535 + n3]]] + 1) / 2 || this->var_byte_arr_arr_c[this->var_byte_arr_e[9381 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + 8 + this->var_byte_arr_e[9491 + n3]]][this->var_byte_arr_e[9359 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + this->var_byte_arr_e[9491 + n3]]] != 0) continue;
                        this->var_byte_arr_arr_c[this->var_byte_arr_e[9381 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + 8 + this->var_byte_arr_e[9491 + n3]]][this->var_byte_arr_e[9359 + n3] + this->var_byte_arr_a[this->var_short_arr_a[1] + this->var_byte_arr_e[9491 + n3]]] = -128;
                    }
                    for (n3 = 1; n3 <= 60; ++n3) {
                        if (this->var_byte_arr_e[8505 + n3] == 0) continue;
                        for (int i = 0; i < this->var_byte_arr_a[this->var_short_arr_a[138] + 130 + this->var_byte_arr_e[8749 + n3]]; ++i) {
                            for (int j = 0; j < this->var_byte_arr_a[this->var_short_arr_a[138] + 104 + this->var_byte_arr_e[8749 + n3]]; ++j) {
                                this->var_byte_arr_arr_c[this->var_byte_arr_e[8444 + n3] + i][this->var_byte_arr_e[8383 + n3] + j] = (jbyte)(-n3);
                            }
                        }
                    }
                    this->var_b_a->m_void_n();
                    this->var_b_a->m_void_j();
                    this->var_b_a->m_void_d();
                    this->m_aK();
                    this->var_byte_J = this->var_byte_I;
                    this->var_byte_L = this->var_byte_K;
                }
                bl = true;
            }
            catch (...) {}
            dataInputStream->close();
            recordStore->closeRecordStore();
            if (!bl) {
                RecordStore::deleteRecordStore((this->var_java_lang_String_b + n));
                this->m_boolean_d(n);
            }
            return bl;
        }
        catch (...) {
            return false;
        }
}

bool J_f::m_boolean_e(int n)
{
        bool bl = false;
        try {
            RecordStore* recordStore = nullptr;
            ByteArrayOutputStream* byteArrayOutputStream = nullptr;
            DataOutputStream* filterOutputStream = nullptr;
            try {
                RecordStore::deleteRecordStore((this->var_java_lang_String_b + n));
                recordStore = RecordStore::openRecordStore((this->var_java_lang_String_b + n), (bool)true);
                byteArrayOutputStream = new ByteArrayOutputStream();
                filterOutputStream = new DataOutputStream(byteArrayOutputStream);
                if (n == 0) {
                    (filterOutputStream)->writeInt(this->var_int_l);
                    (filterOutputStream)->writeBoolean(this->var_boolean_W);
                    (filterOutputStream)->writeByte(this->var_byte_r);
                    (filterOutputStream)->writeByte(this->var_byte_s);
                    (filterOutputStream)->writeByte(this->var_byte_t);
                    (filterOutputStream)->writeByte(this->var_byte_c);
                    (filterOutputStream)->writeByte(this->var_byte_p);
                } else {
                    int n2;
                    int n3;
                    if (n == 2) {
                        this->var_boolean_W = true;
                    } else if (n == 1) {
                        this->var_byte_t = this->var_byte_arr_a[this->var_short_arr_a[248] + this->var_byte_q];
                    }
                    (filterOutputStream)->writeByte(this->var_byte_q);
                    (filterOutputStream)->writeByte(this->var_byte_p);
                    (filterOutputStream)->writeByte(this->var_byte_d);
                    (filterOutputStream)->write(this->var_byte_arr_e);
                    (filterOutputStream)->write(this->var_byte_arr_q);
                    (filterOutputStream)->write(this->var_byte_arr_arr_a[0]);
                    (filterOutputStream)->write(this->var_byte_arr_arr_a[1]);
                    (filterOutputStream)->write(this->var_byte_arr_arr_a[2]);
                    (filterOutputStream)->write(this->var_byte_arr_arr_a[3]);
                    for (n3 = 0; n3 < 26; ++n3) {
                        (filterOutputStream)->writeShort(this->var_short_arr_arr_a[0][n3]);
                        (filterOutputStream)->writeShort(this->var_short_arr_arr_a[1][n3]);
                    }
                    (filterOutputStream)->write(this->var_byte_arr_arr_e[0]);
                    (filterOutputStream)->write(this->var_byte_arr_arr_e[1]);
                    (filterOutputStream)->write(this->var_byte_arr_arr_e[2]);
                    for (n3 = 0; n3 < 10; ++n3) {
                        for (n2 = 0; n2 < 12; ++n2) {
                            (filterOutputStream)->writeByte(this->var_byte_arr_arr_arr_a[0][n3][n2]);
                            (filterOutputStream)->writeByte(this->var_byte_arr_arr_arr_a[1][n3][n2]);
                        }
                    }
                    (filterOutputStream)->write(this->var_byte_arr_arr_f[0]);
                    (filterOutputStream)->write(this->var_byte_arr_arr_f[1]);
                    (filterOutputStream)->write(this->var_byte_arr_arr_f[2]);
                    (filterOutputStream)->write(this->var_byte_arr_arr_f[3]);
                    for (n3 = 0; n3 < 5; ++n3) {
                        (filterOutputStream)->write(this->var_byte_arr_arr_arr_b[0][n3]);
                        (filterOutputStream)->write(this->var_byte_arr_arr_arr_b[1][n3]);
                        (filterOutputStream)->write(this->var_byte_arr_arr_arr_c[0][n3]);
                        (filterOutputStream)->write(this->var_byte_arr_arr_arr_c[1][n3]);
                    }
                    (filterOutputStream)->writeByte(this->var_byte_aq);
                    (filterOutputStream)->writeByte(this->var_byte_y);
                    (filterOutputStream)->writeByte(this->var_byte_A);
                    (filterOutputStream)->writeByte(this->var_byte_I);
                    (filterOutputStream)->writeByte(this->var_byte_K);
                    (filterOutputStream)->writeByte(this->var_byte_h);
                    (filterOutputStream)->writeByte(this->var_byte_ai);
                    (filterOutputStream)->writeInt(this->var_int_c);
                    (filterOutputStream)->writeBoolean(this->var_boolean_L);
                    (filterOutputStream)->writeBoolean(this->var_boolean_N);
                    for (n3 = 0; n3 < 3; ++n3) {
                        for (n2 = 0; n2 < 96; ++n2) {
                            (filterOutputStream)->writeInt(this->var_int_arr_arr_arr_a[0][n3][n2]);
                        }
                    }
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_c[0]);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_c[1]);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_c[2]);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_c[3]);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_c[4]);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_c[5]);
                    (filterOutputStream)->writeByte(this->var_b_a->var_byte_f);
                    (filterOutputStream)->writeByte(this->var_b_a->var_byte_K);
                    (filterOutputStream)->writeByte(this->var_b_a->var_byte_R);
                    (filterOutputStream)->writeByte(this->var_b_a->var_byte_L);
                    (filterOutputStream)->writeInt(this->var_b_a->aQ);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_f[0]);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_f[1]);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_g[0]);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_g[1]);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_arr_g[2]);
                    (filterOutputStream)->write(this->var_b_a->var_byte_arr_j);
                    (filterOutputStream)->writeByte(this->var_b_a->var_byte_N);
                    (filterOutputStream)->writeByte(this->var_b_a->var_byte_O);
                    (filterOutputStream)->writeByte(this->var_b_a->var_byte_g);
                    (filterOutputStream)->writeByte(this->var_b_a->var_byte_J);
                    (filterOutputStream)->writeByte(this->var_b_a->var_byte_I);
                    (filterOutputStream)->write(this->var_byte_arr_t);
                    for (jbyte by = -111; by >= -122; --by) {
                        for (n3 = 0; n3 < this->var_short_c; ++n3) {
                            for (n2 = 0; n2 < this->var_short_d; ++n2) {
                                if (this->var_byte_arr_arr_c[n2][n3] != by) continue;
                                (filterOutputStream)->writeByte(n3);
                                (filterOutputStream)->writeByte(n2);
                            }
                        }
                        (filterOutputStream)->writeByte(127);
                    }
                }
                recordStore->addRecord(byteArrayOutputStream->toByteArray(), 0, byteArrayOutputStream->size());
                bl = true;
            }
            catch (...) {}
            if (recordStore != nullptr) {
                recordStore->closeRecordStore();
            }
            if (byteArrayOutputStream != nullptr) {
                byteArrayOutputStream->close();
            }
            if (filterOutputStream != nullptr) {
                filterOutputStream->close();
            }
        }
        catch (...) {}
        return bl;
}

int J_f::m_int_a(int n, int n2)
{
        return (this->var_java_util_Random_a->nextInt() & n) % n2;
}

jlong J_f::m_long_a()
{
        return System::currentTimeMillis();
}

void J_f::m_hideNotify()
{
        this->m_d();
}

void J_f::m_showNotify()
{
        this->m_e();
}

void J_f::m_d()
{
        this->var_boolean_Y = true;
        this->var_boolean_Z = true;
        if (this->var_boolean_aa && !this->var_boolean_ad) {
            this->m_aR();
        }
        this->var_boolean_ad = true;
}

void J_f::m_e()
{
        this->var_boolean_Y = false;
}

void J_f::m_aQ()
{
        this->var_b_a->m_void_k();
        var_byte_f = this->var_byte_arr_b[this->var_byte_h * 2 + this->m_int_a(255, 2)];
        if (this->var_a_a == nullptr || this->var_a_a->m_int_a() <= 100 || var_byte_f != var_byte_g) {
            var_byte_g = var_byte_f;
            this->m_aR();
            String cfr_ignored_0 = String("/s") + var_byte_f;
            this->var_a_a = new J_a(String("audio/midi"));
        }
        this->var_a_a->m_a(this->var_byte_e);
}

void J_f::m_aR()
{
        if (this->var_a_a != nullptr) {
            this->var_a_a->m_void_a();
            this->var_a_a->m_b();
            this->var_a_a = nullptr;
        }
}

void J_f::m_aS()
{
        if (this->var_boolean_Z) {
            if (this->var_byte_Q != 27 && this->var_boolean_ac) {
                this->var_boolean_ab = true;
                this->var_byte_v = 0;
                this->var_byte_S = this->var_byte_R;
                this->var_byte_R = this->var_byte_Q;
                this->var_byte_Q = (jbyte)27;
                this->var_byte_z = this->var_byte_y;
                this->var_byte_B = this->var_byte_A;
                this->var_byte_J = this->var_byte_I;
                this->var_byte_L = this->var_byte_K;
            }
            while (this->var_boolean_Y) {
                this->var_boolean_n = false;
                Thread::yield();
                J_tribes::m_a(10);
            }
        }
        this->var_boolean_Z = false;
        this->var_boolean_ad = false;
        if (this->var_byte_Q != 27 && this->var_byte_e == 2 && (this->var_a_a == nullptr || this->var_a_a != nullptr && this->var_a_a->m_int_a() != 400)) {
            this->m_aQ();
        }
        J_tribes::m_a(10);
}

void J_f::m_m(int n)
{
        if (n == this->var_int_arr_j[0]) {
            for (int i = 0; i < 6; ++i) {
                this->var_int_arr_i[i] = 0;
            }
            this->var_int_arr_i[0] = this->var_int_arr_j[0];
            return;
        }
        if (this->var_int_arr_i[0] == this->var_int_arr_j[0]) {
            int n2;
            for (n2 = 0; n2 < 6; ++n2) {
                if (this->var_int_arr_i[n2] != 0) continue;
                this->var_int_arr_i[n2] = n;
                break;
            }
            this->var_boolean_ae = true;
            for (n2 = 0; n2 < 5; ++n2) {
                if (this->var_int_arr_i[n2] == this->var_int_arr_j[n2]) continue;
                this->var_boolean_ae = false;
                break;
            }
            if (this->var_boolean_ae && this->var_int_arr_i[5] != 0) {
                switch (this->var_int_arr_i[5]) {
                    case 49: {
                        this->var_boolean_af = true;
                        break;
                    }
                    case 51: {
                        this->var_boolean_ag = true;
                        break;
                    }
                    case 55: {
                        Arr<jshort > sArray = this->var_short_arr_arr_a[0];
                        sArray[0] = (jshort)(sArray[0] + 100);
                        Arr<jshort > sArray2 = this->var_short_arr_arr_a[0];
                        sArray2[1] = (jshort)(sArray2[1] + 100);
                        Arr<jshort > sArray3 = this->var_short_arr_arr_a[0];
                        sArray3[2] = (jshort)(sArray3[2] + 100);
                        Arr<jshort > sArray4 = this->var_short_arr_arr_a[0];
                        sArray4[3] = (jshort)(sArray4[3] + 100);
                        Arr<jshort > sArray5 = this->var_short_arr_arr_a[0];
                        sArray5[4] = (jshort)(sArray5[4] + 100);
                        Arr<jshort > sArray6 = this->var_short_arr_arr_a[0];
                        sArray6[5] = (jshort)(sArray6[5] + 3);
                        Arr<jshort > sArray7 = this->var_short_arr_arr_a[0];
                        sArray7[8] = (jshort)(sArray7[8] + 3);
                        Arr<jshort > sArray8 = this->var_short_arr_arr_a[0];
                        sArray8[10] = (jshort)(sArray8[10] + 3);
                        break;
                    }
                    case 57: {
                        this->var_byte_u = 1;
                        if (this->var_byte_q != 0) break;
                        this->var_byte_q = (jbyte)(this->var_byte_q + 1);
                    }
                }
                this->var_int_arr_i[0] = 0;
            }
        }
}

J_f::J_f(J_tribes* tribes2)
{
this->var_boolean_a = true;
this->var_int_j = 120;
this->var_int_k = 1;
this->var_int_l = 1;
        Arr<String > stringArray = arrDone(ArrB<String >(5) << (String("en")) << (String("fr")) << (String("it")) << (String("de")) << (String("es")));
        this->var_int_v = -1;
        this->var_int_w = -1;
        this->var_byte_s = (jbyte)-1;
        this->var_byte_t = (jbyte)-1;
        this->var_byte_v = (jbyte)2;
        this->var_boolean_t = false;
        this->var_boolean_u = false;
        this->var_boolean_v = false;
        this->var_boolean_w = false;
        this->var_byte_N = 1;
        this->var_short_c = (jshort)96;
        this->var_short_d = (jshort)96;
        this->var_short_e = (jshort)96;
        this->var_short_f = (jshort)96;
        this->var_byte_arr_g = newArr1<jbyte >(11);
        this->var_byte_arr_h = newArr1<jbyte >(11);
        this->var_byte_arr_i = newArr1<jbyte >(11);
        this->var_int_U = 5;
        this->var_byte_V = (jbyte)4;
        this->var_int_ac = 1000;
        this->var_int_an = -1;
        this->var_boolean_arr_a = newArr1<bool >(20);
        this->var_boolean_arr_b = newArr1<bool >(20);
        this->var_boolean_arr_c = newArr1<bool >(9);
        this->var_boolean_arr_d = newArr1<bool >(9);
        this->var_byte_arr_j = newArr1<jbyte >(8);
        this->var_int_arr_f = arrDone(ArrB<int >(5) << (0) << (5251341) << (16704820) << (16033043) << (12010496));
        this->var_byte_arr_l = arrDone(ArrB<jbyte >(5) << (0) << (1) << (1) << (1) << (1));
        this->var_byte_arr_m = arrDone(ArrB<jbyte >(5) << (0) << (1) << (1) << (2) << (3));
        this->var_byte_arr_n = arrDone(ArrB<jbyte >(5) << (100) << (98) << (0) << (0) << (0));
        this->var_byte_arr_o = arrDone(ArrB<jbyte >(5) << (5) << (3) << (1) << (1) << (1));
        this->var_byte_arr_p = newArr1<jbyte >(40);
        this->var_byte_aq = (jbyte)2;
        this->var_byte_arr_q = newArr1<jbyte >(2);
        this->var_byte_as = (jbyte)3;
        this->var_byte_aw = (jbyte)2;
        this->var_byte_arr_u = newArr1<jbyte >(10);
        this->var_byte_arr_arr_k = newArr2<jbyte >(3, 10);
        this->var_int_arr_g = newArr1<int >(10);
        this->var_java_lang_String_b = String("t");
        this->var_java_util_Random_a = new Random(1LL);
        this->var_boolean_Y = false;
        this->var_boolean_Z = false;
        this->var_boolean_aa = false;
        this->setFullScreenMode(true);
        this->var_tribes_a = tribes2;
}

void J_f::staticInit()
{
        J_f::var_int_a = -6;
        J_f::var_int_b = -7;
        J_f::var_javax_microedition_lcdui_Image_arr_a = newArr1<Image* >(4);
        J_f::var_javax_microedition_lcdui_Graphics_arr_a = newArr1<Graphics* >(4);
        J_f::var_byte_M = 0;
        J_f::var_byte_ag = (jbyte)40;
        J_f::var_byte_ah = (jbyte)60;
}
