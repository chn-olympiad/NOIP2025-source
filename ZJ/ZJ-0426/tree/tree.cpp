/*
for leave point : wei = max(bro) + 1;
for !leave : wei = max(son) + 1;
*/
#include <bits/stdc++.h>
using namespace std;

int qread()
{
    int res = 0;char ch = getchar();
    for(;ch < '0' || ch > '9';ch = getchar());
    for(;ch >= '0' && ch <= '9';ch = getchar())
        res = (res << 1) + (res << 3) + ch - '0';
    return res;
}
#define maxn 8003
struct cell
{
    int fapos , wei;vector <int> con;
};
int csyy , pointnum , maxhei;cell point[maxn];
long long res;
void dfs(int pos)
{
    if(point[pos].con.size() == 0)
    {
        point[pos].wei = point[point[pos].fapos].wei + 1;
        if(point[pos].wei == 0)res++;
        return;
    }
    for(int nextpos : point[pos].con)
    {
        dfs(nextpos);
        point[pos].wei = max(point[pos].wei , point[nextpos].wei);
    }
    point[pos].wei++;
    res += (point[pos].wei + 1);
}
int main()
{
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    csyy = qread();
    while(csyy--)
    {
        pointnum = qread();maxhei = qread();
        for(int i = 0;i < pointnum;i++)
        {
            point[i].wei = -1;
            point[i].con.clear();
        }
        for(int i = 1;i < pointnum;i++)
        {
            point[i].fapos = qread() - 1;
            point[point[i].fapos].con.push_back(i);
        }
        res = 0;
        dfs(0);
        printf("%lld\n" , res);
        // for(int i = 0;i < pointnum;i++)
        //     printf("point[%d] : %d\n" , i , point[i].wei);
    }
    return 0;
}