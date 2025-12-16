//不要忘记删掉freopen的注释!!!! 

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998224353;
int a[5005];
int now[5005];
int n,m,ans,Ans=0;
struct f{
	int worth;
	int xjb;
	int num;
}R[5005];
bool cmp1(f x,f y){
	return x.xjb>y.xjb;
}
bool cmp2(f x,f y){
	return x.worth>y.worth;
}

void dfs1(int x,int cnt,int num){
	if(x>n){
		ans=max(ans,cnt);
		return;
	}
	if(num>=now[x]){
		dfs1(x+1,cnt+a[x],num-now[x]); 
	}
	dfs1(x+1,cnt,num);
}

void dfs2(int x){
	if(x>n){
		int ans1=0;
		for(int i=1;i<=n;++i){
			R[i].worth=a[i];
			R[i].xjb=a[i]/now[i];
			R[i].num=i;
		}
		sort(R+1,R+n+1,cmp2);
		sort(R+1,R+n+1,cmp1);
		int M=m;
		for(int i=1;i<=n;++i){
			if(M>=now[R[i].num]){
				M-=now[R[i].num];
				ans1+=R[i].worth;
			}
		}
		ans=0;
		dfs1(1,0,m);
		if(ans1==ans){
			Ans++;
		}
		return;
	}
	now[x]=1;
	dfs2(x+1);
	now[x]=2;
	dfs2(x+1);
}
int P(int x,int y){
	int CNT=1; 
	for(int i=1;i<=y;++i){
		CNT*=x;
		CNT%=mod;
	}
	return CNT;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>m;
		Ans=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			a[i]*=2;
		}
		if(m+1==n*2){
			Ans=P(2,n);
		}
		if(m!=2*n-1){
			ans=0;
			dfs2(1);
		}
		cout<<Ans<<endl;
	}
	return 0;
}
