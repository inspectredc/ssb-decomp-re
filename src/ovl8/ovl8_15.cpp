#include "ovl8_15.hpp"
#include "ovl8_13.hpp"

Unk8038ADD0 D_ovl8_8038ADD0[] = {
	{ 0, 0, 0x8000, 0x8000, 100 },
	{ 0, 0, 0x8001, 0, 93 },
	{ 0, 0, 0, 0x8001, 93 },
	{ 0x8001, 2, 0x8001, 0x8001, 47 },
	{ 2, 0x8001, 0x8001, 0x8001, 47 },
	{ 0x8000, 2, 0x8000, 0x8000, 27 },
	{ 2, 0x8000, 0x8000, 0x8000, 27 },
	{ 0x8000, 0, 0x8000, 0, 80 },
	{ 0x8001, 1, 0x8001, 1, 80 },
	{ 1, 0x8001, 1, 0x8001, 80 },
	{ 0, 0x8000, 0, 0x8000, 80 },
	{ 0x8000, 1, 0x8000, 1, 47 },
	{ 1, 0x8000, 1, 0x8000, 47 },
	{ 2, 2, 0x8002, 0x8002, 80 },
	{ 0x7FFF, 0, 0, 0, 0 }
};

Unk8038ADD0 D_ovl8_8038AE84[] = {
	{ 0, 0, 0x8000, 0x8000, 100 },
	{ 0, 0, 0x8002, 0, 27 },
	{ 0, 0, 0, 0x8002, 27 },
	{ 1, 1, 0x8002, 1, 47 },
	{ 1, 1, 1, 0x8002, 47 },
	{ 0x8001, 0, 0x8001, 0, 47 },
	{ 0, 0x8001, 0, 0x8001, 47 },
	{ 0x8000, 0, 0x8000, 0, 80 },
	{ 0x8001, 1, 0x8001, 1, 80 },
	{ 1, 0x8001, 1, 0x8001, 80 },
	{ 0, 0x8000, 0, 0x8000, 80 },
	{ 0x8000, 1, 0x8000, 0x8000, 93 },
	{ 1, 0x8000, 0x8000, 0x8000, 93 },
	{ 2, 2, 0x8002, 0x8002, 80 },
	{ 0x7FFF, 0, 0, 0, 0 }
};

extern "C" void func_ovl8_8037B46C(Sprite*, DBMenuPosition*, Unk8038ADD0*, SYColorRGBA*);
extern "C" u32 func_ovl8_80377244(void);
extern "C" void func_ovl8_8037726C(Vec2h*);

Unk8037F300::Unk8037F300() {
}

Unk8037F300::Unk8037F300(UnkA1* arg1, Unk80372790* arg2) : Unk80372790_Unk28(arg1, arg2) {
    this->ovl815unk40 = 0x10;
    this->ovl815unk3C = (arg1->unk0.h < arg1->unk0.w) ? 0 : 1;
    this->ovl85unk4 = 0.0f;
    this->ovl85unk8 = (this->ovl815unk3C != 0) ? this->unk2.h : this->unk2.w;
    this->ovl815unk44 = D_ovl8_8038ADD0;
    this->ovl815unk48 = D_ovl8_8038AE84;
}

Unk8037F300::~Unk8037F300() {
}

void Unk8037F300::func_ovl8_80371D00() {
    DBMenuPosition sp38;
    DBMenuPosition sp30;
    Sprite* sp2C;

    sp2C = this->func_ovl8_80371CB8();
    this->func_ovl8_80371C50(&sp38);
    func_ovl8_8037B46C(sp2C, &sp38, this->ovl815unk48, &this->unk18);
    this->func_ovl8_8037F668(&sp30);
    sp30.pos.x += sp38.pos.x;
    sp30.pos.y += sp38.pos.y;
    func_ovl8_8037B46C(sp2C, &sp30, this->ovl815unk44, &this->unk18);
}

void Unk8037F300::func_ovl8_8037F654(s16 arg1) {
    this->ovl815unk40 = arg1;
}

