#ifndef _OVL8_20_H
#define _OVL8_20_H

#include "ovl8_13_3.hpp"
#include "ovl8_17.hpp"

class Unk803827A8 : public Unk8037E830, public Unk80381130 {
public:
    static void* operator new(size_t size) {
        return ::operator new(size);
    }
    static void* func_ovl8_80382710(Unk80372790* arg0, UnkA1* arg1);
    Unk803827A8();
    Unk803827A8(UnkA1* arg1, s32 arg2, char** arg3, Unk80372790* arg4);
    virtual ~Unk803827A8();
    virtual void func_ovl8_80371D00(void);
    virtual s32 func_ovl8_80373828(menuCursorStruct* arg1);
    virtual void func_ovl8_80373694(f32 arg1);
};

#endif // _OVL8_20_H
