/*
一年四季的更替
竹篱下的乱花影
温柔的风刚过季
像还在自己家里

故乡的那一封信
是谁在不问归期
酒馆的老伙计也有
思念瘦的回忆

烛灯下的旧情 意谁理
西窗外的良人 泣不易
举杯 谁和明月提起
她在远方等你
等你 在落下几笔
等你 再弹奏几曲
等你 再回到故里
等你 金榜把名题

砚上三五笔
落寞遮鸪啼
谁识曲中意
断弦等你系

哎呦小情郎你莫愁
此生只为你挽红袖
三旬酒过月上枝头
我心悠悠

哎呦小娘子你莫忧
待到春来又雪满楼
不负天长不负地久
你我白首 
*/ 
#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e3+5,mod=998244353;

int c,t,n,m,a[N],f[N],vis[515],maxx=-1,dp[12][22],cnt;

map<int,int>mp;

struct Node{
	int x,w,y;
}k[N];

bool cmp(Node a,Node b){
	return a.x>b.x;
}

bool cmp2(int a,int b){
	return a>b;
}

void dfs(int deep){
	if(deep>n){
		for(int i=1;i<=n;i++){
			k[i].x=a[i]*2/f[i];
			k[i].y=a[i];
			k[i].w=f[i]; 
//			cout<<f[i]<<" ";
		}
//		cout<<endl;
		sort(k+1,k+n+1,cmp);
		int t=m,res=0;
		for(int i=1;i<=n;i++){
//			cout<<k[i].y<<" ";
			if(t>=k[i].w){
				t-=k[i].w;
				res+=k[i].y;
			}
		}
//		cout<<endl;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				if(j>=f[i])dp[i][j]=max(dp[i-1][j],dp[i-1][j-f[i]]+a[i]);
				else dp[i][j]=dp[i-1][j];
			}
		}
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=m;j++){
////				cout<<dp[i][j]<<" ";
//			}
//			cout<<endl;
//		}
//		cout<<res<<endl<<endl;
		if(dp[n][m]==res)cnt++;
		return;
	}
	f[deep]=1;
	dfs(deep+1);
	f[deep]=2;
	dfs(deep+1);
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c<=5){
		//n*m*2^n*t,n<=10理论卡常可过 
		while(t--){
			cin>>n>>m;
//			cout<<m<<endl;
			for(int i=1;i<=n;i++){
				cin>>a[i]; 
			}
			dfs(1);
			cout<<cnt<<endl;
		}
	}
	if((c>=18&&c<=20)||(c>=10&&c<=12)){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			int res=1;
			while(n--){
				res*=2;
				res%=mod;
			}//斯，不会快速幂咋整？ 
			cout<<res<<"\n";
		}
	}
	if(c==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			int rs=1;
			while(n--){
				rs*=2;
				rs%=mod;
			}
			for(int i=1;i<=n;i++){
				k[i].x=a[i]*2/f[i];
				k[i].y=a[i];
				k[i].w=i; 
			}
			sort(k+1,k+n+1,cmp);
			int t=m,res=0;
			for(int i=1;i<=n;i++){
				if(m>f[i]){
					m-=f[i];
					res+=k[i].y;
				}
			}
			sort(a+1,a+n+1,cmp2);
			int res2=0;
			for(int i=1;i<n;i++){
				res2+=a[i];
			}
			if(res!=res2)rs=(rs-1+mod)%mod;
			cout<<rs<<"\n";
		}
	}
	if((c>=7&&c<=9)||(c>=14&&c<=15)){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				maxx=max(maxx,a[i]);
			}
			int S1=0,S2=-1,S3=0;
			for(int i=1;i<=n;i++){
				if(a[i]*2<maxx){
					S1++;
				}else{
					S2++;
				}
				if(a[i]*2==maxx)S3++;
			}
			int res1=1,res2=1,res3=1;
			while(S1--){
				res1*=2;
				res1%=mod;
			}
			while(S2--){
				res2*=2;
				res2%=mod;
			}
			while(S3--){
				res3*=2;
				res3%=mod;
			}
			int res=(res1*res2)%mod-(res3*res1)%mod;
			cout<<res<<endl;
		}
	}
	
	return 0;
} 
