/*在VS的安装路径下有一个文件：newc++file.cpp
  在VS工程中创建新的.c或者.cpp文件的时候，都是拷贝newc++file.cpp
  因此可以把 #define _CRT_SECURE_NO_WARNINGS 这种需要重复写的代码放入文件中
*/
/*※学习方法：
	🞉 多练习
	  ·多练才是解药
	  ·练习是在熟悉语法，语法熟悉了才能无障碍的写代码
	  ·练习是在锻炼编程思维，就是把实际问题转换成代码的能力
	🞉 多画图
	  ·画图可以理清思路(尤其是内存、指针等复杂操作)
	  ·画图可以辅助理解，强化理解
	🞉 多调试
	  ·借助调试，可以更好的理解和感知代码
	  ·借助调试，可以高效找出代码中的bug
*/
/*多用 perror ！
  格式：perror("自定义额外备注"); //建议在代码中的重要函数加上这个并将备注内容设定为"函数名 + 功能名"
*/
#define _CRT_SECURE_NO_WARNINGS //无视安全警告(scanf有安全漏洞[可能溢出])
#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>
#include <assert.h>
#include <stddef.h>
#include "timer.h" //导入计时器文件

//如果内嵌函数在主函数后面，需要先声明这个内嵌函数、
//"ctrl + 左键" 点击生效的函数名称，即可快速跳转
int main();							//〇、控制台
void print();						//一、打印入门
void variable();					//二、变量
void identifier();					//三、标识符
void scanner();						//四、键盘录入入门
void operator_and_conversion();		//五、操作符和转换
void flow_control();				//六、流程控制
void common_functions();			//七、常见函数
void array();						//八、数组
void print_sizeof_arr(int arr[], int len);
void search();						//九、查找
void basic_search(int* p, int len, int target);
void binary_search(int* p, int len, int target);
void interpolation_search(int* p, int len, int target);
void sort();						//十、排序
void bubble_sort(int arr[], int len);
void selection_sort(int arr[], int len);
void print_array(int arr[], int len);
void pointer_introduction();		//十一、指针入门
void incorrect_swap(int num1, int num2);
void correct_swap(int* num1, int* num2);
void get_max_and_min(int arr[], int len, int* max, int* min);
int get_remainder(int dividend, int divisor, int* remainder);
void pointer_advanced();			//十二、指针进阶
int* dangling_pointer_generator();
void stack_memory_reuse();
void general_swap(void* num1, void* num2, int size);
void array_pointer();				//十三、数组指针
void traverse_1d_array_using_pointer(int* p, int len);
void traverse_static_2d_array_by_index(int arr[3][5]);
void traverse_static_2d_array_by_pointer(int (*p)[5]);
void traverse_pointer_array_by_index(int* pointer_arr[],int rows, int len[]);
void traverse_pointer_array_by_pointer(int** p, int rows, int len[]);
void function_pointer();			//十四、函数指针
void function_pointer_example_1();
int function_pointer_example_2(int num1, int num2);
int function_pointer_example_add(int num1, int num2, int* p);
int function_pointer_example_sub(int num1, int num2, int* p);
int function_pointer_example_mul(int num1, int num2, int* p);
int function_pointer_example_div(int num1, int num2, int* p);
typedef struct callback_function_example_student
{
	char name[20];
	int age;
}cf_e_s; //别名为 cf_e_s
int cmp_struct_by_name(const void* e1, const void* e2);
int cmp_struct_by_age(const void* e1, const void* e2);
void general_bubble_sort(void* base, int size, int width, int(*cmp)(const void*, const void*)); 
void cf_e_s_arr_print(struct callback_function_example_student st_arr[], int rows);
void string();						//十五、字符串
void traverse_str_simply_by_index(char str[]);
void traverse_str_simply_by_pointer(char* p);
void traverse_static_str_arr_simply_by_index(char str_arr[5][100]);
void traverse_static_str_arr_simply_by_pointer(char (*p)[100]);
void traverse_pointer_str_arr_simply_by_index(char* pointer_str_arr[], int rows);
void traverse_pointer_str_arr_simply_by_pointer(char** p, int rows);
void* general_memmove(void* dest, const void* src, int size);
void string_practice();				//十六、字符串练习
void string_practice_login();
void string_practice_statistic();
void structure();					//十七、结构体
typedef struct struct_example_student
{
	char name[20];
	int age;
	char gender;
	double score;
}s_e_stu; //别名为 s_e_stu
/*仿 offsetof 宏
  将0地址强制转换为结构体指针，然后访问成员并取地址，最后转换为 size_t 类型得到偏移量
*/
#define OFFSETOF(type, member_name) (size_t)&(((type*)0)->member_name)
void struct_example_student_print(struct struct_example_student st);
void struct_example_student_arr_print(struct struct_example_student st_arr[], int rows);
void struct_example_student_modify(struct struct_example_student* p_st);
typedef struct struct_example_message
{
	char phone[12];
	char mail[100];
}s_e_msg; //别名为 s_e_msg
typedef struct struct_example_teacher
{
	char name[20];
	struct struct_example_message msg;
}s_e_tea; //别名为 s_e_tea
void struct_example_teacher_print_by_index(struct struct_example_teacher te);
void struct_example_teacher_print_by_pointer(struct struct_example_teacher* te);
void structure_practice();			//十八、结构体练习
typedef struct structure_practice_statistic_item
{
	char name[20];
	int votes;
}s_p_s_i; //别名为 s_p_s_i
void union_();						//十九、共用体
typedef union union_example_money
{
	int money_i;
	double money_d;
	char money_str[100];
}u_e_m;
void dynamic_memory_allocation();	//二十、动态内存分配
void initialize_dynamic_int_arr(int* p,int len);
void traverse_dynamic_int_arr(int* p,int len);
typedef struct flexible_array_example
{
	int n;
	int arr[];
}fa_e;
void initialize_flexible_array(fa_e* p,int len);
void traverse_flexible_array(fa_e* p, int len);
void modify_flexible_array(fa_e** p, int new_len);
void file();						//二十一、文件
void fgetc_example(char file_path[]);
void fgets_example(char file_path[]);
void fread_example(char file_path[]);
int fputc_example(char file_path[], char content);
int fputs_example(char file_path[], char content[]);
int fwrite_example(char file_path[], char content[],int content_len);
void file_copy_example(char src_path[], char dst_path[]);
void scope_and_lifetime();			//二十二、变量的作用域和生命周期
extern int extern_variable; //外部导入变量
void constant();					//二十三、常量
void escape_character();			//二十四、转义字符
void typedef_static_register();		//二十五、typedef、static、register
void define();						//二十六、define定义常量和宏
#define DEFINE_EXAMPLE 100
#define INCORRECT_MUL(a,b) a*b
#define CORRECT_MUL(a,b) ((a)*(b))
//右大括号以外的每行都必须以 \ 结尾
#define SWAP(a,b,type) do { \
		type temp = (a); \
		(a) = (b); \
		(b) = temp; } while(0)
#define INCORRECT_MAX(a, b) ((a) > (b) ? (a) : (b))
#define PRINT(n, format) printf(#n" 的值是："format"\n",n)
#define CAT_PRINT(class_,num) printf(#class_#num" 的值是：%d\n",class_##num)
#define MALLOC(size,type) (type*)malloc((size) * sizeof(type))
void recursion();					//二十七、递归
int recursion_sum(int n);
int recursion_factorial(int n);
int recursion_monkey_eats_peaches(int days);
void recursion_drink_beer(int full_bottle, int empty_bottle, int lid, int count);
void debug_assert_error();			//二十八、调试、断言、错误
void debug_example_incorrect_factorial_sum(int n);
void debug_example_incorrect_print();
void imperfect_my_strcpy(char* dest, char* src);
char* perfect_my_strcpy(char* dest, const char* src);
int perfect_my_strlen(const char* str);
void int_storage_and_endianness();	//二十九、整型存储和大小端
void determine_endianness();
void floating_point_storage();		//三十、浮点型存储
void program_environment();			//三十一、程序环境
void preprocessing();				//三十二、预处理

