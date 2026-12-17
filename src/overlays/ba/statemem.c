#include "ba/statemem.h"

void bastatemem_entrypoint_0(PlayerState* self, s32 arg1)
{
    self->stateMem = heap_alloc(arg1);
}

void bastatemem_entrypoint_1(PlayerState* self) {
    heap_free(self->stateMem);
    self->stateMem = NULL;
}

void bastatemem_entrypoint_2(PlayerState* self)
{
}

void bastatemem_entrypoint_3(PlayerState* self) {
    self->stateMem = NULL;
}