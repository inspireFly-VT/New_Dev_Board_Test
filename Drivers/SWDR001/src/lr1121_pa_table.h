#ifndef LR1121_PA_TABLE_H
#define LR1121_PA_TABLE_H

#include <stdint.h>
#include "lr11xx_radio_types.h"   // already in your driver

typedef struct {
    int8_t                power;      // value to pass to lr11xx_radio_set_tx_params()
    lr11xx_radio_pa_cfg_t pa_config;  // value to pass to lr11xx_radio_set_pa_cfg()
} smtc_shield_lr11xx_pa_pwr_cfg_t;

const smtc_shield_lr11xx_pa_pwr_cfg_t* smtc_shield_lr11xxdis_get_pa_pwr_cfg(uint32_t rf_freq_in_hz,
                                                                          int8_t expected_output_pwr_in_dbm);

const smtc_shield_lr11xx_pa_pwr_cfg_t* smtc_shield_lr11xxgis_get_pa_pwr_cfg(uint32_t rf_freq_in_hz,
                                                                          int8_t expected_output_pwr_in_dbm);
#endif