//C语言的main函数必须返回int(规范)
int main()
{
	//	   ↓在此控制运行哪些章节的示例代码↓
	//		   "ctrl + /" 快捷注释/取消注释
	//********************控制台********************
	//print();                      //一、打印入门
	//variable();                   //二、变量
	//identifier();                 //三、标识符
	//scanner();                    //四、键盘录入入门
	//operator_and_conversion();    //五、操作符和转换 
	//flow_control();               //六、流程控制
	//common_functions();           //七、常见函数
	//array();                      //八、数组
	search();                     //九、查找
	//sort();                       //十、排序
	//pointer_introduction();       //十一、指针入门
	//pointer_advanced();           //十二、指针进阶
	//array_pointer();              //十三、数组指针
	//function_pointer();           //十四、函数指针
	//string();                     //十五、字符串
	//string_practice();            //十六、字符串练习
	//structure();                  //十七、结构体
	//structure_practice();         //十八、结构体练习
	//union_();                     //十九、共用体
	//dynamic_memory_allocation();  //二十、动态内存分配
	//file();                       //二十一、文件
	//scope_and_lifetime();         //二十二、变量的作用域和生命周期
	//constant();                   //二十三、常量
	//escape_character();           //二十四、转义字符
	//typedef_static_register();    //二十五、typedef、static、register
	//define();                     //二十六、define定义常量和宏
	//recursion();                  //二十七、递归
	//debug_and_assert();           //二十八、调试、断言、错误
	//int_storage_and_endianness(); //二十九、整型存储和大小端
	//floating_point_storage();     //三十、浮点型存储
	//program_environment();        //三十一、程序环境
	//preprocessing();              //三十二、预处理
	//********************控制台********************

	return 0; //返回值为0，指示状态正常(第十一章 2.5例 中会有详细说明)
}
//--------------------------------------------------------------------------------
//一、打印入门
void print()
{
	printf("一、打印入门========================================\n");
	int a;
	a = 18;
	int b = 0b10; //二进制数 2
	int c = 010; //八进制数 8
	int d = 0x10; //十六进制数 16

	printf("数字计算结果为：%d\n", a + 18);
	printf("上面换行\n");
	printf("%d,%d,%d\n", b, c, d);

	printf("\n");
}
//--------------------------------------------------------------------------------
//二、变量
void variable()
{
	printf("二、变量========================================\n");
	//可以用 sizeof(测量对象) [ %zu ] 来显示测量对象所占的字节数

	//1.整型：short [ %hd ]、int(默认) [ %d ]、long [ %ld ]、long long [ %lld ]
	/*可以用 signed(有符号)和 unsigned(无符号) 给整型加前缀，其中unsigned在打印时占位符的 d 换成 u
	  🞉 unsigned使用场景：
		 存储空间紧张时：用 unsigned 可以获得更大的正数范围
		 位运算时：常用 unsigned(避免符号位干扰)
		 数组索引、大小表示：习惯用 unsigned(size_t)
	*/
	//2.浮点型：float [ %f ]、double(默认) [ %lf ]、long double [ %Lf ]
	//3.字符型：char [ %c ]

	//1 例：
	short a = 10; //short用 %d 占位符时会自动提升为int
	int b = 10;
	long c = 10L;
	long long d = 10LL;

	//2 例：
	float e = 3.14F;
	printf("%.2f\n", e); // .2 表示保留2位小数
	double f = 3.14159;
	printf("%.4lf\n", f); // .4 表示保留4位小数
	long double g = 3.1415926L;
	printf("%.6Lf\n", g); //%lf也适用于long double，但更推荐 %Lf
	printf("%zu\n", sizeof(g));

	//3 例：
	char h = 'A'; //字符型只能存ASCII字符
	printf("%c\n", h);

	printf("\n");
}
//--------------------------------------------------------------------------------
//三、标识符
void identifier()
{
	printf("三、标识符========================================\n");
	/*1.命名规则——硬性要求：
		由数字、字母、下划线组成
		不能以数字开头，不能是关键字，区分大小写
	*/
	/*2.命名规则——软性建议：
		用英文单词，望文生义
		变量名：全部小写
		代码文件名：全部小写，单词之间用下划线隔开，开头可以用数字
	*/
	printf("× 本章无控制台输出案例\n");

	printf("\n");
}
//--------------------------------------------------------------------------------
//四、键盘录入入门
void scanner()
{
	printf("四、键盘录入入门========================================\n");
	//scanf，是scanner format的缩写，是C语言提供的一个函数。
	//作用：获取用户在键盘上输入的数据，并赋值给变量
	printf("输入两个数字\n");
	int a;
	int b;
	//scanf 有安全漏洞(但兼容性高)，可以使用VS提供的 scanf_s (不兼容)
	scanf(" %d %d", &a, &b); // %d 表示scanner捕获的数据类型(这里是 int 类型所以是 %d)，& 表示赋值对象
	printf("和为：%d\n", a + b);

	printf("\n");
}
//--------------------------------------------------------------------------------
//五、操作符和转换
void operator_and_conversion()
{
	printf("五、操作符和转换========================================\n");
	/*1.操作符
		(1).算术操作符：+  -  *  /  %
			其中 / 如果希望结果是浮点数需要至少一个计算数是小数，% 只能用于整数且符号取决于被除数
		(2).移位操作符：>>  <<
		(3).位操作符：&  ^  |
		(4).赋值操作符：=  +=  -=  *  =  /=  %=  &=  ^=  |=  >>=  <<=
		(5).一元操作符：!  +  -  ++  --  &  sizeof  ~  *  (类型)
			其中自增自减操作符：++  --：
			🞉 前缀"先加后用"；后缀"先用后加"
			🞉 应用场景：+1计算、统计等
		(6).关系操作符：==  !=  >  >=  <  <=
		(7).逻辑操作符：&&  ||
			&&  || 具有短路效果：当左边的表达式能确定整个表达式的结果了，右边不参与运算
		(8).三元操作符：a > b ? a : b
		(9).逗号操作符(分隔符)：略(不推荐使用，会降低阅读性)
		(10).下标引用、函数调用和结构成员：[]  ()  .  ->
	*/
	/*2.操作符优先级(从高到底)：
		 优先级	操作符       名称					   结合性(同优先级的操作符同时出现时的计算(结合)顺序)
		1	   ()			函数调用				  -->(从左到右，下同)
			   []			下标引用				  -->
			   .			结构成员(直接)			  -->
			   ->			结构成员(间接)			  -->
		2	   ++ --		后缀自增、后缀自减		  -->
		3	   ++ --		前缀自增、前缀自减		  <--(从右到左，下同)
			   + -			正号、负号(一元)		  <--
			   !			逻辑非					  <--
			   ~			按位取反				  <--
			   * 			间接访问(解引用)		  <--
			   &			取地址					  <--
			   sizeof		取长度					  <--
			   (类型)		强制类型转换			  <--
		4	   * / %		乘、除、取余			  -->
		5	   + -			加、减					  -->
		6	   << >>		左移、右移				  -->
		7	   < > <= >=    关系操作符				  -->
		8	   == !=		相等性操作符			  -->
		9	   &			按位与					  -->
		10	   ^			按位异或				  -->
		11	   |			按位或					  -->
		12	   &&			逻辑与					  -->
		13	   ||			逻辑或					  -->
		14	   ?:			三元条件操作符			  <--
		15	   =			赋值					  <--
			   += -=		加等、减等				  <--
			   * = /= %=		乘等、除等、取余等		  <--
			   <<= >>=		左移等、右移等			  <--
			   &= ^= |=		按位与等、异或等、或等    <--
		16	   ,			逗号操作符				  -->
	*/
	/*3.转换
		(1).隐式转换：
			取值范围小的，和取值范围大的计算，小的会自动提升为大的，再进行运算
			short/char类型的数据在运算的时候，先提升为int，再进行运算
		(2).强制转换：
			如果把取值范围大的，赋值给取值范围小的，就需要进行强制转换
			格式：目标数据类型 变量名 = (目标数据类型)被强转的数据;
			注意：强制转换可能导致数据溢出，(目标数据类型)可以省略但不建议
	*/
	printf("× 本章无控制台输出案例\n");

	printf("\n");
}
//--------------------------------------------------------------------------------
//六、流程控制
void flow_control()
{
	printf("六、流程控制========================================\n");
	//1.顺序结构：略
	/*2.分支结构：
		(1).if + else if/else
		(2).switch
			Ⅰ.表达式：计算结果只能为 (字符/整数)
			Ⅱ.case：值只能是 (字符/整数) 的字面量，不能是变量也不允许重复
			Ⅲ.break：表示结束、跳出，结束switch语句(不加 break 会发生 case 穿透)
			Ⅳ.default：所有情况都不匹配时，执行该处的内容，default不必须在最后
		switch 效率更高，if 更适用于范围判断
	*/
	/*3.循环(又称"迭代")结构：
		(1).for
		(2).while
		(3).do while

		转向语句：
		(1).break：表示结束、跳出所在的这一层循环
		(2).continue：结束本次循环，继续下次循环
		(3).goto：结合标号，可以跳到代码中的任意地方，一般用于跳出循环嵌套
		(4).return：结束函数(和 break 区别很大)
	*/
	/*\t：制表符 长度可变的大空格
	  会根据前面字母的个数在后面补空格，让整体的长度达到8或者8的倍数，最少补1个，最多补8个
	*/

	//goto 例：
	for (int i = 1; i <= 3; i++)
	{
		for (int j = 1; j <= 5; j++)
		{
			printf("内循环执行\n");
			goto a;
		}
		printf("内循环结束\n");
		printf("--------------------\n");
	}
a: printf("外循环结束\n"); //a: 就是标号

	printf("\n");
}
//--------------------------------------------------------------------------------
//七、常见函数
void common_functions()
{
	printf("七、常见函数========================================\n");
	/*1.基础运算：需要 #include<math.h>
		 函数名称	说明
		pow()	   幕
		sqrt()	   平方根
		ceil()	   向上取整
		floor()    向下取整
		abs()	   绝对值
	*/
	/*2.时间：需要 #include<time.h>
		time(形参) //获取当前时间
		形参：表示获取的当前时间是否需要在其他地方进行存储，一般来讲，不需要在其他地方进行存储的(NULL)
		返回值：long long 类型的一个时间戳
	*/
	/*3.随机数：需要 #include<stdlib.h>
		 函数名称	说明
		srand()    设置种子
		rand()	   获取随机数

		设置种子：即设置一个初始值(默认值为1)，因为每个随机数都是前一个数字结合一系列复杂计算得到的
		随机数的默认范围：0~32767
	*/

	//2 例：
	long long now_time = time(NULL);
	printf("当前时间戳：%lld\n", now_time);

	//3 例：
	//取时间这个持续变化的值作为种子，令随机数持续变化
	srand(now_time);
	for (int i = 1; i <= 10; i++)
	{
		int randnum = rand() % 100 + 1; //范围为整数1~100
		printf("%d\t", randnum);
	}
	printf("\n");

	printf("\n");
}
//--------------------------------------------------------------------------------
//八、数组
void array()
{
	printf("八、数组========================================\n");
	//数组相关基础知识略(同Java)
	/*1.内存地址 [ %p ] (后续指针会用到)
		🞉 地址是指存储数据的字节中第一个字节的地址(即首地址)，以十六进制书写
		🞉 数组的索引值就是首地址偏移量
		🞉 知道内存地址并不能确定存储的数据内容
	*/
	/*2.数组常见问题
		2.1.数组作为函数的参数，要注意什么？
			实际上传递的是数组的首地址，如果要在函数中对数组进行遍历的话，要把数组的长度一起传递过去
			定义处：arr表示的就是完整的数组
			函数中的arr：只是一个变量，用来记录数组的首地址
		2.2.数组的索引越界：略(同Java)
	*/

	//1.1.获取变量的内存地址 例：
	int a = 1;
	printf("%p\n", &a);
	printf("--------------------\n");
	//1.2.获取数组的内存地址 例：
	int int_array[] = { 1,2,3,4 };
	// * 是解引用符号，*int_array 就是访问数组的第一个元素 
	for (int i = 0; i < sizeof(int_array) / sizeof(*int_array); i++)
	{
		printf("索引[%d]对应地址：%p\n", i, &int_array[i]);
	}
	printf("--------------------\n");

	//2.1 例：
	printf("数组的字节数为：%zu\n", sizeof(int_array));
	int len = sizeof(int_array) / sizeof(*int_array);
	print_sizeof_arr(int_array, len);
}
void print_sizeof_arr(int arr[], int len)
{
	printf("× 数组的字节数(这里实际为数组的指针的字节数)为：%zu\n", sizeof(arr));
	printf("× 数组的字节数(这里用指针的大小*元素个数是错误的)为：%zu\n", sizeof(arr) * len);
	printf("√ 数组的字节数为：%zu\n", sizeof(*arr)*  len); // * 解引用

	printf("\n");
}
//--------------------------------------------------------------------------------
//九、查找
void search()
{
	printf("九、查找========================================\n");
	/*1.基础查找：对数据没有任何要求
		🞉 时间复杂度：O(1)~O(n)，平均O(n)
		🞉 空间复杂度：O(1)
	*/
	/*2.二分查找/折半查找：仅适合非链表存储的有序数据
		🞉 时间复杂度：O(1)~O(log n)，平均O(log n)
		🞉 空间复杂度：迭代O(1)，递归O(log n)
	*/
	/*3.插值查找：仅适合非链表存储的有序数据
		如果数据量小(几千以内)且分布较均匀，则效率高于二分查找，否则低于
		🞉 时间复杂度：O(1)~O(n)，平均O(log log n)
		🞉 空间复杂度：O(1)
	*/
	/*4.分块查找：适用于无序中透露着有序的数据
		🞉 分块原则：
			前一块中的最大数据，小于后一块中所有的数据(块内无序，块间有序)
			块数数量一般等于数字的个数开根号。比如：16个数字一般分为4块左右
		🞉 核心思路：先确定要查找的元素在哪一块，然后在块内挨个查找
		🞉 具体思路：{ //块
						 int max;		  //块中的最大值
						 int start_index; //起始索引
						 int end_index;   //结束索引
					 } 结合索引表
		对于无规律的数据，依然可以用分块查找，只要保证每个块的值的范围没有交集即可
		如果查找的过程中还需要添加数据，则引申为 哈希查找
	*/
	//分块查找和哈希查找的代码写法将在后续章节展示
	
	//初始化数组
	int array_size = 10000000;
	int target = 9999999;
	int* p = malloc(array_size * sizeof(int));
	for (int i = 0; i < array_size; i++)
	{
		p[i] = i + 1;
	}
	//创建并初始化计时器
	CREATE_TIMER(timer);

	//1 例：
	TIME_THIS(&timer, basic_search(p, array_size, target));
	timer_print(&timer, "基础查找耗时");
	printf("--------------------\n");

	//2 例：
	TIME_THIS(&timer, binary_search(p, array_size, target));
	timer_print(&timer, "二分查找耗时");
	printf("--------------------\n");
	
	//3 例：
	//这里数据量为1000万，尽管均匀，但因单次迭代涉及昂贵的乘除运算，总效率甚至不如基础查找。
	TIME_THIS(&timer, interpolation_search(p, array_size, target));
	timer_print(&timer, "插值查找耗时");

	free(p);
	p = NULL;

	printf("\n");
}
//----------------------------------------
void basic_search(int* p, int len, int target)
{
	for (int i = 0; i < len; i++)
	{
		if (p[i] == target)
		{
			printf("目标值的索引为：[%d]\n", i);
			break;
		}
	}
}
//----------------------------------------
void binary_search(int* p, int len, int target)
{
	int min = 0;
	int max = len - 1;

	while (min <= max)
	{
		int mid = (min + max) / 2;
		if (p[mid] < target)
		{
			min = mid + 1;
		}
		else if (p[mid] > target)
		{
			max = mid - 1;
		}
		else
		{
			printf("目标值的索引为：[%d]\n", mid);
			break;
		}
	}
}
//----------------------------------------
void interpolation_search(int* p, int len, int target)
{
	int min = 0;
	int max = len - 1;

	while (min <= max)
	{
		int mid = min + (target - p[min]) / (p[max] - p[min]) * (max - min);
		if (p[mid] < target)
		{
			min = mid + 1;
		}
		else if (p[mid] > target)
		{
			max = mid - 1;
		}
		else
		{
			printf("目标值的索引为：[%d]\n", mid);
			break;
		}
	}
}
//--------------------------------------------------------------------------------
//十、排序
void sort()
{
	printf("十、排序========================================\n");
	/*1.冒泡排序：
		相邻的元素两两比较，大的放右边，小的放左边
		第一轮比较完毕之后，最大值就已经确定，第二轮可以少循环一次，后面以此类推
		如果数组中有 n 个数据，总共只要执行 n-1 轮的代码就可以
		🞉 时间复杂度：O(n)~O(n²)，平均O(n²)
		🞉 空间复杂度：O(1)
		🞉 √ 稳定：相等元素不会交换相对位置
		🞉 √ 敏感：数据越有序，排序速度越快
	*/
	/*2.选择排序：
		从0索引开始，跟后面的元素一一比较。小的放前面，大的放后面
		第一轮循环从0索引开始比较，结束后最小的数据已经确定。
		第二轮循环从1索引开始，后面以此类推。
		🞉 时间复杂度：固定O(n²)
		🞉 空间复杂度：O(1)
		🞉 × 不稳定：长距离交换可能打乱相等元素的顺序
		🞉 × 不敏感：运行时间与数据初始顺序无关
	*/

	//初始化数组(100个不重复的随机数)
	int randnum[] = { 35,915,200,180,870,950,949,600,284,309,92,94,587,824,233,854,904,913,33,514,40,774,877,475,777,7,985,816,525,642,892,430,159,893,218,337,700,20,748,507,294,274,210,590,472,501,945,445,369,302,512,924,213,534,580,541,771,940,778,177,928,833,502,747,98,905,515,152,16,723,820,786,811,162,540,241,285,613,449,610,767,68,271,823,126,221,21,623,607,8,722,819,629,229,605,91,182,835,478,972 };
	int len = sizeof(randnum) / sizeof(*randnum);
	int array1[100], array2[100];
	memcpy(array1, randnum, sizeof(randnum));
	memcpy(array2, randnum, sizeof(randnum));
	//创建并初始化计时器
	CREATE_TIMER(timer);
	//以下排序统一升序

	//1 例：
	TIME_THIS(&timer, bubble_sort(array1, len));
	timer_print(&timer, "冒泡排序耗时");
	printf("--------------------\n");
	
	//2 例：
	TIME_THIS(&timer, selection_sort(array2, len));
	timer_print(&timer, "选择排序耗时");

	printf("\n");
}
//----------------------------------------
void bubble_sort(int arr[], int len)
{
	// i：依次表示数组中的每一个索引
	for (int i = 0; i < len - 1; i++)
	{
		// j：依次表示从 i 索引开始需要遍历的索引
		int swapped = 0; //记录是否发生交换
		for (int j = 0; j < len - 1 - i; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
				swapped = 1;
			}
		}
		if (!swapped) break; //如果没发生交换，说明已经排序完毕，立刻结束循环
	}
	print_array(arr, len);
}
//----------------------------------------
void selection_sort(int arr[], int len)
{
	// i：依次表示数组中的每一个索引
	for (int i = 0; i < len - 1; i++)
	{
		int min_index = i; //记录此轮所取的初始索引
		// j：依次表示 i 索引后面的每一个索引
		for (int j = i + 1; j < len; j++)
		{
			if (arr[j] < arr[min_index])
			{
				//如果当前所取索引的对应值小于此轮所取的初始索引，此轮所取的初始索引改为当前索引
				min_index = j;
			}
		}
		//如果此轮所取的初始索引发生改动，则进行交换
		if (min_index != i)
		{
			int temp = arr[i];
			arr[i] = arr[min_index];
			arr[min_index] = temp;
		}
	}
	print_array(arr, len);
}
//----------------------------------------
void print_array(int arr[], int len)
{
	printf("{");
	for (int i = 0; i < len; i++)
	{
		if (i != (len - 1))
		{
			printf("%d,", arr[i]);
		}
		else
		{
			printf("%d", arr[i]);
		}
	}
	printf("}\n");
}
//--------------------------------------------------------------------------------
//十一、指针入门
void pointer_introduction()
{
	printf("十一、指针入门========================================\n");
	/*1.指针变量定义：
		数据类型 * 变量名    (其中数据类型要跟指向变量的类型一致，* 在这里是指针标记)
	*/
	/*2.指针基础作用：
		2.1.查询数据：
			* 指针名    (* 在这里是"解引用"操作符)
		2.2.存储/修改数据：
			* 指针名 = 赋值;
	  ※2.3.操作其他函数的变量
			要读取数据的话可以传 值/指针，要修改数据的话必须传 指针！
			传 值 的话可以保证原数据绝对安全，但效率低且占内存，传 指针 的话效率极高但不加 const 时安全性无保障
	  ※2.4.让函数返回多个值
	  ※2.5.将函数的结果和计算状态分开
	*/
	/*3.其他注意事项：
		3.1.指针变量占用的大小，跟数据类型无关，跟编译器有关
		3.2.给指针变量赋值的时候，不能把一个数值赋值给指针变量
	*/
	/*4.小知识：
		函数中变量的生命周期跟函数相关，函数结束了，变量也会消失
		此时在其他函数中，就无法通过指针使用了
		如果不想函数中的变量被回收，可以在变量前面加 static 关键字
	*/

	//1 例：
	int a = 10;
	int* p = &a; // & 用于指向 a

	//2.1 例：
	printf("%d\n", *p);

	//2.2 例：
	*p = 20;
	printf("%d\n", *p);
	printf("--------------------\n");

	//2.3 例：用其他函数交换传入的两个变量中记录的值(形参改变不影响实参)
	int num1 = 100;
	int num2 = 200;
	printf("调用前：%d, %d\n", num1, num2);
	//传值：失败
	incorrect_swap(num1, num2);
	printf("incorrect_swap调用后：%d, %d\n", num1, num2);
	//传址：成功
	correct_swap(&num1, &num2);
	printf("correct_swap调用后：%d, %d\n", num1, num2);
	printf("--------------------\n");

	//2.4 例：用其他函数求数组的最大值和最小值并返回
	//初始化数据
	int arr[] = { 5,7,3,10,6,9,1,2,4,8 };
	int len = sizeof(arr) / sizeof(*arr);
	int max = arr[0], min = arr[0];
	//传入最大值和最小值的指针，让函数根据指针去修改 max 和 min 的值
	get_max_and_min(arr, len, &max, &min);
	printf("最大值和最小值分别是：%d, %d\n", max, min);
	printf("--------------------\n");

	//2.5 例：用其他函数对传入的两数相除，并获取余数
	/*如果按照先前的方法，用 return 返回余数的话，当除数为0时，需要自定义一个返回值
	  但此时返回值无论设置为多少都会存在歧义，因为此时 return 要兼顾传递函数结果和计算状态
	  这种功能冲突就可以用 指针 来化解，让 return 专门返回函数结果和计算状态之一即可
	  注：也可以使用 双指针/指针数组 来传递大数量或更详细的函数结果和计算状态，此处暂且不提
	*/
	//在C语言中，0 通常用于指示状态正常(成功)，而非零值(非0)通常用于指示异常或错误
	int dividend = 20; //被除数
	int divisor = 3;   //除数
	int remainder;
	int status = get_remainder(dividend, divisor, &remainder);
	if (!status)
	{
		printf("计算成功！%d和%d的取余结果为：%d\n", dividend, divisor, remainder);
	}
	else
	{
		printf("计算异常！除数不能为0！\n");
	}
	printf("--------------------\n");

	//3.1 例：
	char c = 'a';
	char* p311 = &c;
	long long n = 100;
	long long* p312 = &n;
	//两个指针的字节数相同
	printf("%zu\n", sizeof(p311));
	printf("%zu\n", sizeof(p312));
	//int* p = 500; //3.2 例：不能把一个数值赋值给指针变量，报错

	printf("\n");
}
//----------------------------------------
void incorrect_swap(int num1, int num2)
{
	int temp = num1;
	num1 = num2;
	num2 = temp;
}
//----------------------------------------
void correct_swap(int* num1, int* num2)
{
	int temp =* num1;
	*num1 =* num2;
	*num2 = temp;
}
//----------------------------------------
void get_max_and_min(int arr[], int len, int* max, int* min)
{
	for (int i = 1; i < len; i++)
	{
		if (arr[i] > *max)
		{
			*max = arr[i];
		}
		else if (arr[i] < *min)
		{
			*min = arr[i];
		}
	}
}
//----------------------------------------
int get_remainder(int dividend, int divisor, int* remainder)
{
	if (divisor == 0)
	{
		return 1; //计算异常
	}
	else
	{
		*remainder = dividend % divisor; //输出余数
		return 0; //计算正常
	}
}
//--------------------------------------------------------------------------------
//十二、指针进阶
void pointer_advanced()
{
	printf("十二、指针进阶========================================\n");
	/*1.指针运算：(相关内存空间必须是连续的才有意义)
		🞉 步长：指针移动一次的移动距离(字节数)，取决于指针的数据类型，与指针变量本身的大小无关
		🞉 加法：指针往后移动 n 个步长 p + n
		🞉 减法：指针往前移动 n 个步长 p - n
				 指针 - 指针 = 间隔步长数
		注意："指针跟整数进行乘除操作" 和 "指针跟指针进行加、乘、除操作" 无意义
	*/
	/*2.指向不明的指针：
		2.1.野指针：指针指向的空间未分配
		2.2.悬空指针：指针指向的空间已分配，但是被释放了

		避免方式：
		🞉 指针初始化
		🞉 小心指针越界
		🞉 指针指向空间释放即使置NULL
		🞉 避免返回局部变量的地址
		🞉 指针使用之前检查有效性
	*/
	/*3.没有类型的指针：
		void*  p    (该指针不表示任何类型，无法获取数据，无法计算，但是可以接收任意地址)
		作用：提升函数的通用性(形参定义为 void * p 可以传入任意类型的指针)
	*/
	/*4.二级指针和多级指针
		🞉 二级指针 即"指向一级指针的指针"，多级指针以此类推
		🞉 格式：数据类型 ** 指针名    (其中数据类型和其指向的指针的数据类型一致)
		🞉 作用：
			·利用二级指针修改一级指针里面记录的内存地址
			·利用二级指针获取到变量中记录的数据
		注：一级指针 因为最常用，所以往往简称为 指针
	*/

	//1 例：
	int arr[] = { 5,7,3,10,6,9,1,2,4,8 };
	int* p10_1 = &arr[0];
	int* p10_2 = &arr[8];
	printf("%d\n", *p10_1);		 //输出 5
	printf("%d\n", *(p10_1 + 1));	 //输出 7(指向arr[1])
	printf("%d\n", (p10_2 - p10_1)); //输出 8(相距8个步长)
	printf("--------------------\n");

	//2.1 例：
	int* p21 = p10_1 + 10;
	printf("%d\n", *p21); //越界访问！
	printf("--------------------\n");

	//2.2 例：
	int* p22 = dangling_pointer_generator();
	//此时刚释放的栈内存还未被重用，所以还能获取到 10
	printf("%d\n", *p22);
	stack_memory_reuse();
	//此时刚释放的栈内存已经被重用，所以不能获取到 10
	printf("%d\n", *p22);
	printf("--------------------\n");

	//3 例：通用交换函数
	long num30_1 = 100;
	long num30_2 = 200;
	printf("交换前：%ld, %ld\n", num30_1, num30_2);
	general_swap(&num30_1, &num30_2, sizeof(num30_1));
	printf("交换后：%ld, %ld\n", num30_1, num30_2);
	printf("--------------------\n");

	//4 例：
	int num40_1 = 10;
	int num40_2 = 20;
	int* p40 = &num40_1;
	int** pp40 = &p40;
	printf("num40_1的内存地址为：%p\n", &num40_1);
	printf("num40_2的内存地址为：%p\n", &num40_2);
	printf("当前p40指针指向的内存地址为：%p\n", p40);  //等效于 printf("%p\n",*pp40);
	//利用二级指针修改一级指针里面记录的内存地址
	*pp40 = &num40_2;
	printf("已用二级指针修改一级指针里面记录的内存地址\n");
	printf("当前p40指针指向的内存地址为：%p\n", p40);
	//对二级指针两次解引用即可获取一级指针所指变量的值
	printf("当前p40指针指向的内存地址为：%d\n", **pp40);

	printf("\n");
}
//----------------------------------------
int* dangling_pointer_generator()
{
	int num = 10;
	int* p = &num;
	return p;
}
//----------------------------------------
void stack_memory_reuse()
{
	int num[] = { 1,2,3,4,5,6,7,8,9,10 };
	printf("刚释放的栈内存已经被重用\n");
}
//----------------------------------------
void general_swap(void* num1, void* num2, int size)
{
	//把void类型的指针，转为char类型的指针
	char* num1_c = (char*)num1;
	char* num2_c = (char*)num2;

	char temp = 0;

	//以字节为单位，挨个字节交换
	for (int i = 0; i < size; i++, num1_c++,num2_c++)
	{
		temp = *num1_c;
		*num1_c = *num2_c;
		*num2_c = temp;
	}
}
//--------------------------------------------------------------------------------
//十三、数组指针
void array_pointer()
{
	printf("十三、数组指针========================================\n");
	/*1.基础知识：
		🞉 概念：指向数组的指针
		🞉 作用：方便的操作数组中的各种数据
		🞉 格式：数组的数据类型 * 指针名 = 数组名; (推荐写法！！！注：这里不用加 & 是因为数组名的本质就是常量指针)
				 数组的数据类型 * 指针名 = & 数组名 [0];
		🞉 注意：
			·数组参与计算(如赋值、传参)时，会"退化"为首元素的指针
			·数组在 "sizeof(数组名)" 和 "&数组名"(常用于二维数组) 时不会退化
	*/
	/*2.二维数组：
		2.1.概念：把多个小数组，放到一个大的数组当中
		2.2.格式：
		  2.2.1.静态二维数组(性能更好但不够灵活)：

				数据类型 arr[m][n]=
				{
					{...},
					{...},
					...
					{...}
				};

				- m：行数(二维数组的长度)
				- n：列数(每个一维数组的长度)
				- 内存特点：所有元素在内存中连续存储
		  2.2.2.指针数组(更灵活但性能较低)：

				数据类型 arr1[] = {...};
				数据类型 arr2[] = {...};
				...
				数据类型 arrm[] = {...};
				数据类型 * arr_2d[] = {arr1,arr2,...,arrm};

				- 本质：先定义每个一维数组，再将它们拼成二维数组
				- 注意：arr_2d 是一个数组，其每个元素都是指针
				- 优势：每行长度可以不同且可以动态调整
		2.3.遍历：利用索引进行遍历 / 利用指针进行遍历
			数组指针的数据类型：跟数组内部元素的类型保持一致
			例：二维数组里面存储的是一维数组int[n]
				则二维数组指针的格式为：int[n] * 指针名
							 ※优化为→ int(*指针名)[n] (推荐写法！！！)
				注意：如果不加括号的话：int * 指针名[n] 是指针数组，不是数组指针！(详见3)
	*/
	/*3.数组指针 和 指针数组：
		3.1.数组指针：
			作用：方便的操作数组中的各种数据
			例1：int* p = arr;			步长为：int(4字节)
			例2：int (*p)[5] = &arr;	步长为：int乘5(20字节)

		3.2.指针数组
			作用：用来存放指针
			例：int* p[5]    这个数组里面存着 5 个 int 类型的指针
	*/
	
	//1 例：
	//初始化数组
	int arr1[] = {40,20,50,10,30};
	int len1 = sizeof(arr1)/sizeof(*arr1);
	//获取数组指针(其实可以省略这步直接把arr1传入)
	int* p1 = arr1;
	//利用循环和指针遍历数组 获取所有元素
	traverse_1d_array_using_pointer(p1,len1);
	printf("--------------------\n");
	//数组名的两种含义
	printf("%p\n", arr1);  //首元素地址
	printf("%p\n", &arr1); //整个数组的地址(数值相同)
	printf("--------------------\n");
	//两种含义的步长差异
	printf("%p\n", arr1 + 1);  //跳过一个元素
	printf("%p\n", &arr1 + 1); //跳过整个数组
	printf("--------------------\n");

	//2.2 例：
	//初始化静态二维数组
	int arr221[3][5] =
	{
		{1,2,3,4,5},
		{11,22,33,44,55},
		{111,222,333,444,555}
	};
	int (*p221)[5] = arr221; //初始化静态二维数组的指针
	//初始化指针数组
	int arr222_1[] = {1,2,3,4,5};
	int arr222_2[] = { 11,22,33 };
	int arr222_3[] = { 111,222,333,444,555,666,777,888};
	int* arr222_2d[] = { arr222_1 ,arr222_2 ,arr222_3 };
	int** p222 = arr222_2d;  //初始化指针数组的指针
	/*组装好的指针数组无法获取其中任何数组的长度(因为组装时就没存这些)
	  指针数组只存储了每个一维数组的地址，而长度信息 {5,3,8} 则在组装过程中丢失了
	  
	  如果想知道里面每个数组的长度数据，就需要用专门的变量储存每个数组的长度
	*/
	int len222_1 = sizeof(arr222_1) / sizeof(*arr222_1);
	int len222_2 = sizeof(arr222_2) / sizeof(*arr222_2);
	int len222_3 = sizeof(arr222_3) / sizeof(*arr222_3);
	int len222_2d[] = { len222_1 ,len222_2 ,len222_3 };
	
	//2.3 例：
	//利用索引遍历静态二维数组
	traverse_static_2d_array_by_index(arr221);
	printf("--------------------\n");
	//利用指针遍历静态二维数组
	traverse_static_2d_array_by_pointer(p221);
	printf("--------------------\n");
	//利用索引遍历指针数组
	int rows = sizeof(arr222_2d) / sizeof(arr222_2d[0]); //获取指针数组的行数
	traverse_pointer_array_by_index(arr222_2d, rows, len222_2d);
	printf("--------------------\n");
	//利用指针遍历指针数组
	traverse_pointer_array_by_pointer(p222, rows, len222_2d);

	printf("\n"); }
