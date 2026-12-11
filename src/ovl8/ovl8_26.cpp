#include "ovl8_26.hpp"

extern "C" void func_ovl8_8037B85C(s32, s32*, s32*);
extern "C" Sprite* func_ovl8_8037ACAC(s32, s32, s32, s32, s32);
extern "C" void func_ovl8_8037B3E4(Sprite*);

void* Unk803851E4::func_ovl8_80385180(Unk80372790* arg0, UnkA1* arg1) {
    return new Unk803851E4(arg1, arg0, (char**)arg1->unk24);
}

Unk803851E4::Unk803851E4(UnkA1* arg1, Unk80372790* arg2, char** arg3) : Unk803847A0(arg1, arg2, arg3), Unk80372430(arg1, arg2, NULL) {
    s32 sp44;
    s32 sp40;
    s32 sp3C;

    if (arg1->unk10 == 2) {
        sp44 = 2;
    } else if (arg1->unk10 == 5) {
        sp44 = 3;
    }

    sp40 = arg1->unk0.w;
    sp3C = arg1->unk0.h;
    func_ovl8_8037B85C(sp44, &sp40, &sp3C);

    this->ovl83unk8 = this->unkBC = func_ovl8_8037ACAC(arg1->unk0.w, arg1->unk0.h, sp44, sp40, sp3C);
}

Unk803851E4::~Unk803851E4() {
    if (this->unkBC) {
        func_ovl8_8037B3E4(this->unkBC);
    }
}

void Unk803851E4::func_ovl8_80371ABC() {
    Unk80372430::func_ovl8_80371ABC();
}

void Unk803851E4::func_ovl8_80371AC4() {
    this->func_ovl8_80371D00();
}
