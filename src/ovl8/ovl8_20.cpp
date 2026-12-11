#include "ovl8_20.hpp"

void* Unk803827A8::func_ovl8_80382710(Unk80372790* arg0, UnkA1* arg1) {
    s32 pad = 0;
    s32 sp2C;

    if (arg1->unk10 == 2) {
        sp2C = 2;
    } else if (arg1->unk10 == 5) {
        sp2C = 3;
    }

    return new Unk803827A8(arg1, sp2C, (char**)arg1->unk24, arg0);
}

Unk803827A8::Unk803827A8() {
}

Unk803827A8::Unk803827A8(UnkA1* arg1, s32 arg2, char** arg3, Unk80372790* arg4) : Unk8037E830(arg1, arg2, NULL, arg4), Unk80381130(arg3, this) {
}

Unk803827A8::~Unk803827A8() {
#line 21
// TODO: Figure out #line issues
}
#line 26

void Unk803827A8::func_ovl8_80371D00() {
    s32 sp1C;

    sp1C = this->ovl85unk0;
    if (this->ovl85unk1E == 0) {
        this->ovl85unk0 = 0.0f;
    }
    Unk8037E830::func_ovl8_80371D00();
    this->ovl85unk0 = sp1C;
}

s32 Unk803827A8::func_ovl8_80373828(menuCursorStruct* arg1) {
    return Unk80381130::func_ovl8_80381308(arg1);
}

void Unk803827A8::func_ovl8_80373694(f32 arg1) {
    Unk80381130::func_ovl8_803817C0(arg1);
    Unk80372790_Unk28::func_ovl8_80373694(arg1);
}
