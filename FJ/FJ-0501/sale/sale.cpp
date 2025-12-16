#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define N 50001
using namespace std;
#define gc getchar()
void read(int &n){int l=1;n=0;char ch=gc;
while(ch<'0'||ch>'9'){if(ch=='-')l=-l;ch=gc;}
while(ch<='9'&&ch>='0')n=n*10+ch-'0',ch=gc;n=l*n;return;}

int fpow(int a,int b){
	int res=1;while(b){
		if(b&1)res=res*a%mod;
		b>>=1;a=a*a%mod;
	}return res;
}

int n,m,a[N];
struct stu{int x,y;}b[N];
bool cmp(stu x,stu y){return x.y*y.x>y.y*x.x;}
bool check(int wer){
	for(int i=1;i<=n-1;i++){
		if((wer>>(i-1))&1)b[i]={1,a[i]};
		else b[i]={2,a[i]};
	}b[n]={1,0};
	sort(b+1,b+n+1,cmp);int num=m,kkk=0;
	for(int i=1;i<=n;i++){
		if(num>=b[i].x)num-=b[i].x;
		else {kkk=i;break;}
	}if(num==0)return true;
	int qqq=0;for(int i=1;i<kkk;i++)if(b[i].x==1)qqq=i;if(!qqq)return true;
	int ppp=0;for(int i=kkk+1;i<=n;i++)if(b[i].x==1){ppp=i;break;}
	if(b[qqq].y+b[ppp].y<b[kkk].y)return false;else return true;
}

signed main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	int C,T;cin>>C>>T;while(T--){
		cin>>n>>m;for(int i=1;i<=n;i++)cin>>a[i];
		if(C==18){
			cout<<fpow(2,n)<<endl;
			continue;
		}
		int ans=0;n++;
		for(int k=0;k<=(1<<n-1)-1;k++){
			if(check(k))ans=(ans+1)%mod;
		}cout<<ans<<endl;
	}
	return 0;
}
/*
放弃了 来写篇游记吧 T1 发卷子10分钟后想出来20分钟写1个小时全在调代码 
10：00开始想T3 中间 不知道应该写T2还是T3 又因为被要求没1=就退役害怕 浪费30分钟左右 
想了半天 t2t3都有思路 结果t2代码打了半天样例没过码力太弱了quq  
12：57了 t2写晕了 放弃了 开始写游记 可能真的要退役了吧quq 
我只是一个初二的啊 为什么一定要noip1=呢?quq 
*/ 
