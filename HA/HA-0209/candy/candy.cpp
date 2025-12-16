#include<bits/stdc++.h>
#define int long long 
#define N 100005
using namespace std;
int n,m,ans,ans3;
struct MRS{
	int x,y,sum,id;
}sr[N],tmp;
bool cmp2(MRS a,MRS b){return a.x<b.x;}
bool cmp1(MRS a,MRS b){return a.sum<b.sum;}
int solve(int res,int val){
	for(int i=1;i<=n;i++){
		if(sr[i].y<=sr[i+1].x){
			int sum=0;
			sum+=floor(val/(sr[i].sum));
			val-=(sum*sr[i].sum);
			sum*=2;
			res+=sum;
//			cout<<m<<'\n';
			if(val-sr[i].x>=0)res++;
			break;
		}else{
//			cout<<sr[i].x<<' '<<sr[i].y<<'\n';
			val-=sr[i].x;
//			cout<<val<<'\n';
			if(val>=0)res++;
			else break;
		}
	}
	return res;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	int M=m;
	for(int i=1;i<=n;i++)cin>>sr[i].x>>sr[i].y,sr[i].sum=sr[i].x+sr[i].y,sr[i].id=i;
	sort(sr+1,sr+1+n,cmp1);
	tmp=sr[1];
//	cout<<"sr[1]:"<<sr[1].x<<' '<<sr[1].y<<'\n';
	ans+=floor(m/(sr[1].sum));
	int fc=ans;
	m-=(ans*sr[1].sum);
	ans*=2;
	int ans2=ans-2,m2=m+sr[1].sum;
	sort(sr+1,sr+1+n,cmp2);
//	cout<<"ans & m:"<<ans<<' '<<m<<'\n';
//	cout<<"ans2 & m2:"<<ans2<<' '<<m2<<'\n';
//	int add=0;
//	for(int i=1;i<=n;i++){
//		add+=sr[i].x;
//		if(tmp.id==sr[i].id)break;
//	}
//	int m4=m,ans4=ans;
//	while(m4<add){
//		ans4-=2;
//		m4+=tmp.sum;
//	}
//	ans=solve(ans,m);
//	ans2=solve(ans2,m2);
//	ans3=solve(0,M);
//	ans4=solve(ans4,m4);
	int maxn=solve(ans,m);
	for(int i=1;i<=fc and (double)clock()/CLOCKS_PER_SEC<=0.85;i++){
		ans-=2,m+=tmp.sum;
		maxn=max(maxn,solve(ans,m));
	}
//	cout<<ans<<' '<<ans2<<' '<<ans3<<' '<<ans4<<'\n';
//	cout<<max({ans,ans2,ans3})<<'\n';
	cout<<maxn<<'\n';	
//	for(int i=1;i<=100;i++)cout<<sr[i].x<<' '<<sr[i].y<<'\n';
	return 0;
} 
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

//freopen

不知道过没过，感觉时间复杂度不太对，9:51才写完，但感觉对于一个正在发低烧的人来说已经不慢了/youl 

*/
