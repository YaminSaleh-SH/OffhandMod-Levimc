// OffhandMod - By MCYAMINMODS
// زر تبديل اليد + زر استخدام اليد الثانية
// تنبيه: أسماء الـ headers والدوال أدناه مبنية على وصف الوثائق،
// وقد تحتاج تعديلًا ليطابق ملفات SDK الفعلية.
// قارنها مع: levilaunchroid/examples/full-cpp-mod

#include <pl/ModMenu.h>        // TODO: تحقق من اسم الـ header في SDK
#include <android/log.h>

#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, "OffhandMod", __VA_ARGS__)

// ---- 1) دوال الإجراءات (هنا يوضع الربط باللعبة) ----

static void swapHands() {
    // TODO: استدعاء "تبديل الغرض بين اليدين" لإصدار 26.70.
    // الأسهل: إرسال ضغطة مفتاح F عبر Input API الخاص بالـ launcher.
    LOGI("swap hands pressed");
}

static void useOffhand() {
    // TODO: استخدام الغرض في اليد الثانية.
    // يحتاج hook على دالة الاستخدام داخل libminecraftpe.so (عنوان/signature).
    LOGI("use offhand pressed");
}

// ---- 2) تسجيل الزرين على الشاشة ----

static void registerButtons() {
    // TODO: تحقق من توقيع ButtonBuilder في الوثائق/المثال.
    pl::modmenu::ButtonBuilder("offhandmod_swap")
        .svgIcon("assets/swap.svg")
        .sizeScale(1.0f, 1.0f)
        .onClick([] { swapHands(); })
        .build();

    pl::modmenu::ButtonBuilder("offhandmod_use")
        .svgIcon("assets/use.svg")
        .sizeScale(1.0f, 1.0f)
        .onClick([] { useOffhand(); })
        .build();
}

// ---- 3) دورة حياة المود ----
// TODO: عدّل هذا الجزء ليطابق PL_REGISTER_MOD في المثال الرسمي.
struct OffhandModLifecycle {
    bool enable()  { registerButtons(); return true; }
    bool disable() {
        pl::modmenu::unregisterButton("offhandmod_swap");
        pl::modmenu::unregisterButton("offhandmod_use");
        return true;
    }
};
PL_REGISTER_MOD(OffhandModLifecycle);
