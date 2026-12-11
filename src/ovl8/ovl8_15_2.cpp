#include "ovl8_15_2.hpp"
#include "ovl8_12.hpp"
#include "ovl8_13_2.hpp"
#include "ovl8_6_1.hpp"

extern "C" {
#include "string.h"
}

extern SYColorRGBA D_ovl8_80389F4C;
extern SYColorRGBA D_ovl8_80389F50;

extern "C" void func_ovl8_8037B85C(s32, s32*, s32*);
extern "C" Sprite* func_ovl8_8037ACAC(s32, s32, s32, s32, s32);
extern "C" void func_ovl8_8037B3E4(Sprite*);
extern "C" void func_ovl8_8037BE34(GObj*);
extern "C" void func_ovl8_8037BE94(GObj*);
extern "C" void func_ovl8_8037A8BC(DBMenuPosition*, DBMenuPosition*);
extern "C" void func_ovl8_8037B434(Sprite*, DBMenuPosition*, s32, SYColorRGBA*);
extern "C" void func_ovl8_803798A0(Sprite* sprite, u8* dst, s32 dst_w, s32 dst_h, Vec2h* pos, s32 arg5);
extern "C" void func_ovl8_8037C1D4(u8** src, u8** dest, s32 count);
extern "C" Unk8037CE40* func_ovl8_8037C0CC(void);
extern "C" void func_ovl8_8037A5B8(Sprite*, Vec2h*, SYColorRGBA*);
extern "C" void func_ovl8_8037726C(Vec2h*);
extern "C" u32 func_ovl8_80377244(void);

void* Unk8037FC1C::func_ovl8_8037FBC0(Unk80372790* arg0, UnkA1* arg1) {
    return new Unk8037FC1C(arg1, arg0);
}

Unk8037FC1C::Unk8037FC1C() {
}

Unk8037FC1C::Unk8037FC1C(UnkA1* arg1, Unk80372790* arg2) : Unk8037F300(arg1, arg2), Unk80372430(arg1, arg2, NULL)  {
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    Sprite* temp_v0_2;

    if (arg1->unk10 == 2) {
        sp3C = 2;
    } else if (arg1->unk10 == 5) {
        sp3C = 3;
    }
    sp44 = arg1->unk0.w;
    sp40 = arg1->unk0.h;
    func_ovl8_8037B85C(sp3C, &sp44, &sp40);
    temp_v0_2 = func_ovl8_8037ACAC(arg1->unk0.w, arg1->unk0.h, sp3C, sp44, sp40);
    this->unkBC = temp_v0_2;
    this->ovl83unk8 = temp_v0_2;
}

Unk8037FC1C::~Unk8037FC1C() {
    if (this->unkBC) {
        func_ovl8_8037B3E4(this->unkBC);
    }
}

void Unk8037FC1C::func_ovl8_80371ABC() {
    Unk80372430::func_ovl8_80371ABC();
}

void Unk8037FC1C::func_ovl8_80371AC4() {
    this->func_ovl8_80371ABC();
}

void Unk8037FC1C::func_ovl8_8037FF40(void* arg0, s32* arg1, s32* arg2, s32* arg3, s32* arg4) {
    s32 temp_v0;
    s32 i;
    char** var_v0;

    *arg1 = 0;

    var_v0 = (char**)arg0;
    while (var_v0 != NULL && *var_v0 != NULL) {
        (*arg1)++;
        var_v0++;
    }

    if ((arg0 != NULL) && (*arg1 != 0)) {
        *arg2 = *arg3 = 0;
        for (i = 0; i < *arg1; i++) {
            *arg3 += 12;
            temp_v0 = func_ovl8_8037E7A8(((char**)arg0)[i]);
            if (*arg2 < temp_v0) {
                *arg2 = temp_v0;
            }
        }
        *arg2 += 16;
        *arg4 = 12;
    }
}

Unk80380048::Unk80380048(UnkA1* arg1, char** arg2) : Unk80376530(arg1, (Sprite*)-1, 1) {
    this->unkB4 = arg2;
}

Unk80380048::~Unk80380048() {
    if (this->unkC0) {
        func_ovl8_8037B3E4(this->unkC0);
    }
}

