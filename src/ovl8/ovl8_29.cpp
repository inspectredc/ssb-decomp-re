#include "ovl8_29.hpp"

void* Unk80385AAC::func_ovl8_80385A50(Unk80372790* arg0, UnkA1* arg1) {
    return new Unk80385AAC(arg1, arg0);
}

Unk80385AAC::Unk80385AAC() {
}

Unk80385AAC::Unk80385AAC(UnkA1* arg1, Unk80372790* arg2) : Unk8037C710(arg1, (Sprite*)(((void**)arg1->unk24)[0]), (Sprite*)(((void**)arg1->unk24)[1]), arg2), Unk80381130((char**)(((void**)arg1->unk24)[2]), this) {
}

Unk80385AAC::~Unk80385AAC() {
#line 12
}
#line 16

s32 Unk80385AAC::func_ovl8_80373828(menuCursorStruct* arg1) {
    return Unk80381130::func_ovl8_80381308(arg1);
}

void Unk80385AAC::func_ovl8_80373694(f32 arg1) {
    Unk80381130::func_ovl8_803817C0(arg1);
    Unk80372790_Unk28::func_ovl8_80373694(arg1);
}

void Unk80385AAC::func_ovl8_80371ABC() {
    this->ovl83unk8 = ((this->ovl85unk0 != 0.0f) && ((this->ovl817unk18 != 0) || (this->ovl85unk1E != 0))) ? (this->unkB0 ? this->unkB0 : this->unkB4) : this->unkB4;
    Unk80372430::func_ovl8_80371ABC();
}
