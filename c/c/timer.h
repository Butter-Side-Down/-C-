//timer.h
#ifndef TIMER_H
#define TIMER_H

#include <windows.h>
#include <stdio.h>

//计时器结构体
typedef struct {
    LARGE_INTEGER frequency; //计时器频率
    LARGE_INTEGER start;     //开始时间
    LARGE_INTEGER end;       //结束时间
    double elapsed_ms;       //耗时(毫秒)
} Timer;

void timer_init(Timer* timer);                       //初始化计时器(获取频率)
void timer_start(Timer* timer);                      //开始计时
void timer_stop(Timer* timer);                       //停止计时并计算耗时
double timer_get_elapsed(Timer* timer);              //获取最后一次计时的耗时(毫秒)
void timer_print(Timer* timer, const char* message); //打印耗时
void timer_reset(Timer* timer);                      //重置计时器(准备下一次计时)

//便捷宏：一键计时
#define TIME_THIS(timer_ptr, code_block) do { \
    timer_start(timer_ptr); \
    code_block; \
    timer_stop(timer_ptr); \
} while(0)

//便捷宏：创建并初始化计时器
#define CREATE_TIMER(name) Timer name; timer_init(&name)

#endif //TIMER_H
