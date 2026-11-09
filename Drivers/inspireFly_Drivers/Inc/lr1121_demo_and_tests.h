#ifndef LR1121_DEMO_AND_TESTS_H
#define LR1121_DEMO_AND_TESTS_H

#include <stdint.h>


int basic_receive(const void* radio, uint8_t* out_buffer, uint16_t max_len);

int demo_send(const void* radio_context, int seconds);

int demo_receive(const void* radio_context, int seconds);

#endif