void Unk8037F300::func_ovl8_8037F668(DBMenuPosition* arg1) {
    DBMenuPosition sp30;
    f32 temp_fa0;
    f32 temp_fv1;
    f32 temp_f14;

    this->func_ovl8_80371C8C(&sp30);
    temp_f14 = this->ovl85unk8 - this->ovl85unk4;
    if (this->ovl815unk3C == 0) {
        temp_fv1 = sp30.w - this->ovl815unk40;
        temp_fa0 = temp_fv1 * ((this->ovl85unk0 - this->ovl85unk4) / temp_f14);
        arg1->pos.x = temp_fa0;
        arg1->pos.y = sp30.pos.y;
        arg1->w = this->ovl815unk40;
        arg1->h = sp30.h;
    } else {
        temp_fv1 = sp30.h - this->ovl815unk40;
        temp_fa0 = (temp_fv1 * ((this->ovl85unk0 - this->ovl85unk4) / temp_f14));
        arg1->pos.x = sp30.pos.x;
        arg1->pos.y = (sp30.h - this->ovl815unk40) - temp_fa0;
        arg1->w = sp30.w;
        arg1->h = this->ovl815unk40;
    }
}

s32 Unk8037F300::func_ovl8_80373AC4(Vec2h arg1) {
    DBMenuPosition sp28;
    DBMenuPosition sp20;

    this->func_ovl8_80371C8C(&sp20);
    this->func_ovl8_8037F668(&sp28);

    if (func_ovl8_80377168(arg1, &sp28) == 0) {
        return 2;
    }
    return 1;
}

s32 Unk8037F300::func_ovl8_80373828(menuCursorStruct* arg1) {
    Vec2h sp5C;
    Vec2h sp58;
    DBMenuPosition sp50;
    s32 sp4C;
    DBMenuPosition sp44;
    f32 temp_f20;
    f32 var_f0;

    sp5C = arg1->cursor_pos;
    this->func_ovl8_803719C8(&sp5C);
    sp4C = this->func_ovl8_80373AC4(sp5C);
    if (sp4C == 0) {
        return 0;
    }

    this->func_ovl8_8037F668(&sp50);
    sp58.x = sp5C.x - sp50.pos.x;
    sp58.y = sp5C.y - sp50.pos.y;
    temp_f20 = this->ovl85unk8 - this->ovl85unk4;

    this->func_ovl8_80371C8C(&sp44);
    if (sp4C == 1) {
        while (func_ovl8_80377244() & this->unk2C.unk4) {
            if (this->ovl815unk3C == 0) {
                var_f0 = (((f32) ((sp5C.x - sp58.x) - sp44.pos.x) / (sp44.w - this->ovl815unk40)) * temp_f20) + this->ovl85unk4;
            } else {
                var_f0 = (((f32) (((sp44.pos.y + sp44.h) - sp5C.y) + sp58.y) / (sp44.h - this->ovl815unk40)) * temp_f20) + this->ovl85unk4;
            }
            this->func_ovl8_80373694(var_f0);
            func_ovl8_8037726C(&sp5C);
            this->func_ovl8_803719C8(&sp5C);

            if (sp5C.x < 0) {
                sp5C.x = 0;
            }
            if (sp5C.y < 0) {
                sp5C.y = 0;
            }

            if (sp5C.x >= sp44.w) {
                sp5C.x = sp44.w - 1;
            }

            if (sp5C.y >= sp44.h) {
                sp5C.y = sp44.h - 1;
            }
            if (this->ovl85unk2C != NULL) {
                this->ovl85unk2C(this);
            } else {
                this->func_ovl8_80373ABC();
            }
            gcSleepCurrentGObjThread(1);
        }
    } else if (sp4C == 2) {
        if (this->ovl815unk3C == 0) {
            var_f0 = ((((f32) sp5C.x - sp44.pos.x) / (sp44.w - this->ovl815unk40)) * temp_f20) + this->ovl85unk4;
        } else {
            var_f0 = ((((f32) sp5C.y - sp44.pos.y) / (sp44.h - this->ovl815unk40)) * temp_f20) + this->ovl85unk4;
        }
        this->func_ovl8_80373694(var_f0);
        if (this->ovl85unk2C != NULL) {
            this->ovl85unk2C(this);
        } else {
            this->func_ovl8_80373ABC();
        }
    }
    return 1;
}
