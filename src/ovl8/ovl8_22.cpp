#include "ovl8_22.hpp"

extern "C" {
#include <sys/rdp.h>
#include <sys/obj.h>
#include <sys/objman.h>
}

extern "C" void func_ovl8_80376B60(s32 arg0, SYColorRGBA* arg1, void* arg2);

void* Unk80382DF4::func_ovl8_80382D90(Unk80372790* arg0, UnkA1* arg1) {
    return new Unk80382DF4(arg1, arg0, (GObj*)arg1->unk24);
}

Unk80382DF4::Unk80382DF4() {
    this->unk40 = NULL;
    this->unk3C = 3;
}

Unk80382DF4::Unk80382DF4(UnkA1* arg1, Unk80372790* arg2, GObj* arg3) : Unk80373C10(arg1, arg2) {
    this->unk40 = arg3;
    this->unk3C = 3;
}

Unk80382DF4::~Unk80382DF4() {
}

void Unk80382DF4::func_ovl8_80371ABC() {

}

void Unk80382DF4::func_ovl8_80383014(GObj* arg1) {
    Vp* vp;
    DBMenuPosition sp3C;

    this->unk40 = arg1;
    if (this->unk40 == NULL) {
        return;
    }
    this->func_ovl8_80371C2C(&sp3C);
    this->get4C()->func_ovl8_803719A4(&sp3C.pos);
    vp = &CObjGetStruct(this->unk40)->viewport;
    syRdpSetViewport(vp, sp3C.pos.x, sp3C.pos.y, sp3C.pos.x + sp3C.w, sp3C.pos.y + sp3C.h);
    CObjGetStruct(this->unk40)->projection.persp.aspect = (f32) sp3C.w / sp3C.h;
    func_8000A2B4(this->unk40, this->get4C()->func_ovl8_80372A3C());
    if (this->unk18.a != 0) {
        func_ovl8_80376B60(3, &this->unk18, &CObjGetStruct(this->unk40)->color);
        CObjGetStruct(this->unk40)->flags |= 2;
    }

    if (this->unk1C == 0) {
        this->unk40->flags |= 1;
    }
}

void Unk80382DF4::func_ovl8_80371DEC() {
    s32 pad = 0;
    s32 pad2 = 0;
    Vp* vp;
    DBMenuPosition sp3C;
    DBMenuPosition sp34;

    if (this->unk40 == NULL) {
        return;
    }
    this->get4C()->func_ovl8_80371C2C(&sp3C);
    this->func_ovl8_80371C2C(&sp34);
    vp = &CObjGetStruct(this->unk40)->viewport;
    syRdpSetViewport(vp, sp3C.pos.x + sp34.pos.x, sp3C.pos.y + sp34.pos.y, sp3C.pos.x + sp34.pos.x + sp34.w, sp3C.pos.y + sp34.pos.y + sp34.h);
}

void Unk80382DF4::func_ovl8_80371DFC() {

    if (this->unk40 == NULL) {
        return;
    }
    func_8000A2B4(this->unk40, this->get4C()->func_ovl8_80372A3C());
}

void Unk80382DF4::func_ovl8_80371DD0() {
    ovl8_803717E0::func_ovl8_80371DD0();
    if (this->unk40 == NULL) {
        return;
    }

    this->unk40->flags &= ~1;
}

void Unk80382DF4::func_ovl8_80371DDC() {
    ovl8_803717E0::func_ovl8_80371DDC();
    if (this->unk40 == NULL) {
        return;
    }

    this->unk40->flags |= 1;
}
