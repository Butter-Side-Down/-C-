#include "timer.h"

//初始化计时器(获取频率)
void timer_init(Timer* timer)
{
    if (timer == NULL) return;
    QueryPerformanceFrequency(&timer->frequency);
    timer->start.QuadPart = 0;
    timer->end.QuadPart = 0;
    timer->elapsed_ms = 0.0;
}
//----------------------------------------
//开始计时
void timer_start(Timer* timer)
{
    if (timer == NULL) return;
    QueryPerformanceCounter(&timer->start);
}
//----------------------------------------
//停止计时并计算耗时
void timer_stop(Timer* timer)
{
    if (timer == NULL) return;
    QueryPerformanceCounter(&timer->end);
    timer->elapsed_ms = (double)(timer->end.QuadPart - timer->start.QuadPart)
        / timer->frequency.QuadPart * 1000.0;
}
//----------------------------------------
//获取最后一次计时的耗时(毫秒)
double timer_get_elapsed(Timer* timer)
{
    if (timer == NULL) return 0.0;
    return timer->elapsed_ms;
}
//----------------------------------------
//打印耗时
void timer_print(Timer* timer, const char* message)
{
    if (timer == NULL || message == NULL) return;
    printf("%s: %.3lf 毫秒\n", message, timer->elapsed_ms);
}
//----------------------------------------
//重置计时器(准备下一次计时)
void timer_reset(Timer* timer)
{
    if (timer == NULL) return;
    timer->start.QuadPart = 0;
    timer->end.QuadPart = 0;
    timer->elapsed_ms = 0.0;
}