#include "ovl8_19.hpp"
#include "ovl8_13.hpp"
#include "ovl8_13_2.hpp"

extern "C" void stringCopy(char* target, char* source);
extern "C" s32 stringLength(char* string);
extern "C" void func_ovl8_8037A5B8(Sprite*, Vec2h*, SYColorRGBA*);

Unk803820B0::Unk803820B0() {
    this->unk3C = NULL;
}

Unk803820B0::Unk803820B0(UnkA1* arg1, Unk80372790* arg2, char* arg3) : Unk80372790_Unk28(arg1, arg2) {
    this->unk3C = NULL;
    func_ovl8_80373930(arg3);
}

Unk803820B0::~Unk803820B0() {
    if (this->unk3C) {
        __osFree(this->unk3C);
    }
}

void Unk803820B0::func_ovl8_80373930(char* arg1) {

    if (this->unk3C) {
        __osFree(this->unk3C);
    }
    this->unk3C = (char*)__osMalloc(stringLength(arg1) + 1);
    stringCopy(this->unk3C, arg1);
    this->func_ovl8_80371E04(1);
}

void Unk803820B0::func_ovl8_80371D00() {
    Sprite* sp44;
    s32 sp40;
    DBMenuPosition sp38;
    Vec2h sp34;
    SYColorRGBA sp30;

    sp40 = func_ovl8_8037E7A8(this->unk3C);
    sp44 = this->func_ovl8_80371CB8();
    if (sp44 != NULL) {
        this->func_ovl8_80371C50(&sp38);
        func_ovl8_8037D990(0x10);
        func_ovl8_8037D9D0(&this->unk14);
        sp34.x = sp38.pos.x + 6; sp34.y = sp38.pos.y + 6;
        func_ovl8_8037A5B8(sp44, &sp34, &sp30);
        func_ovl8_8037D9B4(&sp30);
        func_ovl8_8037DFCC((sp38.pos.x + (sp38.w / 2)) - (sp40 / 2), (sp38.pos.y + (sp38.h / 2)) - (func_ovl8_8037E80C() / 2));
        func_ovl8_8037DD60(sp44, this->unk3C);
    }
}

void* Unk803824F4::func_ovl8_80382490(Unk80372790* arg0, UnkA1* arg1) {
    return new Unk803824F4(arg1, arg0, (char*)arg1->unk24);
}

Unk803824F4::Unk803824F4() {
}

Unk803824F4::Unk803824F4(UnkA1* arg1, Unk80372790* arg2, char* arg3) : Unk803820B0(arg1, arg2, arg3) {
    this->func_ovl8_80371D00();
}

Unk803824F4::~Unk803824F4() {
}
