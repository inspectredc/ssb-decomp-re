#ifndef _OVL8_15_2_H
#define _OVL8_15_2_H

#include "ovl8_15.hpp"
#include "ovl8_3_2.hpp"
#include "ovl8_7.hpp"

class Unk8037FC1C : public Unk8037F300, public Unk80372430 {
public:
    static void* func_ovl8_8037FBC0(Unk80372790* arg0, UnkA1* arg1);
    Unk8037FC1C();
    Unk8037FC1C(UnkA1* arg1, Unk80372790* arg2);
    virtual ~Unk8037FC1C();

    virtual void func_ovl8_80371ABC(void);
    virtual void func_ovl8_80371AC4(void);
    static void func_ovl8_8037FF40(void* arg0, s32* arg1, s32* arg2, s32* arg3, s32* arg4);

    Sprite* unkBC;
};

class Unk80380048 : public Unk80376530 {
public:
    Unk80380048(UnkA1* arg1, char** arg2);
    virtual ~Unk80380048();

    virtual void func_ovl8_80371AC4(void);
    s32 func_ovl8_80380414(void);
    virtual void func_ovl8_80371D00(void);
    virtual s32 func_ovl8_80371C1C(menuCursorStruct* arg1);
    virtual void func_ovl8_803806C0(void*, s32*, s32*, s32*, s32*);
    s32 func_ovl8_80380704(void);
    s32 func_ovl8_80380920(void);
    void func_ovl8_80380AD0(void);

    s32 unkAC;
    s32 unkB0;
    char** unkB4;
    s32 unkB8;
    s32 unkBC;
    Sprite* unkC0;
    s32 unkC4;
};

typedef struct Unk80380048_UnkA2 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    void* unk8;
    u8** unkC;
} Unk80380048_UnkA2;

class Unk80380B6C : public Unk80380048 {
public:
    Unk80380B6C(UnkA1* arg1, char** arg2);

    virtual void func_ovl8_80371D00(void);
    virtual void func_ovl8_803806C0(void* arg1, s32* arg2, s32* arg3, s32* arg4, s32* arg5);
};

#endif // _OVL8_15_2_H
