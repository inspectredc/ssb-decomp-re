#include "ovl8_25.hpp"

void* Unk803844C4::func_ovl8_80384460(Unk80372790* arg0, UnkA1* arg1) {
    return new Unk803844C4(arg1, arg0, (char*)arg1->unk24);
}

Unk803844C4::Unk803844C4() {
}

Unk803844C4::Unk803844C4(UnkA1* arg1, Unk80372790* arg2, char* arg3) : Unk803833A0(arg1, arg2) {
    if (arg3 != NULL) {
        this->func_ovl8_803839D0(arg3);
    }
    this->func_ovl8_80371D00();
}

Unk803844C4::~Unk803844C4() {
}

// FAKE: UNUSED so no clue what class this would need to be for
// Doesn't line up if part of Unk803844C4
s16 Unk803844C4::func_ovl8_803846F0(Unk803847A0* arg0) {
    return arg0->unk3E;
}

// FAKE: UNUSED so no clue what class this would need to be for
// Doesn't line up if part of Unk803844C4
void Unk803844C4::func_ovl8_803846F8(Unk803847A0* arg0, s32 arg1) {
    arg0->func_ovl8_80384B90(arg1);
    arg0->func_ovl8_80371D00();
}

// Probably wrong too? but unused
void Unk803844C4::func_ovl8_80384748() {
    this->func_ovl8_803837F0();
}

void Unk803844C4::func_ovl8_80384774() {
    this->func_ovl8_8038388C();
}
