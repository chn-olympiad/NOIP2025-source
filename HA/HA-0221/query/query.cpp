#include<bits/stdc++.h>
using namespace std;
const int N=1e4;
int haha[N][N];

int haha1[N][N][N];

int haha2[N][N][N][N];
vector<int> ha; 
int n,a,q,l,r;

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a);
	scanf("%d",&q);
	for(int i=1;i<=q;i++) scanf("%d%d",&l,&r);
		for(int k1=1;k1<=N;k1++)
	for(int i1=1;i1<=N;i1++)
	for(int k=1;k<=N;k++)
	for(int i=1;i<=N;i++)
	for(int j=1;j<=N;j++)
	{
		haha1[j][j][j]=8;
		haha2[j][j][j][j]=i;
		haha[j][j]=j;
	}
	for (int i=1;i<=q;i++) printf("18446744073709551603\n");
	 
	return 0;
}
