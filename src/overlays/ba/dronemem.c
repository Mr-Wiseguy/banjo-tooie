#include "ba/dronemem.h"

void badronemem_entrypoint_0(PlayerState* arg0, s32 arg1) {
    arg0->unk18C = heap_alloc(arg1);
}

void badronemem_entrypoint_1(PlayerState* arg0) {
    heap_free(arg0->unk18C);
    arg0->unk18C = NULL;
}

void badronemem_entrypoint_2(PlayerState* arg0) {}

void badronemem_entrypoint_3(PlayerState* arg0) {
    arg0->unk18C = 0;
}