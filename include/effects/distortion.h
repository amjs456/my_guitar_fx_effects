#ifndef DISTORTION_H
#define DISTORTION_H

#include <stdint.h>

typedef struct {
    int gain_db;
} distortion_args_t;

float distortion(float data, void *args);

#endif