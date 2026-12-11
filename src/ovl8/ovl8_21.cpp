#include "ovl8_21.hpp"

void* Unk80382B44::func_ovl8_80382AE0(Unk80372790* arg0, UnkA1* arg1) {
    return new Unk80382B44(arg1, (char**)arg1->unk24, arg0);
}

Unk80382B44::Unk80382B44(UnkA1* arg1, char** arg2, Unk80372790* arg3) : Unk8037EE64(arg1, NULL, arg3), Unk80381130(arg2, this) {
    func_ovl8_80371D00();
}

Unk80382B44::~Unk80382B44() {
#line 10
}
#line 14

void Unk80382B44::func_ovl8_80371D00() {
    s32 sp1C;
    
    sp1C = this->ovl85unk0;
    this->ovl85unk0 = 0.0f;
    Unk8037EE64::func_ovl8_80371D00();
    this->ovl85unk0 = sp1C;
    
}

s32 Unk80382B44::func_ovl8_80373828(menuCursorStruct* arg1) {
    return Unk80381130::func_ovl8_80381308(arg1);
}

void Unk80382B44::func_ovl8_80373694(f32 arg1) {
    Unk80381130::func_ovl8_803817C0(arg1);
    Unk80372790_Unk28::func_ovl8_80373694(arg1);
}
