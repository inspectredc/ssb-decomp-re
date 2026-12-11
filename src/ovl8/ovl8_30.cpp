#include "ovl8_2.hpp"
#include "ovl8_13.hpp"
#include "ovl8_13_2.hpp"

extern Unk80372790* D_803903C0_1ACA90;
extern SYColorRGBA D_ovl8_80389F48;
extern SYColorRGBA D_ovl8_80389F4C;
extern Sprite* D_803903C4_1ACA94;
extern s32 D_803903C8_1ACA98;

extern "C" void func_ovl8_8037B3E4(Sprite*);
extern "C" Unk80372790* func_ovl8_80381C80(UnkA1* arg0);
extern "C" Sprite* func_ovl8_8037ACAC(s32, s32, s32, s32, s32);
extern "C" void func_ovl8_80377AEC(Sprite* arg0, DBMenuPosition* arg1, SYColorRGBA* arg2, s32 arg3);
extern "C" void func_ovl8_80378064(Sprite* arg0, DBMenuPosition* arg1, SYColorRGBA* arg2, s32 arg3);
extern "C" void func_ovl8_8037B85C(s32, s32*, s32*);
extern "C" void func_ovl8_80377108(UnkA1*, s32, s32);
extern "C" void func_ovl8_8037481C(Unk80372790*, s32 (*arg1)(s32, void*));
extern "C" void func_ovl8_8037488C(Unk80372790*);
extern "C" void func_ovl8_80386BE0(char*, void*);

void func_ovl8_803863A4(s32, s32, void*);
s32 func_ovl8_80386488(s32, void*);
void func_ovl8_803864CC(s32, UnkA1*);
void func_ovl8_8038649C(void);
void func_ovl8_80385F44(s32, char*);

UnkA1 D_ovl8_8038E1E0[] = {
	{
		{ { -10000, 0 }, 0, 0 },
		{ 0, 0, 0, 255 },
		{ 255, 255, 255, 255 },
		1, 'BFWN', 0, 0, 0, 0
	},
	{ 0 },
    { 0 },
    { 0 },
    { 0 },
    { 0 }
};

char D_ovl8_8038E2D0[] = "OK";

UnkA1 D_ovl8_8038E2D4 = {
	{ { 68, 4 }, 48, 16 },
	{ 0, 0, 0, 255 },
	{ 255, 255, 255, 255 },
	2, 'BTXB', 1, 0, 0, D_ovl8_8038E2D0
};

Gfx D_ovl8_8038E300[] = {
    gsSPEndDisplayList()
};

// 0x8038E308 - 16x16 RGBA16 bitmap pixel data (debug menu button icon)
// Raw bytes in assets/ovl8/ovl8_30_button.rgba16.bin; PNG preview alongside.
// Regenerated at extract time by tools/extractRawTex.py.
u16 D_ovl8_8038E308[16 * 16] = {
	#include <ovl8/ovl8_30_button.rgba16.inc.c>
};

Bitmap D_ovl8_8038E508 = {
	16, 16,
	0, 0,
	D_ovl8_8038E308,
	16, 0
};

Sprite D_ovl8_8038E518 = {
	0, 0,
	16, 16,
	1.0, 1.0,
	0, 0,
	SP_FASTCOPY | SP_TEXSHUF,
	0x1234,
	255, 255, 255, 255,
	0, 0,
	NULL,
	0, 1,
	1, 36,
	16, 16,
	G_IM_FMT_RGBA,
	G_IM_SIZ_16b,
	&D_ovl8_8038E508,
	NULL,
	NULL,
	0, 0
};

Sprite* D_ovl8_8038E55C[] = { &D_ovl8_8038E518, NULL };

UnkA1 D_ovl8_8038E564 = {
	{ { 4, 4 }, 16, 16 },
	{ 0, 0, 0, 255 },
	{ 255, 255, 255, 255 },
	2, 'BBTN', 0, 0, 0, D_ovl8_8038E55C
};

void func_ovl8_80385E10(char* arg0, ...) {
    func_ovl8_803863A4(0x30, 1, &arg0);
    D_ovl8_8038E1E0[1] = D_ovl8_8038E564;
    D_803903C0_1ACA90 = func_ovl8_80381C80(D_ovl8_8038E1E0);
}

void func_ovl8_80385E98(s32 arg0) {
    func_ovl8_803863A4(arg0, 0, NULL);
    D_803903C0_1ACA90 = func_ovl8_80381C80(D_ovl8_8038E1E0);
    func_ovl8_8037481C(D_803903C0_1ACA90, func_ovl8_80386488);
}

void func_ovl8_80385EE4(void) {
    func_ovl8_8038649C();
}

void func_ovl8_80385F04(char* arg0, ...) {
    char sp18[0x100];

    func_ovl8_80386BE0(sp18, &arg0);
    func_ovl8_80385F44(1, sp18);
}

