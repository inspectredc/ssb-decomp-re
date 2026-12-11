#include "ovl8_24.hpp"

extern "C" void func_ovl8_8037B85C(s32, s32*, s32*);
extern "C" Sprite* func_ovl8_8037ACAC(s32, s32, s32, s32, s32);
extern "C" void func_ovl8_8037B3E4(Sprite*);

void* Unk80384124::func_ovl8_803840C0(Unk80372790* arg0, UnkA1* arg1) {
    return new Unk80384124(arg1, arg0, (char*)arg1->unk24);
}

Unk80384124::Unk80384124() {
}

Unk80384124::Unk80384124(UnkA1* arg1, Unk80372790* arg2, char* arg3) : Unk803833A0(arg1, arg2) {
    s32 sp3C;
    s32 sp38;
    s32 sp34;

    if (arg3 != NULL) {
        this->func_ovl8_803839D0(arg3);
    }

    if (arg1->unk10 == 2) {
        sp3C = 2;
    } else if (arg1->unk10 == 5) {
        sp3C = 3;
    }
    sp38 = arg1->unk0.w;
    sp34 = arg1->unk0.h;
    func_ovl8_8037B85C(sp3C, &sp38, &sp34);
    this->ovl83unk8 = func_ovl8_8037ACAC(arg1->unk0.w, arg1->unk0.h, sp3C, sp38, sp34);
}

Unk80384124::~Unk80384124() {
    if (this->ovl83unk8) {
        func_ovl8_8037B3E4(this->ovl83unk8);
    }
}

void Unk80384124::func_ovl8_80371ABC() {
    Unk80372430::func_ovl8_80371ABC();
}

void Unk80384124::func_ovl8_80371AC4() {
    this->func_ovl8_80371D00();
}
