#ifndef _OVL8_25_2_H
#define _OVL8_25_2_H

#include "ovl8_5.hpp"

class Unk803847A0 : public Unk80372790_Unk28 {
public:
    Unk803847A0(UnkA1* arg1, Unk80372790* arg2, char** arg3);
    virtual ~Unk803847A0();
    virtual void func_ovl8_80371D00(void);
    virtual void func_ovl8_80384AE8(char** arg1);
    virtual s32 func_ovl8_80384B90(s32 arg1);
    virtual void func_ovl8_80384BD4(void);
    virtual void func_ovl8_80384C0C(void);
    virtual s16 func_ovl8_80384C44(void);
    virtual void func_ovl8_80384C4C(s32 arg1);
    virtual void func_ovl8_80384D58();
    virtual void func_ovl8_80384DC4();
    virtual void func_ovl8_80384E30(Sprite* arg1, DBMenuPosition* arg2, s32 arg3);
    virtual void func_ovl8_80384F3C(Sprite* arg1, DBMenuPosition* arg2, s32 arg3);
    virtual s32 func_ovl8_80373AC4(Vec2h arg1);
    virtual s32 func_ovl8_80373828(menuCursorStruct* arg1);

    s16 unk3C;
    s16 unk3E;
    char** unk40;
    s16 unk44;
    s16 unk46;
    s32 unk48;
};

#endif // _OVL8_25_2_H
