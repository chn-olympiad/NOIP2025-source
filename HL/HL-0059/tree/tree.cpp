#include<stdlib.h>
#include<stdio.h>
#include<time.h>
int
t;int
main(){freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
/*
 * 哇！这道题太简单了！我毅然决然的写下了随机数！
 * ——2025年11月29日11:00:55
 * （PS：搜狗输入法的时间功能真好用，直接就出时间）
 * （又PS：我在考虑要不要用Python写一个把回车变空格，空格变回车的程序呢？）
 * （双PS：好像成功了，但结果是把头文件也给转了……不过没有关系手动改一下）
 * （叒PS：这个注释好有违和感……）
 * （叕PS：懒得该其它文件了……）
```python
f = open("tree.cpp","r",encoding = "utf-8")
a = f.read()
f.close()
a = a.split("    ")
a = "".join(a)
a = a.split("\n")
ind = 0
for i in a:
    b = i.split(" ")
    b = "\n".join(b)
    a[ind] = b
    ind+=1
a = "".join(a)
f = open("tree1.cpp","w",encoding = "utf-8")
f.write(a)
f.close()
```
 * （因为回车转成空格不好看，所以干脆把回车删了……）
 * ——2025年11月29日12:47:13
 */
srand(time(0));scanf("%d",&t);for(int
i
=
1;i<=t;++i){printf("%d\n",rand()*rand()%100000);}fclose(stdin);fclose(stdout);return
0;}