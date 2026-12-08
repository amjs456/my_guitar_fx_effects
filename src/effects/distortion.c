#include "effects/distortion.h"

#include <math.h>

float distortion(float data, void *args){
    distortion_args_t *distortion_args = (distortion_args_t *)args;
    float gain_db = (float)distortion_args->gain_db;
    if(gain_db < 0.0f) {
        gain_db = 0.0f;
    }
    if(gain_db > 40.0f){
        gain_db = 40.0f;
    }
    float gain = powf(10.0f, gain_db / 20.0f);
    float gained = data * gain;
    float distorted = tanhf(gained);
    return distorted;
}