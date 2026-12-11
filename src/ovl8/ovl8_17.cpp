#include "ovl8_17.hpp"
#include "ovl8_15_2.hpp"

extern "C" {
#include "string.h"
}

extern "C" void stringCopy(char* target, char* source);

char D_ovl8_8038BC30[] = "---";

Unk80381130::Unk80381130() {

}

Unk80381130::Unk80381130(char** arg1, Unk80372790_Unk28* arg2) {
    this->unk4 = arg2;
    arg2->func_ovl8_803737DC(100000000.0f);
    func_ovl8_8038185C(arg1);
    stringCopy(this->unk4->ovl85unkC, D_ovl8_8038BC30);
    this->unk14 = 0;
    this->ovl817unk18 = 0;
    this->unk10 = this->unkC;
}

Unk80381130::~Unk80381130() {
    func_ovl8_80381908();
}

void Unk80381130::func_ovl8_8038125C(s32 arg1, char** arg2) {
    *arg2 = this->unk8[arg1 - 1];
}

void Unk80381130::func_ovl8_80381274(s32 arg1) {
    if (arg1 == 0) {
        this->unkC = 0;
        this->unk8[0] = NULL;
    } else {
        this->unk8[this->unkC - arg1] = NULL;
        this->unkC -= arg1;
    }
}

void Unk80381130::func_ovl8_803812BC(char** arg1) {

    if (this->unkC < this->unk10) {
        this->unkC++;
        this->unk8[this->unkC - 1] = *arg1;
        this->unk8[this->unkC] = 0;
    }
}

s32 Unk80381130::func_ovl8_80381308(menuCursorStruct* arg1) {
    static UnkA1 D_ovl8_8038BCE4 = {
        { { 0, 0 }, 0, 0 },
        { 0, 0, 0, 255 },
        { 0, 0, 0, 255 },
        1, 'POPM', 0, 0, 0, 0
    };
    Unk80380048* var_a2;
    f32 var_f0;
    f32 sp2C;
    void* temp_v0;

    if (this->unkC == 0) {
        return 1;
    }

    switch (this->unk4->unk24) {
        case 7:
            D_ovl8_8038BCE4.unk10 = 6;
            break;
        case 2:
            D_ovl8_8038BCE4.unk10 = 1;
            break;
        case 5:
            D_ovl8_8038BCE4.unk10 = 4;
            break;
    }

    D_ovl8_8038BCE4.unk0.pos.x = arg1->cursor_pos.x;
    D_ovl8_8038BCE4.unk0.pos.y = arg1->cursor_pos.y;

    D_ovl8_8038BCE4.unk8 = this->unk4->unk14;
    D_ovl8_8038BCE4.unkC = this->unk4->unk18;
    D_ovl8_8038BCE4.unk24 = this->unk8;

    sp2C = this->unk4->func_ovl8_8037367C();

    this->ovl817unk18 = 1;
    this->unk4->ovl85unk0 = 1.0f;
    this->unk4->func_ovl8_80371E04(1);

    if (this->unk14 != 0) {
        var_a2 = new Unk80380B6C(&D_ovl8_8038BCE4, this->unk8);
    } else {
        var_a2 = new Unk80380048(&D_ovl8_8038BCE4, this->unk8);
    }
    var_a2->func_ovl8_80371AC4();
    var_a2->unkAC = sp2C;
    var_a2->unk2C = this->unk4->unk2C;

    var_f0 = (u32)var_a2->func_ovl8_80380414();
    delete var_a2;

    this->ovl817unk18 = 0;
    this->unk4->ovl85unk0 = sp2C;
    this->unk4->func_ovl8_80371E04(1);
    this->unk4->ovl85unk20 = var_f0;

    if (var_f0 != 0.0f) {
        this->unk4->func_ovl8_80373694(var_f0);
        this->unk4->func_ovl8_80373A28(0.0f);
    }
    if ((var_f0 != 0.0f) && (var_f0 == sp2C)) {
        temp_v0 = this->unk4;
        this->unk4->func_ovl8_8037C358(this->unk4->unkC, (ovl8_803717E0*)(void*)temp_v0);
    }
    if ((var_f0 == 0.0f) && (sp2C == 0.0f)) {
        this->unk4->func_ovl8_80373694(0.0f);
    }
    return 1;
}

