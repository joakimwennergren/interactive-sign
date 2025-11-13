/**
 * @file index_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "index_gen.h"
#include "interactive_sign.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * index_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_light;
    static lv_style_t style_dark;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_light);
        lv_style_set_bg_color(&style_light, ACCENT2_50_LIGHT);

        lv_style_init(&style_dark);
        lv_style_set_bg_color(&style_dark, ACCENT2_50_DARK);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
    lv_obj_set_name_static(lv_obj_0, "index_#");
    lv_obj_set_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_bg_image_src(lv_obj_0, afry_background, 0);

    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_0);
    lv_label_set_text(lv_label_0, "Göran robinsson");
    lv_obj_set_width(lv_label_0, lv_pct(100));
    lv_obj_set_style_text_font(lv_label_0, campton_neue_64, 0);
    lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xffffff), 0);
    lv_obj_set_style_margin_left(lv_label_0, 20, 0);
    lv_obj_set_style_margin_top(lv_label_0, 20, 0);
    
    lv_obj_t * lv_label_1 = lv_label_create(lv_obj_0);
    lv_label_set_text(lv_label_1, "+46 73 77 444 27");
    lv_obj_set_width(lv_label_1, lv_pct(100));
    lv_obj_set_style_text_font(lv_label_1, campton_neue_36, 0);
    lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xffffff), 0);
    lv_obj_set_style_margin_left(lv_label_1, 20, 0);
    lv_obj_set_style_margin_top(lv_label_1, -10, 0);
    
    lv_obj_t * lv_label_2 = lv_label_create(lv_obj_0);
    lv_label_set_text(lv_label_2, "goran.robinsson@afry.com");
    lv_obj_set_width(lv_label_2, lv_pct(100));
    lv_obj_set_style_text_font(lv_label_2, campton_neue_36, 0);
    lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xffffff), 0);
    lv_obj_set_style_margin_left(lv_label_2, 20, 0);
    lv_obj_set_style_margin_top(lv_label_2, -5, 0);
    
    lv_obj_t * lv_label_3 = lv_label_create(lv_obj_0);
    lv_label_set_text(lv_label_3, "Närmsta chef: Robin göransson");
    lv_obj_set_width(lv_label_3, lv_pct(100));
    lv_obj_set_style_text_font(lv_label_3, campton_neue_36, 0);
    lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0xffffff), 0);
    lv_obj_set_style_margin_left(lv_label_3, 20, 0);
    lv_obj_set_style_margin_top(lv_label_3, -5, 0);
    
    lv_obj_t * lv_label_4 = lv_label_create(lv_obj_0);
    lv_label_set_text(lv_label_4, "DS West 3");
    lv_obj_set_width(lv_label_4, lv_pct(100));
    lv_obj_set_style_text_font(lv_label_4, campton_neue_36, 0);
    lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xffffff), 0);
    lv_obj_set_style_margin_left(lv_label_4, 20, 0);
    lv_obj_set_style_margin_top(lv_label_4, -5, 0);
    
    lv_obj_t * lv_label_5 = lv_label_create(lv_obj_0);
    lv_label_set_text(lv_label_5, "6A32");
    lv_obj_set_width(lv_label_5, lv_pct(100));
    lv_obj_set_style_text_font(lv_label_5, campton_neue_36, 0);
    lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0xffffff), 0);
    lv_obj_set_style_margin_left(lv_label_5, 20, 0);
    lv_obj_set_style_margin_top(lv_label_5, -5, 0);
    
    lv_obj_t * button_0 = button_create(lv_obj_0, "Upptagen i ett möte");
    lv_obj_set_width(button_0, LV_SIZE_CONTENT);
    lv_obj_set_style_margin_left(button_0, 600, 0);
    lv_obj_set_style_margin_top(button_0, 140, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