void Unk80380048::func_ovl8_80371AC4() {
    s32 sp54;
    s32 sp50;
    DBMenuPosition sp48;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    Unk8037CE40* sp38;

    if (this->unk24 == 1) {
        sp44 = 2;
    } else if (this->unk24 == 4) {
        sp44 = 3;
    } else if (this->unk24 == 6) {
        sp44 = 1;
    }

    this->unkC4 = 0;
    this->unkAC = 0;
    this->func_ovl8_803806C0(this->unkB4, &this->unkB0, &sp54, &sp50, &this->unkBC);

    this->unkB8 = sp54;

    sp48.pos.x = this->unk2.pos.x;
    sp48.pos.y = this->unk2.pos.y;
    sp48.w = sp54;
    sp48.h = sp50;
    sp38 = func_ovl8_8037C0CC();
    func_ovl8_8037A8BC(&sp38->unk2, &sp48);
    func_ovl8_8037A8BC(&sp38->unk5C, &sp48);

    this->unk2.pos.x = sp48.pos.x;
    this->unk2.pos.y = sp48.pos.y;
    this->unk2.w = sp54;
    this->unk2.h = sp50;
    
    sp40 = this->unk2.w;
    sp3C = this->unk2.h;
    func_ovl8_8037B85C(sp44, &sp40, &sp3C);
    this->ovl83unk8 = this->unkC0 = func_ovl8_8037ACAC(sp54, sp50, sp44, sp40, sp3C);
    this->func_ovl8_80371D00();
    func_ovl8_803723AC((s32)this, this->ovl83unk8, func_ovl8_8037BE34, func_ovl8_8037BE94, 1);
    this->func_ovl8_80371D74(this->unk2.pos.x, this->unk2.pos.y);
}

s32 Unk80380048::func_ovl8_80380414() {
    if (this->unk2C.unk0 == 0) {
        return func_ovl8_80380704();
    } else {
        return func_ovl8_80380920();
    }
}

void Unk80380048::func_ovl8_80371D00() {
    Unk8038FB90 sp74;
    DBMenuPosition sp6C;
    s32 var_a2;
    s32 temp_s4;
    Vec2h sp60;
    SYColorRGBA sp5C;
    char** sp58;
    s32 i;

    sp58 = this->unkB4;
    func_ovl8_8037D95C(&sp74);
    this->func_ovl8_80371C2C(&sp6C);
    sp6C.pos.x = sp6C.pos.y = 0;
    sp6C.h = 12;
    func_ovl8_8037D990(0x10);
    func_ovl8_8037D9D0(&D_ovl8_80389F4C);
    for (i = 0; i < this->unkB0; i++) {
        if ((this->unkC4 == 0) || ((i + 1) == this->unkC4) || ((i + 1) == this->unkAC)) {
            sp6C.h = 12;
            sp6C.pos.y = i * 12;
            if ((i + 1) == this->unkAC) {
                var_a2 = 1;
            } else {
                var_a2 = 0;
            }
            func_ovl8_8037B434(this->ovl83unk8, &sp6C, var_a2, &this->unk18);
            temp_s4 = func_ovl8_8037E7A8(sp58[i]);
            if ((i + 1) == this->unkAC) {
                func_ovl8_8037D9D0(&D_ovl8_80389F50);
            } else {
                if ((this->unkC4 == 0) || ((i + 1) == this->unkC4)) {
                    func_ovl8_8037D9D0(&D_ovl8_80389F4C);
                }
            }
            sp60.x = sp6C.pos.x + 6; sp60.y = sp6C.pos.y + 6;
            func_ovl8_8037A5B8(this->ovl83unk8, &sp60, &sp5C);
            func_ovl8_8037D9B4(&sp5C);
            func_ovl8_8037DFCC((sp6C.w / 2) - (temp_s4 / 2), i * 12 - (func_ovl8_8037E80C() / 2) + 6);
            func_ovl8_8037DD60(this->ovl83unk8, sp58[i]);
        }
    }
    func_ovl8_8037D908(&sp74);
    this->unkC4 = this->unkAC;
}

s32 Unk80380048::func_ovl8_80371C1C(menuCursorStruct* arg1) {
    return 0;
}

void Unk80380048::func_ovl8_803806C0(void* arg1, s32* arg2, s32* arg3, s32* arg4, s32* arg5) {
    Unk8037FC1C::func_ovl8_8037FF40(this->unkB4, arg2, arg3, arg4, arg5);
}