//----------------------------------------
void traverse_1d_array_using_pointer(int* p, int len)
{
	for (int i = 0; i < len; i++)
	{
		if (i != len - 1)
		{
			//这里 *(p + i) 可以保留原指针位置
			//改成 *p++ 的话效率会更高，但指针会变成一次性的(想重新使用时要先重置指针)
			printf("%d,", *(p + i));
		}
		else
		{
			printf("%d\n", *(p + i));
		}
	}
}
//----------------------------------------
void traverse_static_2d_array_by_index(int arr[3][5])
{
	for (int i = 0; i < 3; i++)
	{
		printf("{");
		for (int j = 0; j < 5; j++)
		{
			if (j !=4)
			{
				printf("%d,",arr[i][j]);
			}
			else
			{
				printf("%d}", arr[i][j]);
			}
		}
		printf("\n");
	}
}
//----------------------------------------
void traverse_static_2d_array_by_pointer(int (*p)[5])
{
	for (int i = 0; i < 3; i++)
	{
		printf("{");
		for (int j = 0; j < 5; j++)
		{
			if (j != 4)
			{
				printf("%d,", *(*(p + i) + j));
			}
			else
			{
				printf("%d}", *(*(p + i) + j));
			}
		}
		printf("\n");
	}
}
//----------------------------------------
void traverse_pointer_array_by_index(int* pointer_arr[], int rows, int len[])
{
	for (int i = 0; i < rows; i++)
	{
		printf("{");
		for (int j = 0; j < len[i]; j++)
		{
			if (j != len[i] - 1)
			{
				printf("%d,", pointer_arr[i][j]);
			}
			else
			{
				printf("%d}", pointer_arr[i][j]);
			}
		}
		printf("\n");
	}
}//----------------------------------------
void traverse_pointer_array_by_pointer(int** p, int rows, int len[])
{
	for (int i = 0; i < rows; i++)
	{
		printf("{");
		for (int j = 0; j < len[i]; j++)
		{
			if (j != len[i] - 1)
			{
				//输出的写法实际上和上个函数(traverse_static_2d_array_by_pointer)没什么区别，因为包装的思路一致(尽管具体机制不一样)
				printf("%d,", *(*(p + i) + j));
			}
			else
			{
				printf("%d}", *(*(p + i) + j));
			}
		}
		printf("\n");
	}
}
//--------------------------------------------------------------------------------
//十四、函数指针
void function_pointer()
{
	printf("十四、函数指针========================================\n");
	/*1.格式：返回值类型 (*指针名) (形参列表) = 函数名称 ;
		进阶知识：
		🞉 (*(void(*)())0)();
		  ·其中 void(*)() 是函数指针类型
		  ·其将整数0 强制转换为函数指针，指向地址0
		  ·接着用 * 将0这个函数指针解引用，得到地址0处的函数本身
		  ·最后的()即调用上面得到的函数
		这种写法展示了C语言中函数指针、类型转换和直接内存访问的强大(和危险)特性。
		其常用于底层开发场景(其中 0 会换成程序的入口地址)
		🞉 void (*signal(int,void(*)(int)))(int);
		  ·其中 void(*)(int) 是函数指针类型，其对应函数接收一个int类型数据
		  ·上面的函数指针和另一个int类型数据一起作为参数传给函数 signal(...)
		  ·signal(...)的返回值作为指针名
		另外其中不难注意到 void(*)(int) 出现了两次。这是"一个指向参数为int、返回值为void的函数的指针"
		我们给它起个别名：
			typedef void(*sighandler_t)(int); //把void(*)(int)类型重命名为 sighandler_t
		替换，得：
			sighandler_t signal(int, sighandler_t);
		即：它接受两个参数：一个是 int，另一个是 sighandler_t(也就是一个函数指针)
			它的返回值类型是 sighandler_t(同样也是一个函数指针)
		这就是这正是Unix/Linux系统中信号处理函数 signal 的真实原型——
		它的作用就是：告诉系统当某个信号(如Ctrl+C)来临时，你想用哪个函数(第二个参数)去处理它，
		然后它会返回之前用来处理这个信号的旧函数
	*/
	//2.作用：利用函数指针，可以动态的调用函数
	//3.注意：只有 "形参完全相同" 且 "返回值类型一致" 的函数，才能放到同个 "函数指针数组" 当中
	//4.回调函数：通过函数指针调用的函数(详见下 4 例)
	
	//1 例：
	void (*p1_1)() = function_pointer_example_1;
	int (*p1_2)(int, int) = function_pointer_example_2;
	p1_1();
	printf("函数指针示例2执行结果：%d\n", p1_2(10, 20));
	printf("--------------------\n");

	//2 例：简易计算器
	int result;
	int* p_r = &result;

	//含有4个函数指针的 函数指针数组
	int (*p2[4])(int, int,int*) = { function_pointer_example_add,function_pointer_example_sub,function_pointer_example_mul,function_pointer_example_div };
	int num1;
	int num2;
	printf("请输入两个数字：\n");
	scanf(" %d %d",&num1,&num2);
	printf("您输入的数字分别是：%d,%d\n",num1,num2);
	int operator;
	printf("请输入操作序号(1.加 2.减 3.乘 4.除)：\n");
	scanf(" %d", &operator);
	if (operator>0 && operator< 5)
	{
		if (!(p2[operator-1])(num1, num2, p_r))
		{
			printf("计算结果为 % d\n",result);
		}
	}
	else
	{
		printf("无效操作！\n");
	}
	printf("--------------------\n");
	//----------------------------------------

	//4 例：
	struct callback_function_example_student students1[] = { {"Zhang San",15},{"Li Si",30},{"Wang Wu",25} };
	struct callback_function_example_student students2[] = { {"Zhang San",15},{"Li Si",30},{"Wang Wu",25} };
	int sz_students = sizeof(students1) / sizeof(*students1);
	//(1).字符串排序
	qsort(students1,sz_students,sizeof(students1[0]),cmp_struct_by_age);
	cf_e_s_arr_print(students1,3);
	printf("--------------------\n");
	//(2).仿qsort的通用冒泡排序
	general_bubble_sort(students2, sz_students, sizeof(students2[0]), cmp_struct_by_name);
	cf_e_s_arr_print(students2, 3);

	printf("\n");
}
//----------------------------------------a
void function_pointer_example_1()
{
	printf("函数指针示例1执行\n");
}

