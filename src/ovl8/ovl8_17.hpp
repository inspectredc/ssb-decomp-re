#ifndef _OVL8_17_H
#define _OVL8_17_H

#include "ovl8_5.hpp"

class Unk80381130 {
public:
    Unk80381130();
    Unk80381130(char** arg1, Unk80372790_Unk28* arg2);
    virtual ~Unk80381130();
    virtual void func_ovl8_8038125C(s32 arg1, char** arg2);
    virtual void func_ovl8_80381274(s32 arg1);
    virtual void func_ovl8_803812BC(char** arg1);
    virtual s32 func_ovl8_80381308(menuCursorStruct* arg1);
    virtual void func_ovl8_80381710(s32 arg1);
    virtual void func_ovl8_803817C0(f32 arg1);
    virtual void func_ovl8_8038185C(char** arg1);
    virtual void func_ovl8_80381908(void);

    u8 pad0[0x4];
    Unk80372790_Unk28* unk4;
    char** unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 ovl817unk18;
};

typedef struct Unk80381934_Unk8_Header {
    s16 unk0;
    u8 pad2[0xA];
} Unk80381934_Unk8_Header;

typedef struct Unk80381934_Unk8 {
    Unk80381934_Unk8_Header header;
    char** unkC; // variable
} Unk80381934_Unk8;

class Unk80381934 : public Unk80381130 {
public:
    Unk80381934(s16* arg1, Unk80372790_Unk28* arg2);

    virtual void func_ovl8_80381274(s32 arg1);
    virtual void func_ovl8_8038125C(s32 arg1, char** arg2);
    virtual void func_ovl8_803812BC(char** arg1);
    virtual void func_ovl8_80381710(s32 arg1);
    virtual void func_ovl8_803817C0(f32 arg1);
};

#endif // _OVL8_17_H
