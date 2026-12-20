# Project 源文件索引（学习笔记分类整理）

> 整理日期：2026-11-24（2026-11-27 统一解决方案/工程名为 Project；2026-12-20 更新）
> 说明：原文件名为 FileName1.cpp ~ FileName38zhizhen.cpp，现按「章节号_分类_主题」重命名，
> 每个文件顶部都加了「分类 / 主题 / 原名」说明注释。原文件中的代码与注释一字未改。
> 在 Visual Studio 的「解决方案资源管理器」里，这些文件已按章节筛选器（当前 12 个）分组显示。

## 怎么打开
- 双击 `C:\Users\江晚正愁余\source\repos\Project\Project.slnx`（Visual Studio 2026）。
- 编译产物位置：`bin\<平台>\<配置>\Project.exe`，中间文件：`obj\<平台>\<配置>\`。

## 01 基础输入输出
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 01_basic_io_scanf_name.cpp | 用 scanf_s 读取字符串并输出 | FileName1.cpp |
| 02_basic_io_sum_two_ints.cpp | 读入两个整数，输出两数之和 | FileName2.cpp |
| 03_basic_io_read_two_ints.cpp | 分两次输入整数并输出和 | FileName3.cpp |
| 04_basic_io_name_age_height.cpp | 一次读入姓名、年龄、身高三种类型 | FileName4.cpp |
| 05_basic_io_box_area_volume.cpp | 长方体三个面的面积与体积 | FileName5.cpp |

## 02 表达式与运算符
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 06_expr_birthday_day_of_year.cpp | 生日是当年第几天（闰年 + switch 穿透） | FileName6.cpp |
| 07_expr_three_digit_split.cpp | 拆出三位数的个位、十位、百位 | FileName7.cpp |
| 08_expr_incdec_order.cpp | 自增自减求值顺序（未定义行为） | FileName8.cpp |
| 09_expr_conditional_assign.cpp | 三目运算符取绝对值与逗号表达式 | FileName9.cpp |
| 10_expr_ternary_nested.cpp | 三目运算符嵌套求最小值 | FileName10.cpp |

## 03 分支结构
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 11_branch_if_logic.cpp | if/else 与逻辑运算符组合判断 | FileName11.cpp |
| 12_branch_if_else_score.cpp | if-else 多分支：成绩等级 A/B/C/D | FileName12.cpp |
| 13_branch_if_else_reward.cpp | if-else 多分支：按分数段给奖励 | FileName13.cpp |
| 14_branch_switch_week_pillow.cpp | switch 按星期选抱枕 | FileName14.cpp |
| 15_branch_switch_season.cpp | switch 多 case 共用分支判季节 | FileName15.cpp |
| 16_branch_switch_menu.cpp | switch 做菜单：查询/预定/改签 | FileName16.cpp |

## 04 循环结构
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 17_loop_for_sum_1_to_5.cpp | for 计数循环与 1~5 累加 | FileName17.cpp |
| 18_loop_for_odd_sum_1_to_100.cpp | for + if 求 1~100 奇数之和 | FileName18.cpp |
| 19_loop_for_divisible_count.cpp | 统计区间内能同时被 6 和 8 整除的个数 | FileName19.cpp |
| 20_loop_while_examples.cpp | while 例题集：折纸、反转整数、回文、求商余 | FileName20.cpp |
| 21_loop_break_continue.cpp | do-while、无限循环、break 与 continue | FileName21.cpp |
| 22_loop_nested_print_prime.cpp | 循环嵌套：打印图形、九九表、质数统计 | FileName22.cpp |
| 23_loop_goto_function_intro.cpp | goto 跳出多层循环 + 函数初步 | FileName23.cpp |

## 05 函数与库
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 24_func_void_param.cpp | 带参无返回值函数，按次数打印 | FileName24.cpp |
| 25_func_quarter_sum_compare.cpp | 函数求季度营业额并比较大小 | FileName25.cpp |
| 26_func_factorial_sum.cpp | 求 1!+2!+…+n!（函数求阶乘 + 循环累加） | _func_factorial_sum.cpp |
| 27_lib_math_time.cpp | math.h 与 time.h 常用库函数 | FileName26.cpp |
| 28_lib_rand_guess_number.cpp | 随机数种子 + 猜数字游戏 | FileName27.cpp |

## 06 数组与算法
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 29_array_address_traverse.cpp | 数组定义、遍历与元素内存地址 | FileName28.cpp |
| 30_array_pass_print.cpp | 数组作为函数参数传入并打印 | FileName29.cpp |
| 31_array_exercise_addition.cpp | 随机出加/减法题并去重 | FileName30.cpp |
| 32_array_random_stats.cpp | 随机不重复数组：求和、均值、计数 | FileName31（3th.important).cpp |
| 33_array_reverse.cpp | 录入数组后原地反转 | FileName32.cpp |
| 34_array_shuffle.cpp | 数组随机打乱（洗牌） | FileName33.cpp |
| 35_array_linear_search.cpp | 顺序查找与自定义查找函数 | FileName34.cpp |
| 36_array_binary_search.cpp | 二分查找（折半查找） | FileName35.cpp |
| 37_arry_double.cpp | 二维数组：定义格式与遍历（索引 + 指针） | — |

## 07 排序算法
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 38_sort_bubble.cpp | 冒泡排序 | FileName36.cpp |
| 39_sort_selection.cpp | 选择排序 | FileName37.cpp |

## 08 指针基础
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 40_pointer_swap.cpp | 指针定义、取址解引用与 swap 交换 | FileName38zhizhen.cpp |
| 41_pointer_static.cpp | static 局部变量：函数结束仍保留，可安全返回地址 | — |
| 42_pointer_re m v.cpp | 指针作输出参数：一次求数组最大值与最小值 | — |
| 43_pointer_detach.cpp | 用指针把「计算结果」与「计算状态」分开（求余数） | — |
| 44_pointer_advanced.cpp | 指针运算（步长、加减）、野指针与悬空指针 | 43_pointer_advanced.cpp |
| 45_pointer_void.cpp | void 类型指针：可接收任意类型地址，打破类型限制 | — |
| 46_pointer_double.cpp | 二级指针：操作一级指针记录的地址 | — |
| 47_pointer_array.cpp | 用指针遍历数组（首地址、指针加减） | — |
| 48_pointer_double_arry_37.cpp | 指针与二维数组：数组指针 int(*p)[5] 逐行遍历 + 指针数组遍历 | 47_pointer_double_arry_37.cpp |
| 49_pointer_function.cpp | 函数指针：定义指向函数的指针并按地址调用 | 49_pointer_.cpp |
| 50_pointer_function_2.cpp | 函数指针数组：加减乘除四则运算分派器 | 50_pointer_.cpp |

## 09 字符串
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 51_string_traverse_pointer.cpp | 用指针逐个字符遍历字符串 | char2.cpp |
| 52_string_names_array.cpp | 二维字符数组 / 指针数组存放 5 个学生名字 | char3.cpp |
| 53_string_function_array.cpp | 字符串常用函数：strlen / strcat_s / strcpy_s / strcmp / _strlwr_s / _strupr_s | 45_string_function_array.cpp |
| 54_string_login_array.cpp | 模拟登录：strcmp 校验用户名密码，最多三次机会 | 46_string_login_array.cpp |
| 55_string_count_array.cpp | 统计字符串中大写字母、小写字母、数字字符的个数 | 47_string_count_arry.cpp |

## 10 递归
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 56_recursion_gcd.cpp | 递归 + 辗转相除法求最大公因数 | recursion1.cpp |
| 57_recursion_reverse_number.cpp | 递归反转整数并按位输出 | recursion2.cpp |

## 11 结构体
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 58_struct.cpp | 结构体定义与成员赋值：用结构体封装姓名、年龄、性别、身高 | — |
| 59_struct_arry.cpp | 结构体数组：存放并遍历 3 个学生信息 | — |
| 60_struct_alias.cpp | typedef 为结构体起别名，用别名 P 定义角色数组并遍历 | — |
| 61_struct_pointer.cpp | 结构体指针作函数参数（S* / ->），在函数中修改实参 | — |
| 62_struct_nest.cpp | 结构体嵌套：Student 内嵌 Message，成员赋值与聚合初始化 | — |
| 63_struct_practise.cpp | 结构体练习：80 人随机投票选景点，票数最高者（同票按 A→D 优先） | — |
| 64_struct_memory.cpp | 结构体内存对齐规则、补位与结构体总大小 | — |

## 12 共用（同）体/联合体
| 文件 | 主题 | 原名 |
| --- | --- | --- |
| 65_union.cpp | 共用体 union MoneyType：成员共享内存，与结构体对比 | — |
| 66_union.cpp | 共用体成员地址、sizeof 与赋值覆盖 | — |

---

## 备注
- 目前所有 .cpp 里的代码都是整体注释掉的学习笔记形态，工程里**没有**未注释的 int main，所以直接生成会在链接阶段报 LNK2019。
- 一个工程只能有一个 main：要运行某个文件，先取消它的注释，并确保同一时刻只有它一个 main；
  若两个文件都要保留 main，就右键其中一个 → 属性 → 从生成中排除 = 是。
- 重新整理后已用 MSBuild 验证：Debug|x64 的 66 个 .cpp 全部编译通过（现代码全注释，链接需先启用一个 main）。
- 原始文件的完整备份在：C:\Users\江晚正愁余\Downloads\life\backup_Project3_20261124\Project3
- 2026-11-27：解决方案/工程文件由 Project3.* 改名为 Project.*，旧的构建产物已移到
  C:\Users\江晚正愁余\Downloads\life\backup_Project_rename_20261127\，源文件本身没有任何改动。
- 2026-12-05（一）：为让指针进阶接在指针章节末尾，字符串与递归整体后移一位。
- 2026-12-05（二）：25.5_func_factorial_sum.cpp 改为 26_func_factorial_sum.cpp，其后编号全部顺延 +1。
- 2026-12-09：06 数组与算法 末尾插入 37_arry_double.cpp（二维数组），其后编号全部顺延 +1；
  指针章节新增 45_pointer_void / 46_pointer_double / 47_pointer_array；字符串章节整体后移到 51–56，递归后移到 57–58。
  指针章节后续课时的三个空占位文件（48/49/50）当时只保留在本地，尚未上传 GitHub。
- 2026-12-11：48/49/50 已补全并上传（二维数组与指针、函数指针、函数指针数组）；51 原为空模板，后已删除。
- 2026-12-20：删除 51_string_template.cpp 后，其后的编号整体顺延 -1：字符串 51–55、递归 56–57；
  新增 11 结构体（58–64）和 12 共用（同）体/联合体（65–66）两章，当前编号 01–66 连续。
  新增课时中 58–60 来源为 GBK，已转存为 UTF-8（带 BOM），其余新增课时也统一为 UTF-8（带 BOM）/CRLF，代码与注释内容未改。
