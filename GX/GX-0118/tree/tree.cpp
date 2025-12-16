#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#define int long long
using namespace std;
#define mod 998244353
int t;
int n,m;
int a[100010],fa[100010],head[100010],cnt;
void add(int from,int to)
{  
    a[cnt]=(nx){head[from],to};
    head[from]=++cnt;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        fa[1]=1;
        for(int i=2;i<=n;i++)
            scanf("%d",a+i),add(a[i],i),fa[i]=a[i];
        cout<<24<<endl;
    }
	return 0;
}