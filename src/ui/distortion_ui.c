#include "ui/distortion_ui.h"

#include "core/lv_obj.h"
#include "effects/distortion.h"
#include "layouts/flex/lv_flex.h"
#include "misc/lv_area.h"
#include "my_guitar_fx_ui_types.h"
#include "slider.h"

lv_obj_t *distortion_ui_create(lv_obj_t *parent, void *args){
    distortion_args_t *distortion_args = (distortion_args_t *)args;
    slider_config_t configs[] = {
    {"GAIN dB", "dB", 0.0f, 40.0f, &distortion_args->gain_db}
    };

    lv_obj_t *container = lv_obj_create(parent);
    lv_obj_set_name(container, "Distortion");
    lv_obj_set_size(container, lv_pct(100), LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(container, LV_FLEX_FLOW_COLUMN);

    const size_t config_count = sizeof(configs) / sizeof(slider_config_t);
    lv_obj_t *slider_container = create_slider(container, configs, config_count);
    return container;
}