idf_component_register(
    SRCS
        "my_guitar_fx_effects.c" 
        "src/effects/dbfs_meter.c"
        "src/effects/tuner.c"
        "src/effects/delay.c"
        "src/effects/distortion.c" 
        "src/ui/tuner_ui.c" 
        "src/ui/delay_ui.c"
        "src/ui/distortion_ui.c"
                    
    INCLUDE_DIRS 
        "include"

    REQUIRES 
        my_guitar_fx_ui
)