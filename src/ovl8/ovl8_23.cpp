#include "ovl8_23.hpp"
#include "ovl8_15.hpp"
#include "ovl8_13.hpp"
#include "ovl8_13_2.hpp"

extern "C" void func_ovl8_8037B760(char* src, char* dest, s32 len);
extern "C" s32 func_ovl8_8037B7F0(char *str, s32 index);
extern s32 func_ovl8_8037E6F4(char arg0);
extern "C" void func_ovl8_8037B46C(Sprite*, DBMenuPosition*, Unk8038ADD0*, SYColorRGBA*);
extern "C" void func_ovl8_80377AEC(Sprite* arg0, DBMenuPosition* arg1, SYColorRGBA* arg2, s32 arg3);
extern "C" void func_ovl8_8037A5B8(Sprite*, Vec2h*, SYColorRGBA*);

Unk803833A0::Unk803833A0() {
    func_ovl8_80383B58();
}

Unk803833A0::Unk803833A0(UnkA1* arg1, Unk80372790* arg2) : Unk80372790_Unk28(arg1, arg2) {
    func_ovl8_80383B58();
}

Unk803833A0::~Unk803833A0() {
    if (this->unk3C) {
        __osFree(this->unk3C);
    }
}

s32 Unk803833A0::func_ovl8_803835C4(s32 arg1) {

    if (this->unk3C != 0) {
        __osFree(this->unk3C);
    }
    this->unk3C = (char*)__osMalloc(arg1 + 1);
    if (this->unk3C != 0) {
        return 1;
    }
    return 0;
}

void Unk803833A0::func_ovl8_80383618(char arg1) {
    s32 temp_a2;

    if (arg1 != 0) {
        if (this->unk44 < this->unk40) {
            temp_a2 = this->unk44 - this->unk42;
            if (temp_a2 > 0) {
                func_ovl8_8037B760(&this->unk3C[this->unk42], &this->unk3C[this->unk42 + 1], temp_a2);
            }
            this->unk3C[this->unk42] = arg1;
            this->unk44++;
            this->unk3C[this->unk44] = 0;
            this->unk4C = 1;
            this->func_ovl8_80371E04(1);
        }
    }
}

void Unk803833A0::func_ovl8_803836D4(u16 arg1) {

    this->func_ovl8_80383618(arg1 & 0xFF);
    if (arg1 & 0xFF00) {
        this->func_ovl8_80383618((arg1 >> 8) & 0xFF);
    }
}

void Unk803833A0::func_ovl8_8038374C() {

    if (this->unk42 < this->unk44) {
        this->func_ovl8_80383F74();
        if (this->func_ovl8_803838B8() != 0) {
            this->unk42 += 2;
        } else {
            this->unk42++;
        }
        this->func_ovl8_80371E04(1);
    }
}

void Unk803833A0::func_ovl8_803837F0() {

    if (this->unk42 != 0) {
        this->func_ovl8_80383F74();
        if (this->func_ovl8_8038388C() != 0) {
            this->unk42 -= 2;
        } else {
            this->unk42--;
        }
        this->func_ovl8_80371E04(1);
    }
}

s32 Unk803833A0::func_ovl8_8038388C() {
    return func_ovl8_8037B7F0(this->unk3C, this->unk42 - 1);
}

s32 Unk803833A0::func_ovl8_803838B8() {
    return func_ovl8_8037B7F0(this->unk3C, this->unk42);
}

void Unk803833A0::func_ovl8_803838E0() {
    s32 var_t0;
    s32 sp20;
    s32 var_t1;

    if (this->unk42 != 0) {
        var_t0 = this->unk42 - 1;
        var_t1 = 1;
        if (this->func_ovl8_8038388C() != 0) {
            var_t0--;
            var_t1 = 2;
        }
        sp20 = this->unk44 - this->unk42;
        if (sp20 > 0) {
            func_ovl8_8037B760(&this->unk3C[this->unk42], &this->unk3C[var_t0], sp20);
        }
        this->unk44 -= var_t1;
        this->unk3C[this->unk44] = 0;
        this->unk42 -= var_t1;
        this->unk4C = 1;
        this->func_ovl8_80371E04(1);
    }
}

void Unk803833A0::func_ovl8_803839D0(char* arg1) {

    this->unk48 = 1;
    this->unk42 = 0;
    this->unk44 = 0;

    while (*arg1 != 0) {
        this->func_ovl8_80383618(*arg1++);
        this->unk42++;
    }
    this->unk48 = 0;
    this->unk4C = 1;
    this->func_ovl8_80371E04(1);
}

char* Unk803833A0::func_ovl8_80383A78() {
    return this->unk3C;
}

s32 Unk803833A0::func_ovl8_80383A80(s32 arg1) {
    s32 temp_s3;
    s32 i;
    s32 var_s1;
    s32 var_v0;

    i = 0;
    var_s1 = 0;
    while (this->unk3C[i] != 0) {
        temp_s3 = i;
        var_v0 = func_ovl8_8037E6F4(this->unk3C[i]);
        if (this->unk3C[i] & 0x80) {
            i++;
            var_v0 = func_ovl8_8037E6F4(this->unk3C[i]);
        }
        i++;
        if ((var_s1 + (var_v0 / 2)) >= arg1) {
            return temp_s3;
        }
        var_s1 += var_v0;
    }

    return this->unk44;
}

