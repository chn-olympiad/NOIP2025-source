#include<bits/stdc++.h>
using namespace std;

const int MAXN=500;

int T; 

int n,m;

int father[MAXN];
int depth[MAXN];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--)
	{
		father[1]=1;
		depth[1]=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>father[i];
			depth[i]=depth[father[i]]+1;
		}
		for(int i=n;i>=1;i++){//枚举点 
			for(int j=0;j<=n;i++){//枚举权值 
				
			}
		}
	}
/*
唉 第一次NOIP就只能这样了吗 ->30+0+0+0=30
*/ 
	
	return 0;
}


