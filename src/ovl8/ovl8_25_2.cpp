#include "ovl8_25_2.hpp"
#include "ovl8_13_2.hpp"

extern "C" void func_ovl8_80377AEC(Sprite* arg0, DBMenuPosition* arg1, SYColorRGBA* arg2, s32 arg3);
extern "C" void func_ovl8_80378064(Sprite* arg0, DBMenuPosition* arg1, SYColorRGBA* arg2, s32 arg3);
extern "C" void func_ovl8_8037A5B8(Sprite*, Vec2h*, SYColorRGBA*);
extern "C" u32 func_ovl8_80377244(void);
extern "C" void func_ovl8_8037726C(Vec2h*);

Unk803847A0::Unk803847A0(UnkA1* arg1, Unk80372790* arg2, char** arg3) : Unk80372790_Unk28(arg1, arg2) {
    this->unk3C = 1;
    this->ovl85unk0 = 1.0f;
    this->unk44 = func_ovl8_8037E80C();
    this->unk46 = this->unk2.h / this->unk44;
    this->unk48 = 0;
    func_ovl8_80384AE8(arg3);
}

Unk803847A0::~Unk803847A0() {
}

void Unk803847A0::func_ovl8_80371D00() {
    s32 i;
    DBMenuPosition sp3C;
    DBMenuPosition sp34;
    Sprite* temp_v0_2;

    if (this->unk40 == NULL) {
        return;
    }
    temp_v0_2 = this->func_ovl8_80371CB8();
    if (temp_v0_2 != NULL) {
        this->func_ovl8_80371C50(&sp34);
        func_ovl8_80377AEC(temp_v0_2, &sp34, &this->unk18, 4);

        for (i = 0; i < this->unk46; i++) {
            if (this->unk3E < i + this->unk3C) {
                break;
            }
            sp3C.pos.x = sp34.pos.x;
            sp3C.pos.y = sp34.pos.y + (i * this->unk44);
            sp3C.w = this->unk2.w;
            sp3C.h = this->unk44;

            this->func_ovl8_80384E30(temp_v0_2, &sp3C, i + this->unk3C);

            if (i + this->unk3C == this->ovl85unk0) {
                this->func_ovl8_80384F3C(temp_v0_2, &sp3C, i + this->unk3C);
            }
        }
    }
}

void Unk803847A0::func_ovl8_80384AE8(char** arg1) {
    char** var_v0;

    this->unk3E = 0;
    var_v0 = arg1;
    while ((var_v0 != NULL) && (*var_v0 != 0)) {
        this->unk3E++;
        var_v0++;
    }
    this->unk40 = arg1;
    this->func_ovl8_80373790(1.0f);
    this->func_ovl8_803737DC(this->unk3E);
}

s32 Unk803847A0::func_ovl8_80384B90(s32 arg1) {
    if (arg1 <= 0) {
        return 0;
    }
    if ((this->unk3E - this->unk46 + 1) < arg1) {
        return 0;
    }
    this->unk3C = arg1;
    return 1;
}

void Unk803847A0::func_ovl8_80384BD4() {
    this->func_ovl8_80384B90(this->unk3C + 1);
}

void Unk803847A0::func_ovl8_80384C0C() {
    this->func_ovl8_80384B90(this->unk3C - 1);
}

s16 Unk803847A0::func_ovl8_80384C44() {
    return this->unk3C;
}

void Unk803847A0::func_ovl8_80384C4C(s32 arg1) {

    if ((arg1 > 0) && (arg1 <= this->unk3E)) {
        if (arg1 < this->unk3C) {
            this->func_ovl8_80384B90(arg1);
        } else if (arg1 >= (this->unk3C + this->unk46)) {
            this->func_ovl8_80384B90(arg1 - this->unk46 + 1);
        }
        if (this->unk48 == 0) {
            this->func_ovl8_80373694(arg1);
        } else {
            this->ovl85unk0 = arg1;
            this->func_ovl8_80371D00();
        }
    }
}

void Unk803847A0::func_ovl8_80384D58() {
    this->func_ovl8_80384C4C(this->func_ovl8_8037367C() - 1.0);
}

void Unk803847A0::func_ovl8_80384DC4() {
    this->func_ovl8_80384C4C(this->func_ovl8_8037367C() + 1.0);
}

void Unk803847A0::func_ovl8_80384E30(Sprite* arg1, DBMenuPosition* arg2, s32 arg3) {
    Unk8038FB90 sp3C;
    s32 pad = 0;
    s32 temp_a1;
    s32 temp_a2;
    Vec2h sp2C;
    SYColorRGBA sp28;

    func_ovl8_8037D95C(&sp3C);
    sp2C.x = arg2->pos.x + 6;
    sp2C.y = arg2->pos.y + 6;
    func_ovl8_8037A5B8(arg1, &sp2C, &sp28);
    func_ovl8_8037D9B4(&sp28);
    func_ovl8_8037D990(0x10);
    func_ovl8_8037D9D0(&this->unk14);
    temp_a1 = arg2->pos.x + (arg2->w / 2) - (func_ovl8_8037E7A8(this->unk40[arg3 - 1]) / 2);
    temp_a2 = arg2->pos.y;
    func_ovl8_8037DFCC(temp_a1, temp_a2);
    func_ovl8_8037DD60(arg1, this->unk40[arg3 - 1]);
    func_ovl8_8037D908(&sp3C);
}

void Unk803847A0::func_ovl8_80384F3C(Sprite* arg1, DBMenuPosition* arg2, s32 arg3) {
    SYColorRGBA sp1C = { 255, 0, 0, 255 };

    func_ovl8_80378064(arg1, arg2, &sp1C, 4);
}

s32 Unk803847A0::func_ovl8_80373AC4(Vec2h arg1) {
    s32 var_v1;
    DBMenuPosition sp24;

    this->func_ovl8_80371C8C(&sp24);

    var_v1 = (arg1.y / this->unk44) + this->unk3C;
    if (arg1.y < sp24.pos.y) {
        var_v1--;
    }
    return var_v1;
}

s32 Unk803847A0::func_ovl8_80373828(menuCursorStruct* arg1) {
    Vec2h sp3C;
    s32 pad = 0;
    s32 temp_v0_2;

    while (func_ovl8_80377244() & this->unk2C.unk4) {
        func_ovl8_8037726C(&sp3C);
        this->func_ovl8_803719C8(&sp3C);
        temp_v0_2 = this->func_ovl8_80373AC4(sp3C);

        if (this->ovl85unk0 != temp_v0_2) {
            this->unk48 = 1;
            this->func_ovl8_80384C4C(temp_v0_2);
            this->unk48 = 0;
        }
        gcSleepCurrentGObjThread(1);
    }

    this->func_ovl8_8037C358(this->unkC, this);
    return 1;
}
