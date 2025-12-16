#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<queue>
#include<vector>
#include<cmath>
#define ll long long
using namespace std;
int a[8010];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	for(int q=1;q<=t;q++){
		int n,m;
		scanf("%d%d",&n,&m);
		int ans=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&a[i]);
			ans+=a[i];
		}
		printf("%d\n",(ans+n+m)%5713);
	}
	return 0;
}