s32 Unk80380048::func_ovl8_80380704() {
    Vec2h sp3C;
    s32 temp_s3;

    func_ovl8_8037726C(&sp3C);
    if (this->func_ovl8_80371B34(&sp3C) != 0) {
        this->func_ovl8_80371980(&sp3C);
        this->unkAC = (sp3C.y / 12) + 1;
        this->func_ovl8_80371E04(1);
    } else {
        this->unkAC = 0;
    }
    temp_s3 = this->unkAC;

    while (func_ovl8_80377244() & this->unk2C.unk4) {
        func_ovl8_8037726C(&sp3C);
        if (this->func_ovl8_80371B34(&sp3C) != 0) {
            this->func_ovl8_80371980(&sp3C);
            this->unkAC = (sp3C.y / 12) + 1;
            if ((this->unkAC <= 0) || (this->unkB0 < this->unkAC)) {
                this->unkAC = 0;
            }
        } else {
            this->unkAC = 0;
        }
        if (temp_s3 != this->unkAC) {
            this->func_ovl8_80371E04(1);
            temp_s3 = this->unkAC;
        }
        gcSleepCurrentGObjThread(1);
    }
    return this->unkAC;
}

s32 Unk80380048::func_ovl8_80380920() {
    menuCursorStruct sp3C;
    s32 var_s2;

    var_s2 = this->unkAC;
    this->func_ovl8_80371E04(1);
    func_ovl8_80380AD0();
    while (1) {
        if (func_ovl8_8037D384() != 0) {
            func_ovl8_8037D3AC(&sp3C);
            if (sp3C.button_tap & this->unk2C.unk4) {
                break;
            }
            if (sp3C.button_tap & this->unk2C.unk8) {
                this->unkAC = 0;
                break;
            }
            if ((sp3C.button_tap & this->unk2C.unkC) || (sp3C.button_update & this->unk2C.unkC)) {
                this->unkAC--;
                if (this->unkAC <= 0) {
                    this->unkAC = this->unkB0;
                }
            }
            if ((sp3C.button_tap & this->unk2C.unk10) || (sp3C.button_update & this->unk2C.unk10)) {
                this->unkAC++;
                if (this->unkB0 < this->unkAC) {
                    this->unkAC = 1;
                }
            }
        }

        if (var_s2 != this->unkAC) {
            this->func_ovl8_80371E04(1);
            var_s2 = this->unkAC;
            func_ovl8_80380AD0();
        }
        gcSleepCurrentGObjThread(1);
    }

    return this->unkAC;
}

extern Unk80375920* D_8038EFCC_1AB7EC;

void Unk80380048::func_ovl8_80380AD0() {
    Vec2h sp24;
    u16 sp22;
    u16 sp20;

    if (this->unkAC != 0) {
        sp24.x = this->unkB8 + 2;
        sp24.y = this->unkAC * this->unkBC;
        this->func_ovl8_803719A4(&sp24);
        D_8038EFCC_1AB7EC->func_ovl8_80375BA0(&sp22, &sp20);
        sp24.x -= sp22;
        sp24.y -= sp20;
        D_8038EFCC_1AB7EC->func_ovl8_80375BD0(&sp24);
    }
}

Unk80380B6C::Unk80380B6C(UnkA1* arg1, char** arg2) : Unk80380048(arg1, arg2) {
}

void Unk80380B6C::func_ovl8_80371D00() {
    u8* var_s4;
    u8* sp60;
    u8* sp5C;
    Unk80380048_UnkA2* temp_s3;
    s32 i;

    temp_s3 = (Unk80380048_UnkA2*)this->unkB4;
    var_s4 = NULL;
    if (temp_s3->unk8 != 0) {
        memcpy(this->ovl83unk8->LUT, temp_s3->unk8, 0x200);
    }

    if (this->unk24 == 6) {
        var_s4 = (u8*)__osMalloc(temp_s3->unk2 * this->unkBC);
    }

    for (i = 0; i < this->unkB0; i++) {
        Vec2h sp4C;
        sp4C.x = 0;
        sp4C.y = i * this->unkBC;
        sp60 = ((i + 1) == this->unkAC) ? temp_s3->unkC[i * 2 + 1] : temp_s3->unkC[i * 2 + 0];
        if (sp60 != 0) {
            if (this->unk24 == 6) {
                sp5C = var_s4;
                func_ovl8_8037C1D4(&sp60, &sp5C, temp_s3->unk2 * this->unkBC);
                sp60 = var_s4;
            }
            func_ovl8_803798A0(this->ovl83unk8, sp60, this->unkB8, this->unkBC, &sp4C, 4);
        }
    }
    if (var_s4 != 0) {
        __osFree(var_s4);
    }
}

void Unk80380B6C::func_ovl8_803806C0(void* arg1, s32* arg2, s32* arg3, s32* arg4, s32* arg5) {
    *arg2 = ((Unk80380048_UnkA2*)arg1)->unk0;
    *arg3 = ((Unk80380048_UnkA2*)arg1)->unk2;
    *arg4 = ((Unk80380048_UnkA2*)arg1)->unk4 * *arg2;
    *arg5 = ((Unk80380048_UnkA2*)arg1)->unk4;
}
