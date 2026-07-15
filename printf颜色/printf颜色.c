#include <stdio.h>
#include <stdlib.h>

// 4 下划线
// 7 白底黑字
// 22 灰色字
// 30 粉红
// 31 红色
// 32 绿色
// 33 亮绿色
// 34 蓝色
// 35 紫色
// 36 蓝绿色
// 41 红底白字
// 42 绿底白字
// 43 橙底白字
// 44 蓝底白字
// 45 紫底白字
// 46 天蓝底白字
// 47 灰底白字
int main()
{
	system("");
	for(int counting = 0; counting < 90;counting++)
	{
		printf("\033[1;%im %i color \033[0m\n", counting, counting);
	}
	system("pause");
	return 0;
}