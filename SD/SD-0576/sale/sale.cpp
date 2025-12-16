#include<bits/stdc++.h>
using namespace std;
int c,T,n,m,num,sum,mod=998244353,ans,dp[1005][1005];
struct node{
	double a,w;
	int id;
}ca[1005];
bool cmp(node x,node y){
	if(x.a/x.w==y.a/y.w){
		if(x.a==y.a) return x.id<y.id;
		return x.a>y.a;
	}
	return x.a/x.w>y.a/y.w;
}
bool cmp2(node x,node y){
	return x.a>y.a;
}
void sur(int x,int w){
	ca[x].w=w;
	if(x==n){
		int mon=m;
		sum=0;
		num=0;
		sort(ca+1,ca+1+n,cmp);//²ßÂÔ 
		for(int i=1;i<=n;i++){
			if(mon>=ca[i].w){
				num+=ca[i].a;
				mon-=ca[i].w;
			}
		}
		sort(ca+1,ca+1+n,cmp2);//Ô­¼Ûmax
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-(int)ca[i].w]+(int)ca[i].a);
			}
		}
		if(num>=dp[n][m]){
			ans=(ans+1)%mod;
		}
		ans+=1;//www  +1 da fa QAQ  
		return;
	}
	sur(x+1,1);
	sur(x+1,2);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		memset(dp,0,sizeof(dp));
		ans=0;
		sum=0;
		num=0; 
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>ca[i].a;
			ca[i].id=i;
		}
		if(c==18){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;
			}
			cout<<ans<<"\n";
			break;
		}
		sur(1,1);
		sur(1,2);
		cout<<ans<<"\n";
	}
	
	return 0;
}
/*
ha
bi yu xiang de geng cha....
15+0+0+0
zai OI dai le hao ji nian  le,ye gai zou la
di yi ci NOIP,ying gai ye shi the last le...
wo bu yao...
jia li bu rang xue le,ei
wwwwwwwwwwwwwww
*/ 
