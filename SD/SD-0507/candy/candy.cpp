#include<bits/stdc++.h>//pts10
using namespace std;
#define int unsigned long long

int n,m,x[100006],y[100005],f[10006][104],ans=0;
//int f[300006];
/*struct rose
{
	int v;
	int q;
	int s;
}*/

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%llu%llu",&n,&m);
	int cnt=1;
	for(int i=1;i<=n;i++){
		scanf("%llu%llu",&x[i],&y[i]);
		//
		//f[cnt++]=x[i]+y[i];//奇数1，偶数2; 
	}
	
	for(int i=1;i<=m;i++){
		for(int j=1;j<=n;j++){
			int k=0;
			 //    	cout<<1;
			while(i>=k*x[j])	{
				f[i][j]=max(f[i][j],f[i-k*x[j]][j-1]+k);
				k++;
				//cout<<2<<"   "<<i<<"ppp"<<k*x[j]<<endl;
			}
		}
	}
	printf("%llu",f[m][n]);
	return 0;
}
//8:35 注意到10E18
//9:06 我是废物。写了t1性质A
//9:14 考虑t2 789 14 15 A 
//9:50 考虑t2 16 17 
//10:24 开t3，考虑1-12与13，14 
//10:33 想到t3暴力，
//11:45 看一眼t4 
//11:48 考虑t4 A 
//12:05 t4炸了
//12:06 没想到我这么弱？！！？也能进noip
//12:07 考虑t2 
//12:22 正在备考2026csps 
//12:26 正在规划whk
//12:27 祝所有oierRP++ 
//12:31 //freopen("candy1.in","r",stdin);  feropen("candy.in","r",stdin);  freeopen("candy.in","r",stdin);
//12:33 freopen("candy5.ans","w",stdout);  freopen("candy.ans","w",stdout);
//12:37 考虑MO
//12:38 #include<bits\stdc++.h> 
//12:52 #include<windows.h> 
//12:55 正在规划逃跑路线 
//12:56 重生之我是whk大神 