void Unk803833A0::func_ovl8_80383B58() {

    this->unk3C = NULL;
    this->func_ovl8_803835C4(32);
    this->unk40 = 0x20;
    this->unk44 = 0;
    this->unk42 = 0;
    *this->unk3C = '\0';
    this->unk50 = 0;
    this->unk54 = 0;
    this->unk48 = 0;
    this->unk4C = 0;
}

void Unk803833A0::func_ovl8_80371D00() {
    static Unk8038ADD0 D_ovl8_8038CCD8[] = {
        { 0, 0, 0x8000, 0x8000, 100 },
        { 0, 0, 0x8002, 0, 27 },
        { 0, 0, 0, 0x8002, 27 },
        { 1, 1, 0x8002, 1, 47 },
        { 1, 1, 1, 0x8002, 47 },
        { 0x8001, 0, 0x8001, 0, 47 },
        { 0, 0x8001, 0, 0x8001, 47 },
        { 0x8000, 0, 0x8000, 0, 80 },
        { 0x8001, 1, 0x8001, 1, 80 },
        { 1, 0x8001, 1, 0x8001, 80 },
        { 0, 0x8000, 0, 0x8000, 80 },
        { 0x8000, 1, 0x8000, 0x8000, 93 },
        { 1, 0x8000, 0x8000, 0x8000, 93 },
        { 2, 2, 0x8002, 0x8002, 80 },
        { 0x7FFF, 0, 0, 0, 0 }
    };
    Sprite* sp5C;
    s32 pad = 0;
    DBMenuPosition sp50;
    DBMenuPosition sp48;
    Vec2h sp44;
    SYColorRGBA sp40;
    Unk8038FB90 sp2C;

    if (this->unk48 == 0) {
        sp5C = this->func_ovl8_80371CB8();
        if (sp5C != NULL) {
            if (this->unk4C != 0) {
                this->unk4C = 0;
                func_ovl8_8037D95C(&sp2C);
                func_ovl8_8037E7A8(this->unk3C);
                this->func_ovl8_80371C50(&sp50);
                func_ovl8_8037B46C(sp5C, &sp50, D_ovl8_8038CCD8, &this->unk18);
                func_ovl8_8037D990(0x10);
                func_ovl8_8037D9D0(&this->unk14);
                sp44.x = sp50.pos.x + 6; sp44.y = sp50.pos.y + 6;
                func_ovl8_8037A5B8(sp5C, &sp44, &sp40);
                func_ovl8_8037D9B4(&sp40);
                this->func_ovl8_80383DD4(&sp48, 0);
                func_ovl8_8037DFCC(sp50.pos.x + sp48.pos.x, sp50.pos.y + (sp50.h / 2) - (func_ovl8_8037E80C() / 2));
                func_ovl8_8037DD60(sp5C, this->unk3C);
                func_ovl8_8037D908(&sp2C);
            }
            this->func_ovl8_80383E98();
        }
    }
}

void Unk803833A0::func_ovl8_80371E1C() {
    OSTime time;

    time = OS_CYCLES_TO_USEC((u32)osGetTime() - this->unk50);

    if (time >= 1000000) {
        this->func_ovl8_80371E04(1);
    }
}

void Unk803833A0::func_ovl8_80383DD4(DBMenuPosition* arg1, s32 arg2) {
    char sp2F;
    DBMenuPosition sp24;

    this->func_ovl8_80371C50(&sp24);
    arg1->pos.x = 2;
    if (arg2 > 0) {
        sp2F = this->unk3C[arg2];
        this->unk3C[arg2] = '\0';
        arg1->pos.x += func_ovl8_8037E7A8(this->unk3C);
        this->unk3C[arg2] = sp2F;
    }
    arg1->pos.y = 2;
    arg1->w = 2;
    arg1->h = sp24.h - 4;
}

void Unk803833A0::func_ovl8_80383E98() {
    Sprite* sp3C;
    DBMenuPosition sp34;
    DBMenuPosition sp2C;
    SYColorRGBA sp28 = { 255, 255, 255, 0 };

    sp3C = this->func_ovl8_80371CB8();
    if (sp3C != NULL) {
        this->func_ovl8_80371C50(&sp34);
        this->func_ovl8_80383DD4(&sp2C, this->unk42);
        sp2C.pos.x += sp34.pos.x;
        sp2C.pos.y += sp34.pos.y;
        func_ovl8_80377AEC(sp3C, &sp2C, &sp28, 1);
        this->unk50 = osGetTime();
        this->unk54 = 1;
    }
}

void Unk803833A0::func_ovl8_80383F74() {

    if (this->unk54 != 0) {
        this->func_ovl8_80371E04(1);
        this->unk54 = 0;
    }
}

s32 Unk803833A0::func_ovl8_80373AC4(Vec2h arg1) {
    return func_ovl8_80383A80(arg1.x) + 1;
}

s32 Unk803833A0::func_ovl8_80373828(menuCursorStruct* arg1) {
    Vec2h sp24;

    sp24 = arg1->cursor_pos;
    this->func_ovl8_803719C8(&sp24);
    this->unk42 = func_ovl8_80373AC4(sp24) - 1;
    this->func_ovl8_80371E04(1);
    return 1;
}
