#include "ovl8_28.hpp"

extern "C" void func_ovl8_8037B85C(s32, s32*, s32*);
extern "C" Sprite* func_ovl8_8037ACAC(s32, s32, s32, s32, s32);
extern "C" void func_ovl8_8037B3E4(Sprite*);
extern "C" void func_ovl8_80377AEC(Sprite* arg0, DBMenuPosition* arg1, SYColorRGBA* arg2, s32 arg3);

void* Unk8038569C::func_ovl8_80385640(Unk80372790* arg0, UnkA1* arg1) {
    return new Unk8038569C(arg1, arg0);
}

Unk8038569C::Unk8038569C() {
}

Unk8038569C::Unk8038569C(UnkA1* arg1, Unk80372790* arg2) : Unk803820B0(arg1, arg2, (char*)arg1->unk24), Unk80372430(arg1, arg2, NULL) {
    s32 sp44;
    s32 sp40;
    s32 sp3C;

    if (arg1->unk10 == 2) {
        sp3C = 2;
    } else if (arg1->unk10 == 5) {
        sp3C = 3;
    }

    sp44 = arg1->unk0.w;
    sp40 = arg1->unk0.h;
    func_ovl8_8037B85C(sp3C, &sp44, &sp40);

    this->ovl83unk8 = this->unkB0 = func_ovl8_8037ACAC(arg1->unk0.w, arg1->unk0.h, sp3C, sp44, sp40);    
}

Unk8038569C::~Unk8038569C() {
    if (this->unkB0) {
        func_ovl8_8037B3E4(this->unkB0);
    }
}

void Unk8038569C::func_ovl8_80371ABC() {
    Unk80372430::func_ovl8_80371ABC();
}

void Unk8038569C::func_ovl8_80371D00() {
    Sprite* sp2C;
    DBMenuPosition sp24;

    sp2C = this->func_ovl8_80371CB8();
    if (sp2C != NULL) {
        this->func_ovl8_80371C50(&sp24);
        func_ovl8_80377AEC(sp2C, &sp24, &this->unk18, 4);
        Unk803820B0::func_ovl8_80371D00();
    }
}

void Unk8038569C::func_ovl8_80371AC4() {
    this->func_ovl8_80371D00();
}
