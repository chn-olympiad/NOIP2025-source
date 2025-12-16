#include <bits/stdc++.h>
using namespace std;
int n,m;
const int MAXN = 8000;
struct node{
	int val;
	int ss=0;
	int fa;
	int mex=0;
	int sonn[MAXN];
};
node arr[MAXN];
bool art[MAXN];
int root = 0;
int leaves[MAXN],leaf=0;
int summ = 0;
void DFS(int nod)
{
	for (int i = 2;i <= n;i++)
	{
		if (arr[i].ss == 0)
		{
			leaf++;
			leaves[leaf]=i;
		}
	}
}
int DFS2(int nod)
{
	cout << nod << "\n";
	if (arr[nod].ss == 0)
	{
		art[nod] = 1;
		summ+=arr[nod].mex;
		return arr[nod].val;
	}
	else {
		int mae = -1;
		for (int i = 1;i <= arr[nod].ss;i++)
		{
			cout << nod << " " << arr[nod].sonn[i] <<endl;
			if (art[i] != 1)
				mae = max(mae,DFS2(arr[nod].sonn[i]));
		}
		arr[nod].val=mae+1;
		arr[nod].mex=arr[nod].val+1;
		summ+=arr[nod].mex;
		art[nod] = 1;
	}
	
}
void solve()
{
	memset(art,0,sizeof(art));
	DFS(1);
	int cnt=0;
	summ=0;
	int fat=arr[leaves[1]].fa;
	for (int i = 1;i <= leaf;i++)
	{
		if (arr[leaves[i]].fa!=fat){
			cnt = 0;
			fat = arr[leaves[i]].fa;
		}
		else {
			arr[leaves[i]].val = cnt;
			cnt++;
			if (arr[leaves[i]].val != 0) arr[leaves[i]].mex = 0;
			else  arr[leaves[i]].mex = 1;
		}
		
	}
	cout << "Q";
	DFS2(1);
	printf("%d\n",summ);
}

int main()
{
	int t;
	scanf("%d",&t);
	for (int i = 1;i <= t;i++)
	{
		scanf("%d %d",&n,&m);
		for (int j = 1;j <= n-1;j++){
			scanf("%d",&arr[j+1].fa);
			arr[arr[j+1].fa].ss++;
			arr[arr[j+1].fa].sonn[arr[arr[j+1].fa].ss]=j+1;
		} 
		solve();
	}
}
