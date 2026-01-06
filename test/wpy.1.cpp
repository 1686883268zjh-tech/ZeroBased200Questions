#include <stdio.h>
#include <stdlib.h> // 用于 exit(0)
#include <cstdlib>
#ifdef _WIN32
#include <windows.h>
#endif
/**
 * @brief 中医体质辨识程序
 *
 * 根据用户输入的体质得分，输出相应的体质类型、分析和调理建议。
 */
int main()
{
    // 仅在 Windows 系统上尝试设置控制台编码为 UTF-8
    #ifdef _WIN32
    // 设置控制台输出代码页为 UTF-8 (65001)
    SetConsoleOutputCP(65001);
    // 建议同时设置控制台输入代码页
    SetConsoleCP(65001);
    #endif
    // 步骤1：输入得分
    printf("=== 中医体质辨识 ===\n");
    printf("请输入您的体质辨识总得分（0-100）：");

    int score;
    // 使用 scanf 读取整数
    if (scanf("%d", &score) != 1) {
        printf("输入错误，请输入一个整数。\n");
        return 1; // 返回非零值表示程序异常退出
    }

    // 检查得分是否在有效范围内
    if (score < 0 || score > 100) {
        printf("错误：得分必须在 0 到 100 之间。\n");
        return 1;
    }

    // 步骤2：顺序判断体质类型
    printf("\n=== 体质分析报告 ===\n");
    // 在 C 语言中使用 printf 打印整数
    printf("总得分：%d\n", score);
    
    // 确保每个输出都在新的一行，以便阅读
    if (score >= 85)
    {
        printf("【体质类型】平和质\n");
        printf("【体质分析】阴阳气血调和，体态适中，精力充沛。\n");
        printf("【调理建议】保持规律作息，均衡饮食即可。\n");
    }
    else if (score >= 70)
    {
        printf("【体质类型】偏颇质（亚健康状态）\n");
        printf("【体质分析】存在轻度体质失衡，需注意调理。\n");
        printf("【调理建议】根据具体偏颇方向选择针对性调理方案。\n");
    }
    // 注意：这里需要将 >= 60 放在前面，因为它比 else 范围更窄
    else if (score >= 60)
    {
        printf("【体质类型】偏颇质（明显失衡）\n");
        printf("【体质分析】存在明显体质偏颇，需重点关注。\n");
        printf("【调理建议】建议中医面诊制定个性化调理方案。\n");
    }
    else // score < 60 的情况
    {
        printf("【体质类型】偏颇质（严重失衡）\n");
        printf("【体质分析】体质严重失衡，可能存在健康问题。\n");
        printf("【调理建议】立即就医检查，需专业中医干预调理。\n");
    }
    system("pause");
    return 0; // 返回 0 表示程序正常退出
}