void func_ovl8_80385F44(s32 arg0, char* arg1) {
    Unk8038FB90 sp34;
    DBMenuPosition sp2C;
    Sprite* temp_s0;
    s32 sp24;

    temp_s0 = (Sprite*)D_ovl8_8038E1E0[0].unk24;
    sp2C = D_ovl8_8038E1E0[0].unk0;
    sp2C.pos.x = sp2C.pos.y = 0;
    func_ovl8_80377AEC(temp_s0, &sp2C, &D_ovl8_80389F48, 4);
    func_ovl8_80378064(temp_s0, &sp2C, &D_ovl8_80389F4C, 4);
    sp2C.pos.x = sp2C.pos.y = 2;
    sp2C.w -= 4;
    sp2C.h -= 4;
    func_ovl8_80378064(temp_s0, &sp2C, &D_ovl8_80389F4C, 4);
    if (arg1 != NULL) {
        func_ovl8_8037D95C(&sp34);
        func_ovl8_8037D9B4(&D_ovl8_8038E1E0[0].unkC);
        sp24 = func_ovl8_8037E7A8(arg1);
        if (arg0 == 1) {
            func_ovl8_8037DFCC(sp2C.pos.x + (sp2C.w / 2) - (sp24 / 2), sp2C.pos.y + (sp2C.h / 2) - (func_ovl8_8037E80C() / 2));
        } else {
            func_ovl8_8037DFCC(4, sp2C.pos.y + (sp2C.h / 2) - (func_ovl8_8037E80C() / 2));
        }
        func_ovl8_8037DD60(temp_s0, arg1);
        func_ovl8_8037D908(&sp34);
    }
}

void func_ovl8_8038612C(char* arg0, ...) {

    func_ovl8_803863A4(0x50, 0, &arg0);
    D_ovl8_8038E2D4.unk24 = (void*)"OK";
    D_ovl8_8038E1E0[1] = D_ovl8_8038E2D4;
    func_ovl8_803864CC(1, &D_ovl8_8038E1E0[1]);
    D_ovl8_8038E1E0[1].unk18 = 1;
    D_803903C0_1ACA90 = func_ovl8_80381C80(D_ovl8_8038E1E0);
    func_ovl8_8037481C(D_803903C0_1ACA90, func_ovl8_80386488);
    while (1 != D_803903C8_1ACA98) {
        gcSleepCurrentGObjThread(1);
    }
    func_ovl8_8038649C();
}

s32 func_ovl8_80386228(char* arg0, ...) {

    func_ovl8_803863A4(0x50, 0, &arg0);
    D_ovl8_8038E2D4.unk24 = (void*)"YES";
    D_ovl8_8038E1E0[1] = D_ovl8_8038E2D4;
    func_ovl8_803864CC(1, &D_ovl8_8038E1E0[1]);
    D_ovl8_8038E1E0[1].unk18 = 1;
    D_ovl8_8038E2D4.unk24 = (void*)"N O";
    D_ovl8_8038E1E0[2] = D_ovl8_8038E2D4;
    func_ovl8_803864CC(2, &D_ovl8_8038E1E0[2]);
    D_ovl8_8038E1E0[2].unk18 = 2;
    D_803903C0_1ACA90 = func_ovl8_80381C80(D_ovl8_8038E1E0);
    func_ovl8_8037481C(D_803903C0_1ACA90, func_ovl8_80386488);
    while ((1 != D_803903C8_1ACA98) && (2 != D_803903C8_1ACA98)) {
        gcSleepCurrentGObjThread(1);
    }
    func_ovl8_8038649C();
    return D_803903C8_1ACA98;
}

void func_ovl8_803863A4(s32 arg0, s32 arg1, void* arg2) {
    s32 sp134;
    s32 var_v1;
    s32 sp12C;
    s32 sp128;
    s32 height;
    char sp24[0x100];

    if (arg2 != NULL) {
        func_ovl8_80386BE0(sp24, arg2);
        var_v1 = func_ovl8_8037E7A8(sp24);
    } else {
        var_v1 = 0;
    }
    sp134 = sp12C = var_v1 + arg0;
    if (sp134 > 280) {
        sp134 = 280;
    }
    sp128 = 24;
    height = 24;
    func_ovl8_8037B85C(2, &sp12C, &sp128);
    D_803903C4_1ACA94 = func_ovl8_8037ACAC(sp134, 24, 2, sp12C, sp128);
    D_ovl8_8038E1E0[0].unk24 = D_803903C4_1ACA94;
    D_ovl8_8038E1E0[0].unk0.w = sp134;
    D_ovl8_8038E1E0[0].unk0.h = height;
    func_ovl8_80385F44(arg1, sp24);
    func_ovl8_80377108(&D_ovl8_8038E1E0[1], 0, 200);
    D_803903C8_1ACA98 = 0;
}

s32 func_ovl8_80386488(s32 arg0, void* arg1) {
    D_803903C8_1ACA98 = arg0;
    return 0;
}

void func_ovl8_8038649C(void) {
    func_ovl8_8037B3E4(D_803903C4_1ACA94);
    func_ovl8_8037488C(D_803903C0_1ACA90);
}

void func_ovl8_803864CC(s32 arg0, UnkA1* arg1) {
    s32 temp_v1;

    temp_v1 = func_ovl8_8037E7A8((char*)arg1->unk24) + 4;
    arg1->unk0.pos.x = D_ovl8_8038E1E0[0].unk0.w - (arg0 * temp_v1) - (arg0 * 2) - 4;
    arg1->unk0.pos.y = 4;
    arg1->unk0.w = temp_v1;
    arg1->unk0.h = 0x10;
}