int function_pointer_example_2(int num1,int num2)
{
	printf("函数指针示例2执行\n");
	return num1 + num2;
}
//----------------------------------------
//加法
int function_pointer_example_add(int num1, int num2, int* p)
{
	*p = num1 + num2;
	return 0;
}
//减法
int function_pointer_example_sub(int num1, int num2, int* p)
{
	*p = num1 - num2;
	return 0;
}
//乘法
int function_pointer_example_mul(int num1, int num2, int* p)
{
	*p = num1 * num2;
	return 0;
}
//除法
int function_pointer_example_div(int num1, int num2, int* p)
{
	if (num2 == 0)
	{
		printf("计算异常！除数不能为0！\n");
		return 1;
	}
	else
	{
		*p = num1 / num2;
		return 0;
	}
}
//----------------------------------------
int cmp_struct_by_name(const void* e1, const void* e2)
{
	return strcmp(((struct callback_function_example_student*)e1)->name, ((struct callback_function_example_student*)e2)->name);
}
int cmp_struct_by_age(const void* e1, const void* e2)
{
	return ((struct callback_function_example_student*)e1)->age - ((struct callback_function_example_student*)e2)->age;
}
//----------------------------------------
void general_bubble_sort(void* base,int size,int width,int(*cmp)(const void*, const void*))
{
	for (int i = 0; i < size-1; i++)
	{
		int swapped = 0;
		for (int j = 0; j < size-1-i; j++)
		{
			/*核心：通过回调函数比较两个元素：
			 ·(char*)base + j*  width：第j个元素的起始地址
			 ·(char*)base + (j+1)*  width：第j+1个元素的起始地址
			 ·将void*转为char*是为了进行字节级别的指针运算(下同)
			 ·width确保每次移动正好跳过一个完整的元素
			*/
			if (cmp((char*)base + j * width, (char*)base + (j+1) * width) > 0)
			{
				//这里的general_swap是第十二章中写的函数
				general_swap((char*)base + j * width, (char*)base + (j + 1) * width, width);
				swapped = 1;
			}
		}
		if (!swapped) break;
	}
}
/*general_swap的代码如下：
void general_swap(void* num1, void* num2, int size)
{
	//把void类型的指针，转为char类型的指针
	char* num1_c = (char*)num1;
	char* num2_c = (char*)num2;

	char temp = 0;

	//以字节为单位，挨个字节交换
	for (int i = 0; i < size; i++,num1_c++,num2_c++)
	{
		temp =* num1_c;
		*num1_c =* num2_c;
		*num2_c = temp;
	}
}
*/
//----------------------------------------
void cf_e_s_arr_print(struct callback_function_example_student st_arr[], int rows)
{
	for (int i = 0; i < rows; i++)
	{
		printf("{ 姓名:%s, ", st_arr[i].name);
		printf("年龄:%d } ", st_arr[i].age);
	}
	printf("\n");
}
//--------------------------------------------------------------------------------
//十五、字符串
void string()
{
	printf("十五、字符串========================================\n");
	/*1.格式(C语言的字符串本质是 字符数组)：
		1.1.利用 "字符数组 + 双引号"
			char str1[4] = "abc"; //其中长度比字符数多1个，是因为字符串中的末尾还有一个隐藏的'\0'
			🞉 存储位置：栈区(如果是局部变量)或数据段(如果是全局/静态变量)
			🞉 内存分配：编译器会根据字符串长度自动计算大小(包括隐藏的 '\0')，并将字符串内容复制到分配的内存空间中
						 定义时要写数组的长度的话，一定要把'\0'的空间给预留出来(不然的话会内容损坏/乱码)
			🞉 可修改性：内容可修改(长度不能超过数组大小)
			🞉 指针特性：数组名(str1) 在大多数表达式中会退化为指向首元素的常量指针，
						 因此无法改变其指向，但可以通过其修改字符串内容
			🞉 大小计算：sizeof(str1) 返回整个数组的大小(字节数)
		1.2.利用 "指针 + 双引号"
			char* str2 = "abc";
			🞉 存储位置：指针变量本身(str2)：存储在栈区(如果是局部变量)
						 指向的字符串内容("abc")：存储在只读常量区
			🞉 内存分配：编译器在常量区存储一份 "abc\0"，然后将该常量的首地址赋值给指针变量 str2
			🞉 可修改性：内容不可修改。尝试修改内容会导致未定义行为(通常崩溃)
			🞉 指针特性：指针变量本身可以改变指向，例如 *str2 = "xyz"; 是合法的
			🞉 优化机制：会避免创建重复内容的字符串，尽量复用只读常量区中已有的字符串
			🞉 大小计算：sizeof(str2) 返回指针本身的大小，而不是字符串的长度
	*/
	//2.字符串数组：即字符类型的二维数组
	/*3.string常用函数：
		 函数名称    说明
		strlen      获取字符串的长度
		strcat	    (不限制长度)拼接两个字符串
		strcpy	    (不限制长度)复制字符串
		strcmp	    (不限制长度)此较两个字符串
		strncat     (限制长度)拼接两个字符串
		strncpy	    (限制长度)复制字符串
		strncmp	    (限制长度)此较两个字符串
		strstr      在字符串中查找
		strtok		分割字符串(单线程)
		strtok_r    分割字符串(多线程)
		strerror    把errno(C语言设置的全局变量)中的错误编号翻译成易读的字符串描述
		_strlwr	    将英文字符串变成小写
		_strupr	    将英文字符串变成大写
		memcpy	    内存拷贝(不重叠，效率高)
		memmove     内存移动(可重叠，效率低)
		memset	    内存设置(填充)
		memcmp	    内存比较(完全相同返回0)

		注：strlen 计算长度时不算入结束标记'\0'。在 windows 中默认情况下，一个中文占两个字节
			strcat/strncat 是将第二个字符串中的内容拷贝到第一个字符串的末尾，因此要求第一个字符串可以修改且空间足够
			strcpy/strncpy 是将第二个字符串中的内容拷贝到第一个字符串中并"覆盖源数据"，因此要求第一个字符串可以修改且空间足够
			strcmp/strncmp 两个字符串完全一样(顺序和内容完全一致)时返回整数 0，否则返回 非零
			_strlwr, _strupr 要求字符串可以修改
	*/
	/*4.字符分类函数：
		 函数名称    说明(符合条件就返回真)
		iscntrl     任何控制字符
		isspace		空白字符：空格' '、换页'\f'、换行'\n'、回车'\r'、制表符'\t'或者垂直制表符'\v'
		isdigit		十进制数字 0~9
		isxdigit    十六进制数字，包括所有十进制数字、小写字母a~f、大写字母A~F
		islower		小写字母a~z
		isupper		大写字母A~Z
		isalpha		字母a~z或A~Z
		isalnum		字母或者数字，即a~z、A~Z、0~9
		ispunct		标点符号、任何不属于数字或者字母的图形字符(可打印)
		isgraph		任何图形字符
		isprint     任何可打印字符，包括图形字符和空白字符
	*/

	//1 例：输入、打印、遍历字符串
	char str_of_scanner[100];
	printf("输入英文/数字字符串：\n");
	// 99 表示字符数录入上限(防止溢出)，str_of_scanner 本身就是一个指针，所以不需要加 &
	scanf(" %99s",str_of_scanner); 
	printf("你输入字符串是：%s\n", str_of_scanner);
	//遍历字符串(这里的是简易版，不支持遍历中文字符等)
	traverse_str_simply_by_index(str_of_scanner);   //索引版
	traverse_str_simply_by_pointer(str_of_scanner); //指针版(上文已经提过 str_of_scanner 本身就是一个指针)
	printf("--------------------\n");

	//2 例：遍历字符串数组
	//初始化静态字符串数组
	char str_arr21[5][100] =
	{
		"Zhang San",
		"Li Si",
		"Wang Wu",
		"Zhao Liu",
		"Sun Qi"
	};
	char (*p21)[5] = str_arr21;
	//初始化指针字符串数组
	char str22_1[] = "SpongeBob SquarePants";
	char str22_2[] = "Patrick Star";
	char str22_3[] = "Squidward Tentacles";
	char* str_arr22[] = { str22_1 ,str22_2 ,str22_3 };
	char** p22 = str_arr22; //初始化指针字符串数组的指针
	//这里没有像 第十三章-2.2、2.3 例 那样存和传 指针字符串数组 的每行长度，是因为读取字符时有 '\0' 定位(明确的边界标识)

	//遍历字符串数组(这里的是简易版，不支持遍历中文字符等)
	//静态字符串数组：
	traverse_static_str_arr_simply_by_index(str_arr21); //索引版
	printf("--------------------\n");
	traverse_static_str_arr_simply_by_pointer(p21);	    //指针版
	printf("--------------------\n");
	//指针字符串数组：
	int rows = sizeof(str_arr22) / sizeof(str_arr22[0]); //获取指针字符串数组的行数
	traverse_pointer_str_arr_simply_by_index(str_arr22,rows); //索引版
	printf("--------------------\n");
	traverse_pointer_str_arr_simply_by_pointer(p22, rows);    //指针版
	printf("--------------------\n");

	//仿memmove的通用内存移动
	int arr[] = {0,1,2,3,4,5,6,7,8,9};
	general_memmove(arr+2,arr,12);
	traverse_1d_array_using_pointer(arr,10);

	printf("\n");
}
//----------------------------------------
void traverse_str_simply_by_index(char str[])
{
	if (str[0] == '\0') 
	{ 
		printf("{}\n"); 
		return; 
	}

	printf("{%c", str[0]);
	for (int i = 1; str[i] != '\0'; i++)
	{
		printf(",%c", str[i]);
	}
	printf("}\n");
}
//----------------------------------------
void traverse_str_simply_by_pointer(char* p)
{
	if (*p == '\0') 
	{ 
		printf("{}\n"); 
		return; 
	}

	printf("{%c", *p++);
	while (*p != '\0')
	{
		printf(",%c", *p++);
	}
	printf("}\n");
}
//----------------------------------------
void traverse_static_str_arr_simply_by_index(char str_arr[5][100])
{
	for (int i = 0; i < 5; i++)
	{
		if (str_arr[i][0] == '\0')
		{
			printf("{}\n");
			continue;
		}

		printf("{%c", str_arr[i][0]);
		for (int j = 1; str_arr[i][j] != '\0'; j++)
		{
			printf(",%c", str_arr[i][j]);
		}
		printf("}\n");
	}
}
//----------------------------------------
void traverse_static_str_arr_simply_by_pointer(char (*p)[100])
{
	for (int i = 0; i < 5; i++, p++)
	{
		char* c = *p;
		if (*c == '\0')
		{
			printf("{}\n");
			continue;
		}

		printf("{%c", *c++);
		while (*c != '\0')
		{
			printf(",%c", *c++);
		}
		printf("}\n");
	}
}
//----------------------------------------
void traverse_pointer_str_arr_simply_by_index(char* pointer_str_arr[], int rows)
{
	for (int i = 0; i < rows; i++)
	{
		if (pointer_str_arr[i] == NULL || pointer_str_arr[i][0] == '\0')
		{
			printf("{}\n");
			continue;
		}

		printf("{%c", pointer_str_arr[i][0]);
		for (int j = 1; pointer_str_arr[i][j] != '\0'; j++)
		{
			printf(",%c", pointer_str_arr[i][j]);
		}
		printf("}\n");
	}
}
//----------------------------------------
void traverse_pointer_str_arr_simply_by_pointer(char** p, int rows)
{
	for (int i = 0; i < rows; i++)
	{
		if (*(p + i) == NULL || **(p+i) == '\0' )
		{
			printf("{}\n");
			continue;
		}

		printf("{%c", **(p+i));
		char* c =* (p + i) + 1;
		while (*c != '\0')
		{
			printf(",%c", *c++);
		}
		printf("}\n");
	}
}
//----------------------------------------
void*  general_memmove(void* dest, const void* src, int size)
{
	assert(dest&&src);
	void* tmp_p = dest;
	if (dest<src)
	{
		while (size--)
		{
			*(char*)dest =* (char*)src;
			dest = (char*)dest + 1;
			src = (char*)src + 1;
		}
	}
	else
	{
		while (size--)
		{
			*((char*)dest + size) =* ((char*)src + size);
		}
	}
	return tmp_p;
}
//--------------------------------------------------------------------------------
//十六、字符串练习
void string_practice()
{
	printf("十六、字符串练习========================================\n");
	/*1.用户登录：
		需求：已知正确的用户名和密码，请用程序实现模拟用户登录
			  总共给三次机会，登录之后，给出相应的提示
	*/
	/*2.统计次数：
		需求：键盘录入一个字符串，统计该字符串中大写英文字母字符，小写英文字母字符，数字字符出现的次数(不考虑其他字符)
	*/

	//1 参考答案：
	string_practice_login();
	printf("--------------------\n");
	
	//2 参考答案：
	string_practice_statistic();

	printf("\n");
}
//----------------------------------------
void string_practice_login()
{
	for (int count = 1; count <= 3; count++)
	{
		char* right_username = "zhangsan";
		char* right_password = "123456";

		printf("请输入用户名\n");
		char username[20];
		scanf(" %19s", username);
		printf("请输入密码\n");
		char password[20];
		scanf(" %19s", password);

		if (!strcmp(username, right_username) && !strcmp(password, right_password))
		{
			printf("欢迎！%s\n", right_username);

			return;
		}
		else
		{
			if (count == 3)
			{
				printf("账户已锁定！请联系管理员！\n");
			}
			else
			{
				printf("用户名或密码错误！剩余 %d 次机会！\n",3 - count);
				printf("--------------------\n");
			}
		}
	}
}
//----------------------------------------
void string_practice_statistic()
{
	int count_of_capital_letters = 0;
	int count_of_lowercase_letters = 0;
	int count_of_numbers = 0;

	printf("输入一个字符串：\n");
	char str[100];
	scanf(" %99s",str);

	for (int i = 0; i < strlen(str); i++)
	{
		char c = str[i];

		if ( c >= 'A' && c <='Z')
		{
			count_of_capital_letters++;
		}
		else if (c >= 'a' && c <= 'z')
		{
			count_of_lowercase_letters++;
		}
		else if (c >= '0' && c <= '9')
		{
			count_of_numbers++;
		}
	}

	printf("--------------------\n");
	printf("统计结果：\n");
	printf("大写英文字母字符数：%d\n", count_of_capital_letters);
	printf("小写英文字母字符数：%d\n", count_of_lowercase_letters);
	printf("数字字符数：%d\n", count_of_numbers);
}
//--------------------------------------------------------------------------------
//十七、结构体
void structure()
{
	printf("十七、结构体========================================\n");
	/*1.基础知识：
		🞉 定义：结构体可以理解为自定义的数据类型，是由一批数据组合而成的结构型数据
		🞉 格式：
			struct 结构体名
			{
				成员1;
				成员2;
				...
			};
		🞉 匿名结构体格式：
			struct
			{
				成员1;
				成员2;
				...
			}变量名1, 变量名2, ..., *指针名; //至少定义一个变量或指针
		 注意事项：
		  ·不能在其他地方再次使用该类型
		  ·两个匿名结构体即使成员完全相同，也是不同类型(但内存布局完全相同)
		 应用场景：
		  ·单次使用的结构体
		  ·嵌套在共用体中的匿名结构体
		  ·宏定义中生成唯一类型
		🞉 结构体的自引用：
			struct 结构体名
			{
				成员1;
				成员2;
				... //以上为数据域
				struct 该结构体名 * next; //指针域(可以有多个)，名为next的指针指向下一个结构体的地址
			};
		 应用场景：实现链表、树、图等动态数据结构
		🞉 结构体实现位段(省吃俭用)：
			struct 结构体名
			{
				int _成员名:分配比特位数;
				... //注意成员名后边有一个冒号和一个数字
			};
		 注意事项：
		  ·位段的成员可以是int、unsigned int、signed int或者是char(属于整形家族)类型
		  ·位段的空间上是按照需要以4个字节(int)或1个字节(char)的方式来开辟的。
		  ·位段涉及很多不确定因素，位段是不跨平台的，注重可移植的程序应该避免使用位段。
		 应用场景：
		  ·ip数据报、嵌入式等空间紧张的场景
		🞉 计算结构体中某变量相对于首地址的偏移：offset(struct 结构体名, 成员名);
		🞉 位置：在函数里面：局部位置，只能再本函数中使用
				 在函数外面：全局位置，在所有的函数中都可以使用
		🞉 访问方式：
			结构体指针变量 -> 成员名
			结构体对象.成员名
		因此 "(*结构体指针变量).成员名" 建议写为："结构体指针变量 -> 成员名"
	*/
	/*2.结构体传参：
		🞉 传值：传结构体本身(结构体名)
		🞉 传址：传结构体指针(&结构体名)
		结构体大小 > 16字节 时建议使用传址
		详见 "3 例"
	*/
	//3.结构体嵌套：详见 "4 例"  

	//1 例：
	//初始化 struct_example_student 成员
	//形式1：逐个成员赋值(最繁琐)
	struct struct_example_student st1;
	strcpy(st1.name, "小明"); //字符串不能用 st1.name = "小明"; 来赋值！
	st1.age = 18;
	st1.gender = 'M'; //单个字符存储不了中文
	st1.score = 98.5;
	//形式2：指定初始化器(最易读易维护)
	struct struct_example_student st2 = {
		.name = "小李",
		.score = 100.0,
		.age = 19,
		.gender = 'F'
	};
	//形式3：初始化列表(较简便)
	struct struct_example_student st3 = {"小红",17,'F',91.0};
	//形式4：别名 + 初始化列表(极其简便)
	s_e_stu st4 = { "小王" ,19,'M',67.0};
	//初始化 struct_example_student 成员数组

	struct struct_example_student st_arr[] = {st1,st2,st3,st4};
	int rows = sizeof(st_arr) / sizeof(*st_arr);

	printf("结构体成员偏移量：\n");
	printf("name 偏移量：%d\n",offsetof(s_e_stu, name));
	printf("age 偏移量：%d\n", offsetof(s_e_stu, age));
	printf("gender 偏移量：%d\n", OFFSETOF(s_e_stu, gender));
	printf("score 偏移量：%d\n", OFFSETOF(s_e_stu, score));
	printf("结构体总大小：%d\n", sizeof(s_e_stu));
	printf("--------------------\n");

	//----------------------------------------
	//2 例：
	//打印单个 struct_example_student 成员的信息：
	struct_example_student_print(st1);
	printf("--------------------\n");
	struct_example_student_print(st2);
	printf("--------------------\n");
	//批量打印 struct_example_student 成员的信息：
	struct_example_student_arr_print(st_arr,rows);
	printf("--------------------\n");
	//修改单个 struct_example_student 成员的信息：
	struct_example_student_modify(&st1); //要传递指针(传址)！详见 "第十一章 2.3例"
	printf("--------------------\n");

	//----------------------------------------
	//3 例：
	s_e_tea tc1 = { "张老师",{"12345678901","ZhangLaoShi@email"}};
	s_e_tea tc2 = { "何老师",{"09876543210","HeLaoShi@email"} };
	//打印单个 struct_example_teacher 成员的详细信息：
	struct_example_teacher_print_by_index(tc1);    //传值
	printf("--------------------\n");
	struct_example_teacher_print_by_pointer(&tc2); //传址

	printf("\n");
}
//----------------------------------------
void struct_example_student_print(struct struct_example_student st)
{
	printf("姓名：%s\n",st.name);
	printf("年龄：%d\n", st.age);
	printf("性别：%c\n", st.gender);
	printf("得分：%.1lf\n", st.score);
}
//----------------------------------------
void struct_example_student_arr_print(struct struct_example_student st_arr[],int rows)
{
	for (int i = 0; i < rows; i++)
	{
		printf("{ 姓名:%s, ", st_arr[i].name);
		printf("年龄:%d, ", st_arr[i].age);
		printf("性别:%c, ", st_arr[i].gender);
		printf("得分:%.1lf }\n",st_arr[i].score);
	}
}
//----------------------------------------
void struct_example_student_modify(struct struct_example_student* p_st)
{
	while (1)
	{
		printf("当前信息：{ 姓名:%s, 年龄:%d, 性别:%c, 得分:%.1lf }\n", p_st->name, p_st->age, p_st->gender, p_st->score);
		printf("请输入要修改的内容编号(1:姓名 2:年龄 3:性别 4:得分 其他:退出)：\n");
		int type;
		scanf(" %d", &type);
		switch (type)
		{
		case 1:
			printf("请输入新的姓名：\n");
			scanf(" %19s", p_st->name);
			printf("--------------------\n");
			break;
		case 2:
			printf("请输入新的年龄：\n");
			scanf(" %d", &p_st->age); //->优先级大于&，所以不用加括号
			printf("--------------------\n");
			break;
		case 3:
			printf("请输入新的性别：\n");
			char new_gender;
			scanf(" %c", &new_gender);
			//有效性判定(示例)
			if (new_gender =='M'|| new_gender == 'F')
			{
				p_st->gender=new_gender;
			}
			else
			{
				printf("无效修改！性别只能为 M(男) 或 F(女) ！\n");
			}
			printf("--------------------\n");
			break;
		case 4:
			printf("请输入新的得分：\n");
			scanf(" %lf", &p_st->score);
			printf("--------------------\n");
			break;
		default:
			printf("已退出\n");
			return;
		}
	}
}
//----------------------------------------
void struct_example_teacher_print_by_index(struct struct_example_teacher te)
{
	printf("姓名：%s\n", te.name);
	printf("电话：%s\n", te.msg.phone);
	printf("邮箱：%s\n", te.msg.mail);
}
void struct_example_teacher_print_by_pointer(struct struct_example_teacher* p_te)
{
	printf("姓名：%s\n", (*p_te).name);
	printf("电话：%s\n", (*p_te).msg.phone);
	printf("邮箱：%s\n", (*p_te).msg.mail);
}
//--------------------------------------------------------------------------------
//十八、结构体练习
void structure_practice()
{
	printf("十八、结构体练习========================================\n");
	/*1.投票选举：
		需求：某班级组织野外郊游，想要在ABCD四个景点选择其中一个
			  现在班上有8名同学进行投票，找出投票数最多的景点

		具体要求：学生投票，用随机数模拟
				  如果多个景点投票一样的话，A优先B，B优先于C，C优先于D
	*/
	/*2.内存对齐：不管是结构体还是普通的变量都存在 内存对齐
				🞉 规则：只能放在自己类型整数倍的内存地址上 (即 "内存地址/占用字节" 可以整除)
				🞉 结构体的内存对齐的额外规则：
				  ·第一个成员在与结构体变量偏移量为0的地址处。
				  ·其他成员变量要对齐到某个数字(对齐数)的整数倍的地址处。
				    对齐数 = 编译器默认的一个对齐数(vs中默认的值为8)与该成员大小的较小值。
				 修改默认对齐数：#pragma pack(n) //将默认对齐数修改为 n
								 #pragma pack()  //取消默认对齐数的修改，恢复默认值
				  ·结构体总大小为最大对齐数(每个成员变量都有一个对齐数)的整数倍。
				  ·对于嵌套结构体，嵌套的结构体对齐到自己的最大对齐数的整数倍处，
				    结构体的整体大小就是所有成员(包括嵌套结构体)的对齐数中的最大值的整数倍。
				例：
					struct num
					{
						double a;	// 8
						char b;		// 1 + 3(空白字节，下同)
						int c;		// 4
						char d;		// 1 + 7
					};
				🞉 注：内存对齐时补充的是空白字节，不会改变原内容的大小
					   鉴于内存对齐的规则，结构体中的小成员 密集排列 通常可以节省内存空间 (具体视情况调整)
	*/

	//1 参考答案：
	//模拟80次投票
	s_p_s_i options[4] = { {"A",0},{"B",0}, {"C",0},{"D",0} };
	srand(time(NULL));
	for (int i = 0; i < 80; i++)
	{
		options[rand() % 4].votes++;
	}

	//统计得票
	int max_votes = options[0].votes;
	int index = 0;
	for (int i = 0; i < 4; i++)
	{
		printf("景点%s得票数：%d\n", options[i].name, options[i].votes);
		if (max_votes < options[i].votes)
		{
			max_votes = options[i].votes;
			index = i;
		}
	}
	printf("--------------------\n");
	printf("投票选定的景点是：%s\n", options[index].name);

	printf("\n");
}
//--------------------------------------------------------------------------------
//十九、共用体
void union_()
{
	printf("十九、共用体========================================\n");
	/*1.特点：
		🞉 内存共享：所有成员共用同一块内存空间
		🞉 大小规则：sizeof(union) >= 最大成员长度 
					 (受内存对齐影响，总大小一定是"最大成员的对齐值"的整数倍)
				注：注意"成员长度"和"对齐值"的区别
					例如：char[13] 虽然长度为13，但它的每个元素是 char(对齐值=1)
 					因此整个 union 的对齐要求取决于所有成员中"对齐值最大"的那个
		🞉 互斥赋值：同时只能使用一个成员，新赋值会覆盖旧数据
	*/
	/*2.典型应用场景：
		🞉 节省内存：当多个变量不会同时使用时
		🞉 数据解析：IP地址、寄存器等需要"多种视角"查看同一段数据
		🞉 类型双关：在严格别名规则下谨慎使用
	*/ 
	/*3. 注意事项：
		🞉 只能初始化第一个成员
		🞉 用指针访问时要确保当前活跃成员类型正确
	*/

	//例：
	u_e_m money1;
	money1.money_i = 300;
	printf("int类型 money1的值为：%d\n",money1.money_i);
	money1.money_d = 64252.18;
	printf("double类型 money1的值为：%.2lf\n", money1.money_d);
	strcpy(money1.money_str,"304万");
	printf("string类型 money1的值为：%s\n", money1.money_str);

	printf("\n");
}
//--------------------------------------------------------------------------------
//二十、动态内存分配
void dynamic_memory_allocation()
{
	printf("二十、动态内存分配========================================\n");
	/*1.基础知识：
		 函数名称	  全称					   说明
	 ※ malloc()	 memory allocation		  申请空间(连续)【最常用，效率高】 
		calloc()	 contiguous allocation    申请空间(连续) + 数据初始化
		realloc()    re-allocation			  修改空间大小
	 ※ free()       free					  释放空间
	*/
	/*2.注意点：
		(1).malloc创建空间的单位是字节
		(2).malloc返回的是void类型的指针，没有步长的概念，也无法获取空间中的数据，需要强转
		(3).malloc返回的仅仅是首地址，没有总大小，最好定义一个变量记录总大小
		(4).malloc申请的空间不会自动消失，如果不能正确释放，会导致内存泄露(爆内存)
		(5).malloc申请的空间过多，会产生虚拟内存(用时再真正分配空间)
		(6).malloc申请的空间没有初始化值，需要先赋值才能使用
		(7).free释放完空间之后，空间中数据叫做脏数据，可能被清空，可能被修改为其他值
		(8).calloc就是在malloc的基础上多一个初始化的动作
		(9).realloc修改之后的空间，地址值有可能发生变化，也有可能不会改变(取决于原地址的空间是否足够进行扩容)，但是原本的数据不会丢失
			如果内存中已经无法申请空间，则返回NULL
		(10).realloc修改之后，无需释放原来的空间，函数底层会进行处理
	*/
	/*3.C语言的内存结构：C语言将其所占的内存分为以下几个区域(从高地址到低地址)
		3.1.栈区(操作效率高但空间较小，不适合存放大数组)：
			🞉 函数运行的区域
			🞉 变量、数组
		3.2.堆区(空间极大，适合存放大数组)：
			🞉 malloc/calloc/realloc 申请出来的空间
		3.3.静态区(全局区)，分为以下两部分：
			未初始化静态区
			🞉 创建时未赋值的static变量/全局变量(不会再改变位置)
			初始化静态区
			🞉 创建时赋值了的static变量/全局变量(不会再改变位置)
		3.4.常量区：
			🞉 "指针 + 双引号"创建的字符串(只读，自动复用)
		3.5.代码区：
			🞉 运行时代码加载到这里
	*/
	/*4.柔性数组(C99标准引入的特性)：
		🞉 格式：
		 ·C99之后：
			struct 结构体名
			{
				其他成员;
				数据类型 柔性数组名[]; //不占用结构体大小
			};
		 ·C99之前(零长度数组，GCC扩展)：
			struct 结构体名
			{
				其他成员;
				数据类型 数组名[0]; //零长度数组，GCC扩展
			};
		🞉 优点：方便内存释放和访问
	*/

	//1 例：
	//用 malloc() 函数申请一片连续的 "存储10个int数据" 的空间
	int len1_1 = 10;
	int* p1_1 = malloc(len1_1 * sizeof(int)); //通用写法
	//malloc() 申请的初始空间里面是没有有效内容的
	printf("%p\n", p1_1);
	printf("%d\n", *p1_1); //垃圾值

	//空间赋值(类似数组，支持索引和指针)
	initialize_dynamic_int_arr(p1_1,len1_1);
	//空间遍历
	traverse_dynamic_int_arr(p1_1, len1_1);
	printf("--------------------\n");
	//----------------------------------------

	//用 calloc() 函数申请一片连续的 "存储10个int数据" 的空间
	int len1_2 = 10;
	int* p1_2 = calloc(len1_2,sizeof(int)); //通用写法
	traverse_dynamic_int_arr(p1_2, len1_2);
	free(p1_2);
	p1_2 = NULL;
	printf("内存已释放，指针已置空\n"); 
	printf("--------------------\n");
	//----------------------------------------

	//扩容
	int len1_1_new = 20;
	int* p1_1_new = realloc(p1_1, len1_1_new * sizeof(int));
	traverse_dynamic_int_arr(p1_1_new, len1_1_new); //新扩容的空间是垃圾值
	free(p1_1_new);
	p1_1_new = NULL;
	printf("内存已释放，指针已置空\n");
	printf("--------------------\n");
	//----------------------------------------
	//3.2 例：见 "第九章 例 中超大int数组的初始化"
	//----------------------------------------

	//4 例：
	int size_of_fa =  10;
	fa_e* p1_fa = malloc(sizeof(fa_e) + size_of_fa * sizeof(int));
	p1_fa->n = 100;
	//初始化柔性数组：
	initialize_flexible_array(p1_fa, size_of_fa);
	traverse_flexible_array(p1_fa, size_of_fa); //遍历
	//改变柔性数组大小
	int new_size_of_fa = 20;
	modify_flexible_array(&p1_fa, new_size_of_fa);
	initialize_flexible_array(p1_fa, new_size_of_fa);
	traverse_flexible_array(p1_fa, new_size_of_fa); //遍历
	//释放
	free(p1_fa);
	p1_fa = NULL;

	printf("\n");
}
//----------------------------------------
void initialize_dynamic_int_arr(int* p, int len)
{
	for (int i = 0; i < len; i++)
	{
		//p[i] = i + 1; //索引形式，底层等同于 *(p + i); 甚至可以写为 i[p] = i + 1;(不推荐！)
		*(p + i) = i + 1; //指针形式
	}
	printf("%d\n", *p);
}
//----------------------------------------
void traverse_dynamic_int_arr(int* p, int len)
{
	for (int i = 0; i < len - 1; i++)
	{
		printf("%d ", *(p + i));
	}
	printf("%d\n", *(p + len - 1));
}
//----------------------------------------
void initialize_flexible_array(fa_e* p,int len)
{
	assert(p);
	for (int i = 0; i < len; i++)
	{
		p->arr[i] = i;
	}
}
//----------------------------------------
void traverse_flexible_array(const fa_e* p,int len)
{
	assert(p);
	printf("{ ");
	for (int i = 0; i < len; i++)
	{
		printf("%d ", p->arr[i]);
	}
	printf("}\n");
}
//----------------------------------------
void modify_flexible_array(fa_e** p, int new_len)
{
	assert(*p);
	fa_e* new_p = realloc(*p, sizeof(fa_e) + new_len * sizeof(int));
	if (new_p != NULL)
	{
		*p = new_p; //如果指针变化了就将新地址赋给旧指针便于继续使用，并清除新的指针
		new_p = NULL;
	}
}  
//--------------------------------------------------------------------------------
//二十一、文件
void file()
{
	printf("二十一、文件========================================\n");
	/*1.路径(文件在电脑中的位置)：
		🞉 绝对路径：
			以盘符开始，例如"C:\\aaa\\a.txt"
		🞉 相对路径：
			不以盘符开始，例如"aaa\\a.txt"
			参照物：当前项目所在的工作目录
	*/
	/*2.读取数据 (ANSI编码可以避免中文乱码)：
		 函数名称	 说明
		fopen()     打开文件
		fgetc()     读取一个字节，读不到返回-1
		fgets()     读取一行数据，读不到返回null
		fscanf()    格式化读取
		sscanf()    从字符串中格式化读取(常用于B/S)
		fread()     以二进制读取多个字节，每次尽可能装满，返回当前读取到的有效字节个数(最低0)
		fclose()    关闭文件

	 🞉 格式说明符(上fscanf 和 下fprintf 可用)：
		 格式符    说明                      示例 函数名(文件名,"格式符",数据地址)
		%d	      读取整数		    	    fscanf(fp, "%d", &i);
		%f	      读取 float		        fscanf(fp, "%f", &f);
		%lf	      读取 double		    	fscanf(fp, "%lf", &d);
		%c	      读取字符		    	    fscanf(fp, "%c", &c);
		%s	      读取字符串(遇空白停止)    fscanf(fp, "%s", str);
		%[^\n]    读取一行(直到换行)	    fscanf(fp, "%[^\n]", line);
		%x	      读取十六进制	            fscanf(fp, "%x", &hex);

	 🞉 字符串按需读取：
		 格式符    说明                                        格式
		fseek     将文件指针移动到指定位置					  fseek(FILE* 文件指针, 偏移量(字节), 起始位置[SET开头/CUR当前位置/END末尾]);
		ftell     获取当前文件指针相对于开头的偏移量          ftell(FILE* 文件指针);
		rewind    将文件指针重置到文件开头，并清除错误标志    rewind(FILE* 文件指针);
	*/
	/*3.写出数据：
		 函数名称	  说明
		fopen()      打开文件
		fputc()      写出一个字节，返回写出的内容，写出失败返回-1
		fputs()      写出一行数据，写出成功返回非负数，写出失败会报错
		fprintf()    格式化写出
		sprintf()    格式化写出为字符串(常用于B/S)
		fwrite()     以二进制写出多个字节，返回写出的字节数
		fclose()     关闭文件
	*/
	/*4.文件读写模式：
	🞉 r  只读模式
		 - 文件必须存在，否则打开失败返回NULL
		 - 只能读取，不能写入
		 - 文件指针定位在文件开头
	🞉 w  只写模式
		 - 若文件不存在，则创建新文件 (前提是路径中的目录都存在)
		 - 若文件已存在，则清空文件内容 (相当于删除后重建)
		 - 只能写入，不能读取
		 - 文件指针定位在文件开头
	🞉 a  追加写出模式
		 - 若文件不存在，则创建新文件 (前提是路径中的目录都存在)
		 - 若文件已存在，不清空文件，在末尾续写
		 - 只能写入，不能读取
		 - 文件指针定位在文件末尾
	🞉 r+ 读写模式
		 - 文件必须存在，否则打开失败
		 - 可读可写，文件指针在开头
		 - 写入会覆盖原有内容 (从当前位置开始覆盖)
	🞉 w+ 读写模式
		 - 若文件不存在，则创建新文件
		 - 若文件已存在，则清空文件
		 - 可读可写，文件指针在开头
	🞉 a+ 读和追加模式
		 - 若文件不存在，则创建新文件
		 - 若文件已存在，不清空
		 - 可读可写，读取从开头，写入总是在末尾
	----------------------------------------
	🞉 rb  只读模式
		 - 文件必须存在，以二进制方式打开
		 - 适用于图片、音频、视频等非文本文件(下同)
	🞉 wb  只写模式
		 - 若文件不存在，则创建新文件
		 - 若文件已存在，则清空文件
		 - 以二进制方式写入
	🞉 ab  追加写出模式
		 - 若文件不存在，则创建新文件
		 - 若文件已存在，不清空，在末尾续写
		 - 以二进制方式写入
	🞉 rb+ 读写模式
		 - 文件必须存在，以二进制方式打开
		 - 可读可写
	🞉 wb+ 读写模式 
		 - 若文件不存在，则创建新文件
		 - 若文件已存在，则清空文件
		 - 以二进制方式读写
	🞉 ab+ 读和追加模式
		 - 若文件不存在，则创建新文件
		 - 若文件已存在，不清空
		 - 可读可写，写入总是在末尾
	*/
	/*5.注意事项：
		🞉 文件读取过程中，不能使用 feof 函数的返回值来判断文件是否结束
		   feof 应当用于文件读取 结束 之后，判断是"读取失败结束"还是"遇到文件尾结束"
		   ·文本文件读取是否结束，判断返回值是否为 EOF(fgetc) 或者 NULL(fgets)
		   ·二进制文件的读取结束判断，用fread判断返回值是否小于实际要读的个数
	*/

	//例：
	char file_path_example[] = "C:\\Users\\ASUS\\Desktop\\file_example.txt"; //设定文件路径

	fgetc_example(file_path_example);
	printf("--------------------\n");
	fgets_example(file_path_example);
	printf("--------------------\n");
	fread_example(file_path_example);
	printf("--------------------\n");
	printf("fputc 返回值：%d\n", fputc_example(file_path_example, '\n'));
	printf("fputc 返回值：%d\n", fputc_example(file_path_example, 'a'));
	printf("fputc 返回值：%d\n", fputc_example(file_path_example, ';'));
	printf("fputc 返回值：%d\n", fputc_example(file_path_example, ' '));
	printf("--------------------\n");
	printf("fputs 返回值：%d\n", fputs_example(file_path_example, "fputs 示例; "));
	printf("--------------------\n");
	char fwrite_content[] = "fwrite 示例";
	printf("fwrite 返回值：%d\n", fwrite_example(file_path_example, fwrite_content, strlen(fwrite_content)));
	printf("--------------------\n");

	//复制文件 例：
	file_copy_example("C:\\Users\\ASUS\\Desktop\\file_example.txt", "C:\\Users\\ASUS\\Desktop\\file_example2.txt");

	printf("\n");
}
//----------------------------------------
void fgetc_example(char file_path[])
{
	FILE* p_file_path = fopen(file_path, "r");
	int c;
	while ((c= fgetc(p_file_path))!= -1)
	{
		printf("%c",c);
	}
	fclose(p_file_path);
	printf("\n");
}
//----------------------------------------
void fgets_example(char file_path[])
{
	FILE* p_file_path = fopen(file_path, "r");
	char str[1024];
	while ((fgets(str, 1024,p_file_path)) != NULL)
	{
		printf("%s", str);
	}
	fclose(p_file_path);
	printf("\n");
}
//----------------------------------------
void fread_example(char file_path[])
{
	FILE* p_file_path = fopen(file_path, "r");
	char str[1024];
	int number_of_valid_characters;
	while ((number_of_valid_characters = fread(str, 1, 1024, p_file_path)) > 0)
	{
		for (int i = 0; i < number_of_valid_characters; i++)
		{
			printf("%c", str[i]); //打印字节而不是 str 是防止中文等多个字节的字符拆开打印时乱码
		}
	}
	fclose(p_file_path);
	printf("\n");
}
//----------------------------------------
int fputc_example(char file_path[],char content)
{
	FILE* p_file_path = fopen(file_path, "a");
	int return_value = fputc(content, p_file_path);
	fclose(p_file_path);
	printf("fputc 执行完毕\n");
	return return_value;
}
//----------------------------------------
int fputs_example(char file_path[], char content[])
{
	FILE* p_file_path = fopen(file_path, "a");
	int return_value = fputs(content, p_file_path);
	fclose(p_file_path);
	printf("fputs 执行完毕\n");
	return return_value;
}
//----------------------------------------
int fwrite_example(char file_path[], char content[],int content_len)
{
	FILE* p_file_path = fopen(file_path, "a");
	int return_value = fwrite(content, 1,content_len,p_file_path);
	fclose(p_file_path);
	printf("fwrite 执行完毕\n");
	return return_value;
}
//----------------------------------------
void file_copy_example(char src_path[], char dst_path[])
{
	FILE* p_src_path = fopen(src_path, "r");
	FILE* p_dst_path = fopen(dst_path, "w");
	char str[1024];
	int number_of_valid_characters;
	while ((number_of_valid_characters = fread(str,1,1024,p_src_path)) > 0)
	{
		fwrite(str, 1, number_of_valid_characters, p_dst_path);
	}
	fclose(p_src_path);
	fclose(p_dst_path);
	printf("copy 执行完毕\n");
}
//--------------------------------------------------------------------------------
//二十二、变量的作用域和生命周期
void scope_and_lifetime()
{
	printf("二十二、变量的作用域和生命周期========================================\n");
	/*1.作用域(可见性)：变量的可用范围
		🞉 对于局部变量：变量所在的局部范围
		🞉 对于全局变量：整个工程(在工程内可以通过 extern 跨文件共享)
		   注意：static修饰的全局变量会失去外部链接属性，从而无法跨文件共享
	*/
	/*2.生命周期(存在性)：变量的创建到变量的销毁之间的一个时间段
		🞉 对于局部变量：进入作用域生命周期开始，出作用域生命周期结束
		🞉 对于全局变量：整个程序的生命周期
		🞉 对于 static局部变量：整个程序的生命周期，但延迟初始化(第一次进入函数时才创建)
	*/
	/*3.变量的状态：
		┌─────────────────────┐
		│          │ 生命周期有效 │ 生命周期结束 │
		├─────────────────────┤
		│ 作用域内 │   ✅ 安全    │  ❌ 危险    │
		│          │  (正常使用)  │  (悬空指针)  │
		├─────────────────────┤
		│ 作用域外 │   ⚠️ 间接    │  💀 非法    │
		│          │  (通过指针)  │  (无法访问)  │
		└─────────────────────┘
	  ※只有 作用域 和 生命周期 都有效的变量才能安全使用
	*/

	//1 例：
	printf("外部导入变量：%d", extern_variable);

	printf("\n");
}
//--------------------------------------------------------------------------------
//二十三、常量
void constant()
{
	printf("二十三、常量========================================\n");
	//1.定义：常量是程序执行过程中值不会改变的量
	/*2.种类：
		🞉 字面常量
			直接写出的值
		🞉 const 修饰的常变量
			本质上还是变量(不可以用来设定数组长度等)，只是不允许二次赋值
		  ※其中 const 修饰指针变量：
			·const 放在 * 左边时：
			  含义：指针p指向的对象不能通过p来改变了(*p×)，但是p本身可以转向(p=&a√)
			·const 放在 * 右边时：
			  含义：指针p指向的对象可以通过p来改变(*p√)，但是p本身不可以转向(p=&a×)
			·上述两个 const 可以同时出现
		🞉 #define 定义的标识符变量
			本质上是"宏替换"(预处理阶段直接替换文本)
			特点：①可作数组大小 ②无类型检查 ③不分配内存
			习惯：全大写命名
		🞉 枚举常量
			本质是"整型常量的集合"
			特点：①值默认从0递增 ②提高代码可读性和可维护性 ③有类型检查，更严谨
				  ④防止了命名污染(封装) ⑤便于调试 ⑥使用方便
	*/
	/*3.常量的作用：
		🞉 提高可读性：MAX_SPEED 比 120 更清晰
		🞉 便于维护：修改一处，全局生效
		🞉 防止意外修改：const 保护
		🞉 优化编译：编译器可做常量折叠优化
	*/

	//2 例：
	enum enum_example
	{
		RED = 1,
		GREEN,
		BLUE
	};
	enum enum_example e_x_1 = RED; //定义枚举变量 e_x_1，初始化为RED
	printf("× 本章无控制台输出案例\n");

	printf("\n");
}
//--------------------------------------------------------------------------------
//二十四、转义字符
void escape_character()
{
	printf("二十四、转义字符========================================\n");
	/*1.转义字符表：
		 转义字符 说明
		\?       在书写连续多个问号时使用，防止他们被解析为三字母词(详见2)
		\'       用于表示字符常量
		\"       用于表示一个字符串内部的双引号
		\\       用于表示一个反斜杠，防止它被解析为一个转义序列
		\a       警告字符，蜂鸣
		\b       退格符
		\f       进纸符
		\n       换行
		\r       回车
		\t       水平制表符
		\v       垂直制表符
		\ddd     ddd表示1~3个八进制的数字。如：\130X
		\xdd     dd表示2个十六进制数字。如：x300在书写
	*/
	/*2.三字母词：
		计算机发展早期(特别是在C语言标准中)为了解决特定历史问题而引入的一个语法特性。
	    其是由三个字符组成的序列，在编译或处理的早期阶段，会被替换成另一个单一的字符。

		 三字母词 替换为
		??=	      #
		??(	      [
		??)	      ]
		??/	      \
		??'	      ^
		??<	      {
		??>	      }
		??!	      |
		??-       ~
	*/
	printf("abcd\refg\n"); //输出efgd

	printf("\n");
}
//--------------------------------------------------------------------------------
//二十五、typedef、static、register
void typedef_static_register()
{
	printf("二十五、typedef、static、register========================================\n");
	/*1.typedef(起别名)格式：
		typedef 原先的变量声明代码(其中变量名可以视情况省略) 别名;    (其中别名可以有多个 彼此间用 , 隔开)
	*/
	/*2.static：
		🞉 修饰局部变量
			生命周期延长至整个程序的生命周期，但延迟初始化(第一次进入函数时才创建)
			本质上是将局部变量从 栈区 移动到 静态区
		🞉 修饰全局变量
			外部链接属性 变为 内部链接属性，从而无法通过 extern 跨文件共享
		🞉 修饰函数
			外部链接属性 变为 内部链接属性，从而无法通过 extern 跨文件共享
	*/
	/*3.register：
		会建议编译器将其修饰的变量存放在 寄存器 中
		🞉 现代编译器优化能力很强，通常会忽略 register 关键字，自行决定变量的存储位置
		🞉 如今用途：禁止对变量使用取地址操作符(&)，从而向编译器保证该变量不会被间接访问，为激进的优化创造空间
		
		寄存器      ⬆️存取快、空间小、造价高
		高速缓存    ⬆️
		内存        ⬆️
		硬盘        ⬆️存取慢、空间大、造价低
	*/
	printf("× 本章无控制台输出案例\n");

	printf("\n");
}
//--------------------------------------------------------------------------------
//二十六、define定义常量和宏
//define 不是关键词而是预处理指令，所以能作为函数名
void define()
{
	printf("二十六、define定义常量和宏========================================\n");
	/*1.define定义常量：
		🞉 格式：#define 常量名 常量值
		🞉 特点：
			预处理器阶段进行文本替换(编译前)
			不加分号(加了会作为替换内容的一部分)
			通常用大写字母命名，用下划线分隔
			没有类型信息，纯粹的文字替换
	*/
	/*2.define定义宏(带参数)
		🞉 格式：#define 宏名(参数列表) 替换体
		🞉 移除：#undef 宏名
		🞉 替换规则：
		  ·调用宏时会先检查参数，优先替换里面 #define 定义的符号
		  ·替换文本随后被插入到程序中原文本的位置。对于宏，参数名被他们的值所替换
		  ·检查结果文件中是否包含任何 #define 定义的符号，如果是，重复上述操作
		🞉 特点：
		  ·类似函数，但不是函数(无类型检查)
		  ·参数只是文本替换，不计算值
		  ·每个参数最好加括号，防止优先级问题
		  ·整个替换体最好也加括号并用 do while(0) 包装(注意结尾没有;)
		🞉 优点：
		  ·宏比函数在程序的规模和速度方面更胜一筹：
		    宏只有计算开销，比有调用等额外开销的函数 效率高
		  ·宏往往能用更少的代码实现更泛用的功能：
		    函数的参数必须声明为特定类型，但宏不需要(宏是类型无关的)
			也因此，宏可以接受 "类型参数"，但是函数做不到
		🞉 缺点：
		  ·宏每次使用都要插入，如果宏比较长会大幅增加程序长度
		  ·宏无法调试
		  ·宏由于类型无关，不够严谨
		  ·宏可能会带来运算符优先级问题
	  在 C++ 中有"集合了函数和宏的优点"的内联函数，此处暂且不提
	*/
	/*3.注意事项：
		🞉 多行宏中除了最后一行都要以 \ 结尾
		🞉 宏参数的副作用(参数被多次求值，详见"3 例2")  
		🞉 宏参数和 #define 定义中可以嵌套其他 define常量/宏，但是不能递归。
		🞉 预处理器在查找要替换的宏时，会忽略字符串常量(""括起来的)中的文本
	*/
	/*4.如何把参数插入到字符串中？——使用 # 或 ## (详见 "4 例")
		# 把一个宏参数变成对应的字符串
		## 把其两边的符号合成一个符号
		   它允许宏定义从分离的文本片段创建标识符
	*/ 

	//1 例：
	printf("输出define定义常量：%d\n", DEFINE_EXAMPLE);
	printf("--------------------\n");

	//2 例:
	int product1 = INCORRECT_MUL(2 + 3, 2);
	int product2 = CORRECT_MUL(2 + 3, 2);
	printf("错误乘积：%d，正确乘积：%d\n",product1,product2);
	printf("--------------------\n");

	//3 例1：
	int a = 10, b = 5;
	if (a > b) {
		SWAP(a, b, int); //能正常使用
		printf("两个数交换了\n");
	}
	else {
		printf("a <= b\n");
	}
	printf("--------------------\n");
	//3 例2：
	int c = 5, d = 10;
	int max = INCORRECT_MAX(c++, d++);  //c++和d++可能被执行多次！
	printf("两个值分别为：%d,%d，最大值为：%d\n最大值明显和两个值对不上，程序有问题！\n",c,d,max);
	printf("--------------------\n");

	//4 例：
	//知识点：形如"字符串1""字符串2"的字符串会自动拼接
	int e = 10;
	float f = 3.14f;
	PRINT(a,"%d");
	PRINT(f,"%f");
	printf("--------------------\n");
	int class123 = 100;
	CAT_PRINT(class,123);
	printf("--------------------\n");
	int* p4 = MALLOC(10,int);
	printf("内存已申请\n");
	free(p4);
	p4 = NULL;
	printf("内存已释放\n");

	printf("\n");
}
//--------------------------------------------------------------------------------
//二十七、递归
void recursion()
{
	printf("二十七、递归========================================\n");
	/*1.定义：
		递归是一种在程序设计语言中广泛应用的算法
		从形式上说：方法调用自身的形式称为方法递归(recursion)
	*/
	/*2.递归的形式
		 🞉 直接递归：方法自己调用自己
		 🞉 间接递归：方法调用其他方法，其他方法又回调方法自己
	   注意：方法无限调用自己而不终止的话，最终会引起栈内存溢出
	*/
	/*3.递归算法三要素：
		  (1)递归的公式 (2)递归的终结点 (3)递归的方向必须走向终结点
	*/
	/*4.栈溢出：
		系统分配给程序的栈空间是有限的，如果遇到了 无限递归/过深递归/复杂递归 很容易发生栈溢出
		🞉 解决方案：
			4.1.将递归改写成非递归。
			4.2.使用static对象替代nonstatic局部对象。在递归函数设计中，可以使用static对象替代nonstatic局部对象(即栈对象)，
				这不仅可以减少每次递归调用和返回时产生和释放nonstatic对象的开销，而且static对象还可以保存递归调用的中间状态，
				并且可为各个调用层所访问。
	*/

	//例1：递归求1~n的和
	unsigned int n = 5;
	printf("1到%d的和为：%u\n", n, recursion_sum(n));
	printf("--------------------\n");
	//例2：求正整数n的阶乘
	printf("%d的阶乘为：%u\n",n, recursion_factorial(n));
	printf("--------------------\n");

	/*例3：猴子吃桃
	  猴子每天吃剩余桃子的一半+1个桃子
	  第 10 天时桃子还剩1个，求原本的桃子数
	*/
	printf("原本桃子数：%d\n", recursion_monkey_eats_peaches(10));
	printf("--------------------\n");

	/*例4：啤酒问题
	  啤酒促销，2个空瓶可以换一瓶，4个盖子也可以换一瓶
	  买 5 瓶啤酒总计可以喝多少瓶？剩余多少空瓶和盖子？
	  答案：可喝15瓶，剩余1空瓶3盖子
	*/
	recursion_drink_beer(5,0,0,0);

	printf("\n");
}
//----------------------------------------
int recursion_sum(int n)
{
	if (n == 1)
	{
		return 1;
	}
	else
	{
		return recursion_sum(n - 1) + n;
	}
}
//----------------------------------------
int recursion_factorial(int n)
{
	if (n == 1)
	{
		return 1;
	}
	else
	{
		return recursion_factorial(n-1)*n;
	}
}
//----------------------------------------
int recursion_monkey_eats_peaches(int days)
{
	if (days == 1)
	{
		return 1;
	}
	else
	{
		return (recursion_monkey_eats_peaches(days-1)+1)*2;
	}
}
//----------------------------------------
void recursion_drink_beer(int full_bottle,int empty_bottle,int lid,int count)
{
	empty_bottle += full_bottle;
	lid += full_bottle;
	count += full_bottle;
	full_bottle = empty_bottle / 2 + lid / 4;
	empty_bottle %= 2;
	lid %= 4;
	if (full_bottle == 0)
	{
		printf("总计喝了%d瓶，剩余%d空瓶%d盖子\n",count,empty_bottle,lid);
	}
	else
	{
		return recursion_drink_beer(full_bottle, empty_bottle, lid, count);
	}
}
//--------------------------------------------------------------------------------
//二十八、调试、断言、错误
void debug_assert_error()
{
	printf("二十八、调试、断言、错误========================================\n");
	/*1.定义：
		调试，又称除错，是发现和减少计算机程序或电子仪器设备中程序错误的一个过程
	*/
	/*2.调试的基本步骤：
		·发现程序错误的存在
		·以隔离、消除等方式对错误进行定位
		·确定错误产生的原因
		·提出纠正错误的解决办法
		·对程序错误予以改正，重新测试
	*/
	/*3.Debug和Release的介绍：
		Debug通常称为调试版本，它包含调试信息，并且不作任何优化，便于程序员调试程序
		Release称为发布版本，它往往是进行了各种优化，使得程序在代码大小和运行速度上都是最优
		的，以便用户很好地使用
	*/
	/*4.调试常用快捷键：
		🞉 F5
			启动调试，经常用来直接跳到下一个断点处
		🞉 F9
			创建断点和取消断点
			断点的重要作用：使得程序在想要的位置随意停止执行，继而一步步执行下去
		🞉 F10
			逐过程，通常用来处理一个过程，一个过程可以是一次函数调用，或者是一条语句
		🞉 F11
			逐语句，就是每次都执行一条语句，但是这个快捷键可以使我们的执行逻辑进入函数内部(这是最长用的)
		🞉 CTRL +F5
			开始执行不调试，如果你想让程序直接运行起来而不调试就可以直接使用
		注意，不推荐在调式中"撤回操作"，而是建议重新调试，因为撤回后的数据可能不准确
	*/
	/*5.调试的时候查看程序当前信息(注意必须是调试进行时)：
		5.1.查看变量的值：
			🞉 调试——窗口——自动变量(智能地显示当前上下文相关的变量)
				快捷键：Ctrl + Alt + V,A
			🞉 调试——窗口——局部变量(严格地显示当前函数范围内的所有变量)
				快捷键：Ctrl + Alt + V,L
		  ※🞉 调式——窗口——监视——手动输入想查看的值
				快捷键：Ctrl + Alt + W,1~4(可以有4个监视窗口)
			   ·优点：可以根据实际需求专门仅查看指定变量(delete移除)
					   监视的变量即使失效也会在窗口中显示，且位置固定，观感舒畅
			   ·提示：对于未退化的数组，只需输入变量名即可监视其首地址和数组的全部元素；
					   而对于退化的数组，输入变量名默认只监视其首地址和对应的单个元素，
					   此时需要在变量名后面加上 ,n 来监视其里面的前n个元素(可以越界查看)
		5.2.查看内存信息：
			🞉 调试——窗口——内存
				快捷键：Ctrl + Alt + M,1~4(可以有4个内存窗口)
		5.3.查看调用堆栈：
			🞉 调试——窗口——调用堆栈
				快捷键：Ctrl + Alt + C
			   ·提示：调用堆栈窗口中默认只显示你自己写的函数调用顺序；
					   如果在调用堆栈窗口中右键打开菜单，勾选"显示外部代码"，
					   即可显示所有的函数调用顺序，包括系统库、运行时启动代码等。
		5.4.查看汇编代码(了解即可)：
			🞉 调试——窗口——反汇编
				快捷键：Ctrl + Alt + D
		5.5.查看寄存器信息(了解即可)：
			🞉 调试——窗口——寄存器
				快捷键：Ctrl + Alt + G
			   ·提示：监视窗口中输入 寄存器名称 同样可以查看寄存器信息
	*/
	/*6.如何写出好(易于调试)的代码：
		🞉 优秀的代码：
		   ·代码运行正常
		   ·bug很少
		   ·效率高
		   ·可读性高
		   ·可维护性高
		   ·注释清晰
		   ·文档齐全

		🞉 常见的编码技巧：
		   ·使用assert
		   ·尽量使用const
		   ·养成良好的编码风格
		   ·添加必要的注释
		   ·避免编码的陷阱。
	*/
	/*7.断言(assert)：
	assert(任意表达式);    如果表达式结果为假则报错并提示可能有问题的地方
	*/
	/*8.常见错误和解决方案：
		🞉 编译型错误：
		   直接双击错误提示信息跳转，解决问题；或者凭借经验即可搞定。相对简单
		🞉 链接型错误：
		   看错误提示信息，主要在代码中找到错误信息中的标识符，然后定位问题所在。
		   一般是标识符名不存在或者拼写错误
		🞉 运行时错误：
		   借助调试，逐步定位问题。最难处理
	*/

	//调试用例1：
	debug_example_incorrect_factorial_sum(3);
	//调试用例2：
	debug_example_incorrect_print();
	//6、7 例：见下方的函数

	printf("\n");
}
//----------------------------------------
void debug_example_incorrect_factorial_sum(int n)
{
	int sum = 0; //阶乘结果总和
	int ret = 1; //每个阶乘结果
	int i = 0;   //遍历每轮阶乘中的最大项
	int j = 0;   //遍历此轮阶乘中的每个项

	for (i = 1; i <= n; i++)
	{
		//int ret = 1;
		for (j = 1; j <= i; j++)
		{
			ret *= j;
		}
		sum += ret;
		/*经过 F11逐语句调试 + 监视 后
		  可以轻松发现是"变量ret在每轮阶乘结束后没有初始化导致计算结果被污染"
		*/
		//把 int ret = 1; 移到第一个for里面/在这里加上ret的初始化语句 即可
		//ret = 1;
	}
	printf("1的阶乘到%d的阶乘和为：%d\n", n, sum);
	printf("n为3时，结果应该为9，程序有问题！\n");
}
//----------------------------------------
void debug_example_incorrect_print()
{
	//这个函数会进入死循环
	int i = 0;
	int arr[] = { 1 };

	for (i = 0; i <= 20; i++)
	{
		arr[i] = 0;
		printf("%d打印\n",i);
	}
	/*经过 F11逐语句调试 + 监视 后
	  可以轻松发现是 arr[n] 和 i 的地址重合，每次给 arr[n] 赋值时都会修改 i 的值
	  i 永远达不到循环结束条件，因此会进入死循环
	*/
	//解决方案略
}
//----------------------------------------
void imperfect_my_strcpy(char* dest, char* src)
{
	while (*src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
	}
	*dest = *src;
}
//----------------------------------------
//返回char* 可以实现链式访问(返回值可以作为其他函数的参数)
//对char* src用const修饰，防止传入的指针顺序有误 (详见 "第二十三章 2")
char* perfect_my_strcpy(char* dest,const char* src)
{
	//用临时变量存储dest的首地址指针，用于返回
	char* ret = dest;
	//用assert防止传入空指针
	assert(src && dest); //指针为NULL时即为0(false)
	/*循环过程：
	  ·src 取出字符
	  ·赋值给 *dest
	  ·判断赋值表达式的值(即取出的字符)
	  ·当赋值 '\0' 时，循环结束
	  ·src++ 和 dest++ 分别在每次循环后执行
	*/
	while (*dest++ = *src++);
	return ret;
}
//----------------------------------------
int perfect_my_strlen(const char* str)
{
	int count = 0;
	assert(str);
	//可以进一步简化为 while(*str++ && ++count); (较难理解，不推荐)
	while (*str++) { count++; }
	return count;
}
//--------------------------------------------------------------------------------
//二十九、整型存储和大小端
void int_storage_and_endianness()
{
	printf("二十九、整型存储和大小端========================================\n");
	/*1.整型存储——原码、反码、补码：
		计算机中的整数有三种2进制表示方法，即原码、反码和补码。
		三种表示方法均有符号位和数值位两部分，符号位都是用0表示"正"，用1表示"负"，而数值位：
		正数的原、反、补码都相同
		负整数的三种表示方法各不相同
	   ·原码
		 直接将数值按照正负数的形式翻译成二进制就可以得到原码
	   ·反码
	     将原码的符号位不变，其他位依次按位取反就可以得到反码
	   ·补码(计算机中存储整数的方式，[可以将加法和减法统一处理])
	     反码 +1
	*/
	/*2.大小端：
	   ·[高位字节低地址]大端(易读，面向人类)
	   ·[高位字节高地址]小端(易用，面向机器)
	*/

	//2 例：判断大小端
	determine_endianness();

	printf("\n");
}
//----------------------------------------
void determine_endianness()
{
	//这里 (int){1} 是一个复合字面量，创建一个值为1的整型变量
	printf(*(char*)&(int){1} ? "小端\n" : "大端\n");
}
//--------------------------------------------------------------------------------
//三十、浮点型存储
void floating_point_storage()
{
	printf("三十、浮点型存储========================================\n");
	/*1.存储规则：
		🞉 任意一个 二进制 浮点数 V 可以表示为以下形式：
		   ·(-1)^S * M * 2^E
		   ·(-1)^S 表示符号位，S=0时 V为正数，否则为负数
		   ·M 表示有效数字，大于等于1，小于2
		   ·2^E 表示指数位
		  举例来说:
		    十进制的5.0，写成二进制是101.0，这时因为M的范围限制小数点需要左移2位，即 E=2
		    那么按照上面V的格式，可以得出：S=0, M=1.01, E=2
		    十进制的-5.0，依次类推，得出：S=1, M=1.01, E=2
		🞉 对于32位的浮点数(float)，最高的1位是符号位S，接着的8位是指数E，剩下的23位是有效数字M
		   对于64位的浮点数(double)，最高的1位是符号位S，接着的11位是指数E，剩下的52位是有效数字M
		🞉 对于 M 和 E，还有以下特别规定：
		   ·计算机内部存入M时，默认其第一位总是1，并将这个1舍去(省位置)
		  例如：保存1.01时，仅保留01，读取时再把第一位的1加回去
		   ·E规定为无符号整数，在float中其范围是0~255，在double中是0~2047，但是E显然会出现负数，
			 因此存入时E的 真实值 必须先加上一个中间数127(float)/1023(double)再转二进制
		  例如：2^10 中E是10，则要按照(10+127=137)的二进制存入
	*/
	/*2.读取规则：
		指数E从内存中取出时分为三种情况：
		🞉 E不全为0也不全为1：
		   ·E 的计算值 -127/1023 得到真实值，M 前补上第一位的1
		  例如：0.75 的二进制形式为0.11(不符合M范围限制，小数点需要右移1位)，则为 1.1*2^(-1)，
				其E为(-1+127=126)，二进制为 01111110
				而尾数 1.1 去掉整数部分为 1，补齐0(注意0是在尾部补)后为 10000000000000000000000
			  则 0.75 的二进制表示形式为：
			  0 01111110 10000000000000000000000
		🞉 E全为0：
		   ·1-127/1023 即为 E 的真实值
		   ·M 不补一，直接还原为 0.xxxxx 的小数，以表示 ±0或接近于0的极小数
		🞉 E全为1：
		   ·此时如果 M 全为0，则表示 ±∞ (符号取决于 S)
	*/
	/*3.由上可知，因为 整型和浮点型两种类型数值的 存储和读取方式 天差地别，
		所以用错误的方式强制读取时得到的数字会和实际值相去甚远
	*/
	printf("× 本章无控制台输出案例\n");

	printf("\n");
}
//--------------------------------------------------------------------------------
//三十一、程序环境
void program_environment()
{
	printf("三十一、程序环境========================================\n");
	/*1.程序的翻译环境和执行环境：
		在ANSIG的任何一种实现中，存在两个不同的环境：
		 ·翻译环境：在这个环境中源代码被转换为可执行的机器指令
		 ·执行环境：用于实际执行代码。
	*/
	/*2.翻译环境：
		🞉 编译：每个源文件(.c)都单独经过编译器(编译器只有一个)处理为目标文件(.obj)/(.o)，具体流程如下(具体原理见《编译原理》)：
		  ·预编译/预处理【文本操作】
			 头文件(#include)展开、宏(#define)替换、删除注释
		  ·编译【生成汇编代码】
			 语法分析、词法分析、符号(全局符号)汇总、语义分析
		  ·汇编【生成二进制指令】
			 形成符号表(链接时用)、将汇编代码转换成二进制指令
		🞉 链接：链接库加上所有目标文件经过链接器的处理后成为可执行程序，具体流程如下：
		  ·合并段表、合并和重定位符号表
	*/
	/*3.执行环境：
		🞉 将程序载入内存：
		   在有操作系统的环境中，一般这个由操作系统完成；在独立的环境中，程序的载入必须由手工安排，也可能是通过可执行代码置入只读内存来完成。
		🞉 开始执行程序，调用main函数
		🞉 开始执行程序的具体代码：
		   这个时候程序将使用一个运行时堆栈(stack)，存储函数的局部变量和返回地址。
		   程序同时也使用静态(static)内存，存储于静态内存中的变量在程序的整个执行过程一直保留它们的值
		🞉 终止程序：
		   正常终止main函数或意外终止
	*/
	printf("× 本章无控制台输出案例\n");

	printf("\n");
}
//--------------------------------------------------------------------------------
//三十二、预处理
void preprocessing()
{
	printf("三十二、预处理========================================\n");
	/*1.预处理符号(常用于日志)
		 符号        说明
		__FILE__    进行编译的源文件
		__LINE__    文件当前的行号
		__DATE__    文件被编译的日期
		__TIME__    文件被编译的时间
		__STDC__    如果编译器遵循ANSI C，其值为1，否则未定义
	 例：printf("file:%s  line:%d\n", __FILE__, __LINE__);
	*/
	//2.define：详见 "二十六、define定义常量和宏"
	/*3.命令行定义：在编译时通过编译器命令行定义宏，无需修改源代码
		 编译器	      语法	          示例
		GCC/clang    -D 宏名[=值]    gcc -D DEBUG main.c
		MSVC	     /D 宏名[=值]    cl /D DEBUG main.c
	  此处不展开说明
	*/
	/*4.条件编译：
		🞉 单条件编译：

			#if 常量表达式
				执行代码
			#endif

		🞉 多分支的条件编译：

			#if 常量表达式1
				执行代码1
			#elif 常量表达式2
				执行代码2
			...
			#else
				执行代码n
			#endif

		🞉 判断是否被定义(两种写法)：

			//灵活，可以组合多个条件
			#if defined(宏名)
			#if !defined(宏名)
			
			//简洁，但只能检查单个宏
			#ifdef 宏名
			#ifndef 宏名

		🞉 以上几条支持嵌套
	*/
	/*5.文件包含：
		头文件如果重复包含的话会出现大量冗余代码，有以下两种头文件保护方式(需要写在头文件里面)：
		🞉 方式一(传统方式)：
			//其中标识符通常使用头文件路径的大写形式
			#ifndef 标识符
				#define 标识符
				//头文件内容
			#endif

		🞉 方式二(较新方式，更简洁但旧标准不支持)：
			#pragma once
		//----------------------------------------
		#include <系统/库头文件> 和 #include "自定义头文件" 的区别：
		🞉 查找策略不同：前者直接去库目录查找，后者从代码所在路径开始往外查找
	*/
	//6.其他预处理指令：#error #pragma #line 等，此处暂且不提
	printf("× 本章无控制台输出案例\n");

	printf("\n");
}