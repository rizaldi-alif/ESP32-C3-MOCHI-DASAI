#ifndef LOOKLEFT_H
#define LOOKLEFT_H

#include <Arduino.h>

class U8G2;

// --- Deklarasi Eksternal untuk Data Bitmap ---
// Menggunakan 'extern' karena definisi aslinya ada di lookLeft.cpp
extern const unsigned char look_left_bitmap_00[];
extern const unsigned char look_left_bitmap_01[];
extern const unsigned char look_left_bitmap_02[];
extern const unsigned char look_left_bitmap_03[];
extern const unsigned char look_left_bitmap_04[];
extern const unsigned char look_left_bitmap_05[];
extern const unsigned char look_left_bitmap_06[];
extern const unsigned char look_left_bitmap_07[];
extern const unsigned char look_left_bitmap_08[];
extern const unsigned char look_left_bitmap_09[];
extern const unsigned char look_left_bitmap_10[];
extern const unsigned char look_left_bitmap_11[];
extern const unsigned char look_left_bitmap_12[];
extern const unsigned char look_left_bitmap_13[];
extern const unsigned char look_left_bitmap_14[];
extern const unsigned char look_left_bitmap_15[];
extern const unsigned char look_left_bitmap_16[];
extern const unsigned char look_left_bitmap_17[];
extern const unsigned char look_left_bitmap_18[];
extern const unsigned char look_left_bitmap_19[];
extern const unsigned char look_left_bitmap_20[];
extern const unsigned char look_left_bitmap_21[];
extern const unsigned char look_left_bitmap_22[];
extern const unsigned char look_left_bitmap_23[];
extern const unsigned char look_left_bitmap_24[];
extern const unsigned char look_left_bitmap_25[];
extern const unsigned char look_left_bitmap_26[];
extern const unsigned char look_left_bitmap_27[];
extern const unsigned char look_left_bitmap_28[];
extern const unsigned char look_left_bitmap_29[];
extern const unsigned char look_left_bitmap_30[];
extern const unsigned char look_left_bitmap_31[];
extern const unsigned char look_left_bitmap_32[];
extern const unsigned char look_left_bitmap_33[];
extern const unsigned char look_left_bitmap_34[];
extern const unsigned char look_left_bitmap_35[];
extern const unsigned char look_left_bitmap_36[];
extern const unsigned char look_left_bitmap_37[];
extern const unsigned char look_left_bitmap_38[];
extern const unsigned char look_left_bitmap_39[];
extern const unsigned char look_left_bitmap_40[];
extern const unsigned char look_left_bitmap_41[];
extern const unsigned char look_left_bitmap_42[];
extern const unsigned char look_left_bitmap_43[];
extern const unsigned char look_left_bitmap_44[];
extern const unsigned char look_left_bitmap_45[];
extern const unsigned char look_left_bitmap_46[];
extern const unsigned char look_left_bitmap_47[];
extern const unsigned char look_left_bitmap_48[];
extern const unsigned char look_left_bitmap_49[];
extern const unsigned char look_left_bitmap_50[];
extern const unsigned char look_left_bitmap_51[];
extern const unsigned char look_left_bitmap_52[];
extern const unsigned char look_left_bitmap_53[];
extern const unsigned char look_left_bitmap_54[];
extern const unsigned char look_left_bitmap_55[];
extern const unsigned char look_left_bitmap_56[];
extern const unsigned char look_left_bitmap_57[];
extern const unsigned char look_left_bitmap_58[];
extern const unsigned char look_left_bitmap_59[];
extern const unsigned char look_left_bitmap_60[];
extern const unsigned char look_left_bitmap_61[];
extern const unsigned char look_left_bitmap_62[];
extern const unsigned char look_left_bitmap_63[];

// --- Array dari Pointer ke Bitmap ---
extern const int look_left_bitmap_allArray_LEN;
extern const unsigned char *look_left_bitmap_allArray[];

class LookLeftAnimation
{
public:
    LookLeftAnimation(U8G2 *display, const unsigned char *bitmaps[], int frameCount);
    void draw();
    void reset();
    bool isFinished();

private:
    U8G2 *_display;
    const unsigned char **_bitmaps;
    int _totalFrames;
    int _currentFrame;
};

#endif // LOOKLEFT_H