void Unk80381130::func_ovl8_80381710(s32 arg1) {
    f32 temp_f0;

    this->unk4->ovl85unk0 = arg1;
    temp_f0 = this->unk4->ovl85unk0;
    if ((temp_f0 > 0.0f) && (temp_f0 <= this->unkC)) {
        this->unk4->func_ovl8_80373930(this->unk8[arg1 - 1]);
    } else {
        this->unk4->func_ovl8_80373930(D_ovl8_8038BC30);
    }
}

void Unk80381130::func_ovl8_803817C0(f32 arg1) {

    if (arg1 > 0.0f && this->unkC >= (s32)arg1) {
        this->unk4->func_ovl8_80373930(this->unk8[(s32)arg1 - 1]);
    } else {
        this->unk4->func_ovl8_80373930(D_ovl8_8038BC30);
    }
}

void Unk80381130::func_ovl8_8038185C(char** arg1) {
    s32 i;
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    char** var_v0;
    char** var_v1;

    Unk8037FC1C::func_ovl8_8037FF40(arg1, &this->unkC, &sp40, &sp3C, &sp38);
    this->unk8 = (char**)__osMalloc((this->unkC + 1) * sizeof(char*));

    if (this->unk8 != NULL) {
        if (this->unkC != 0) {
            var_v0 = this->unk8;
            for (var_v1 = arg1, i = 0; i < this->unkC; var_v1++, i++) {
                var_v0[i] = *var_v1;
            }
            
            var_v0[i] = NULL;
        }
    }
}

void Unk80381130::func_ovl8_80381908() {
    if (this->unk8 != 0) {
        __osFree(this->unk8);
    }
}

Unk80381934::Unk80381934(s16* arg1, Unk80372790_Unk28* arg2) {
    s32 size;

    this->unk4 = arg2;
    arg2->func_ovl8_803737DC(100000000.0f);
    this->unk10 = this->unkC = *arg1;
    this->unk14 = 1;
    size = sizeof(Unk80381934_Unk8_Header) + this->unkC * (2 * sizeof(char*));
    this->unk8 = (char**)__osMalloc(size);
    memcpy(this->unk8, arg1, size);
}

void Unk80381934::func_ovl8_80381274(s32 arg1) {
    if (arg1 == 0) {
        this->unkC = 0;
        ((Unk80381934_Unk8*)this->unk8)->unkC[0] = NULL;
        ((Unk80381934_Unk8*)this->unk8)->header.unk0 = 0;
    } else {
        ((Unk80381934_Unk8*)this->unk8)->unkC[(this->unkC - arg1) * 2] = NULL;
        this->unkC -= arg1;
        ((Unk80381934_Unk8*)this->unk8)->header.unk0 -= arg1;
    }
}

void Unk80381934::func_ovl8_8038125C(s32 arg1, char** arg2) {
    arg2[0] = ((Unk80381934_Unk8*)this->unk8)->unkC[(arg1 - 1) * 2 + 0];
    arg2[1] = ((Unk80381934_Unk8*)this->unk8)->unkC[(arg1 - 1) * 2 + 1];
}

void Unk80381934::func_ovl8_803812BC(char** arg1) {

    if (this->unkC < this->unk10) {
        this->unkC++;
        ((Unk80381934_Unk8*)this->unk8)->unkC[(this->unkC - 1) * 2 + 0] = arg1[0];
        ((Unk80381934_Unk8*)this->unk8)->unkC[(this->unkC - 1) * 2 + 1] = arg1[1];
        ((Unk80381934_Unk8*)this->unk8)->header.unk0++;
    }
}

void Unk80381934::func_ovl8_80381710(s32 arg1) {
    this->unk4->ovl85unk0 = arg1;
}

void Unk80381934::func_ovl8_803817C0(f32 arg1) {

}
